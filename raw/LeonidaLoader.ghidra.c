// ==== _start @ 0x0 (size 24)

void _start(void)

{
  __crt_reg_backup = (undefined1 *)register0x00000020;
  __crt_start();
  return;
}


// ==== payload_exit @ 0x20 (size 37)

void payload_exit(undefined4 param_1)

{
  **(undefined4 **)(payload_args + 0x28) = param_1;
                    /* WARNING: Could not recover jumptable at 0x00100043. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_001e8038)();
  return;
}


// ==== payload_get_args @ 0x50 (size 8)

undefined8 payload_get_args(void)

{
  return payload_args;
}


// ==== __crt_start @ 0x60 (size 813)

undefined8 __crt_start(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  code *pcVar6;
  code *pcVar7;
  undefined8 uVar8;
  long lVar9;
  undefined *puVar10;
  undefined *puVar11;
  long lVar12;
  char *pcVar13;
  undefined1 auStack_38 [8];
  
  puVar4 = &payload_args;
  do {
    *(undefined1 *)puVar4 = 0;
    puVar4 = (undefined8 *)((long)puVar4 + 1);
  } while (puVar4 < &__bss_end);
  payload_args = param_1;
  iVar1 = __crt_syscall_init(param_1);
  if (((iVar1 == 0) && (iVar1 = __kernel_init(param_1), iVar1 == 0)) &&
     (iVar1 = __klog_init(), iVar1 == 0)) {
    iVar1 = -1;
    puVar5 = (undefined4 *)kernel_dynlib_dlsym(0xffffffff,2,"__isthreaded");
    if (puVar5 == (undefined4 *)0x0) {
      pcVar13 = "Unable to resolve the symbol \'__isthreaded\'";
    }
    else {
      *puVar5 = 1;
      iVar1 = __patch_init();
      if (iVar1 == 0) {
        iVar1 = __rtld_init();
        if (iVar1 == 0) {
          iVar1 = 0;
          goto LAB_0010012e;
        }
        pcVar13 = "Unable to initialize rtld";
      }
      else {
        pcVar13 = "Unable to initialize patches";
      }
    }
    klog_puts(pcVar13);
  }
LAB_0010012e:
  **(int **)(param_1 + 0x28) = iVar1;
  if (iVar1 != 0) goto LAB_001002ec;
  DAT_001e8038 = &DAT_00100164;
  jmpbuf = &stack0xfffffffffffffff8;
  DAT_001e8040 = auStack_38;
  pcVar6 = (code *)kernel_dynlib_dlsym(0xffffffff,1,"getargc");
  if (((pcVar6 == (code *)0x0) &&
      (pcVar6 = (code *)kernel_dynlib_dlsym(0xffffffff,0x2001,"getargc"), pcVar6 == (code *)0x0)) ||
     ((pcVar7 = (code *)kernel_dynlib_dlsym(0xffffffff,1,"getargv"), pcVar7 == (code *)0x0 &&
      (pcVar7 = (code *)kernel_dynlib_dlsym(0xffffffff,0x2001,"getargv"), pcVar7 == (code *)0x0))))
  {
    uVar8 = 0;
    uVar2 = 0;
  }
  else {
    uVar2 = (*pcVar6)();
    uVar8 = (*pcVar7)();
  }
  lVar9 = kernel_dynlib_dlsym(0xffffffff,1,"environ");
  if (lVar9 == 0) {
    lVar9 = kernel_dynlib_dlsym(0xffffffff,0x2001,"environ");
  }
  puVar10 = (undefined *)kernel_dynlib_dlsym(0xffffffff,1,"__progname");
  if (puVar10 == (undefined *)0x0) {
    puVar11 = (undefined *)kernel_dynlib_dlsym(0xffffffff,0x2001,"__progname");
    puVar10 = &DAT_0010cf18;
    if (puVar11 != (undefined *)0x0) {
      puVar10 = puVar11;
    }
  }
  lVar12 = __rtld_payload_new(puVar10);
  iVar1 = -1;
  if (lVar12 != 0) {
    __rtld_dlfcn_setroot(lVar12);
    iVar1 = __rtld_lib_open(lVar12);
    if (iVar1 == 0) {
      iVar1 = __rtld_lib_init(lVar12,uVar2,uVar8,lVar9);
      if (iVar1 == 0) {
        uVar2 = main(uVar2,uVar8,lVar9);
        **(undefined4 **)(payload_args + 0x28) = uVar2;
        iVar3 = __rtld_lib_fini(lVar12);
        iVar1 = __rtld_lib_close(lVar12);
        __rtld_lib_destroy(lVar12);
        if (iVar3 != 0) {
          iVar1 = iVar3;
        }
        goto joined_r0x001002dc;
      }
      __rtld_lib_close(lVar12);
    }
    __rtld_lib_destroy(lVar12);
  }
joined_r0x001002dc:
  if (iVar1 != 0) {
    **(int **)(payload_args + 0x28) = iVar1;
  }
LAB_001002ec:
  lVar9 = kernel_dynlib_dlsym(0xffffffff,0x2001,"sceKernelDlsym");
  if (lVar9 != 0) {
    return 0;
  }
  pcVar6 = (code *)kernel_dynlib_dlsym(0xffffffff,2,&DAT_0010dc7b);
  if (pcVar6 != (code *)0x0) {
    (*pcVar6)(**(undefined4 **)(payload_args + 0x28));
  }
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
}


// ==== __crt_syscall @ 0x3a0 (size 30)

void __crt_syscall(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  (*ptr_syscall)(param_2,param_3,param_4,param_4,param_6,param_7);
  return;
}


// ==== __crt_syscall_init @ 0x3c0 (size 160)

undefined8 __crt_syscall_init(undefined8 *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  code *local_18;
  
  local_18 = (code *)0x0;
  iVar2 = (*(code *)*param_1)(1,"sceKernelDlsym",&local_18);
  if (iVar2 != 0) {
    (*(code *)*param_1)(0x2001,"sceKernelDlsym",&local_18);
  }
  pcVar1 = (code *)*param_1;
  if ((local_18 == pcVar1) &&
     (iVar2 = (*pcVar1)(1,"getpid",&ptr_syscall), pcVar1 = ptr_syscall, iVar2 != 0)) {
    (*(code *)*param_1)(0x2001,"getpid",&ptr_syscall);
    pcVar1 = ptr_syscall;
  }
  ptr_syscall = pcVar1;
  if (ptr_syscall == (code *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    ptr_syscall = ptr_syscall + 10;
    uVar3 = 0;
  }
  return uVar3;
}


// ==== klog_printf @ 0x460 (size 465)

void klog_printf(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                undefined8 param_13,undefined8 param_14)

{
  code *pcVar1;
  char in_AL;
  undefined4 uVar2;
  undefined1 auVar3 [16];
  undefined1 local_518 [528];
  undefined1 local_308 [32];
  undefined1 local_2e8 [32];
  undefined1 local_2c8 [32];
  undefined1 local_2a8 [32];
  undefined1 local_288 [32];
  undefined1 local_268 [32];
  undefined1 local_248 [32];
  undefined1 local_228 [32];
  undefined1 local_208 [32];
  undefined1 local_1e8 [32];
  undefined1 local_1c8 [32];
  undefined1 local_1a8 [32];
  undefined1 local_188 [32];
  undefined1 local_168 [32];
  undefined1 local_148 [32];
  undefined1 local_128 [32];
  undefined1 local_108 [8];
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_c8;
  undefined8 local_b8;
  undefined8 local_a8;
  undefined8 local_98;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 local_68;
  char local_58 [32];
  undefined8 local_38;
  undefined1 *local_30;
  undefined1 *local_28;
  
  if (in_AL != '\0') {
    local_d8 = param_1;
    local_c8 = param_2;
    local_b8 = param_3;
    local_a8 = param_4;
    local_98 = param_5;
    local_88 = param_6;
    local_78 = param_7;
    local_68 = param_8;
  }
  auVar3._0_12_ = ZEXT812(0);
  auVar3._12_4_ = 0;
  local_148 = ZEXT1632(auVar3);
  local_1c8 = ZEXT1632(auVar3);
  local_2c8 = ZEXT1632(auVar3);
  local_308 = ZEXT1632(auVar3);
  local_28 = local_108;
  local_30 = &stack0x00000008;
  local_38 = 0x3000000008;
  local_2e8 = local_308;
  local_2a8 = local_2c8;
  local_288 = local_2c8;
  local_268 = local_2c8;
  local_248 = local_2c8;
  local_228 = local_2c8;
  local_208 = local_2c8;
  local_1e8 = local_2c8;
  local_1a8 = local_1c8;
  local_188 = local_1c8;
  local_168 = local_1c8;
  local_128 = local_148;
  local_100 = param_10;
  local_f8 = param_11;
  local_f0 = param_12;
  local_e8 = param_13;
  local_e0 = param_14;
  (*vsnprintf)(local_308,0x200,param_9,&local_38);
  pcVar1 = snprintf;
  uVar2 = __crt_syscall(0x14);
  local_58[0] = '\0';
  __crt_syscall(0x268,uVar2,local_58,0x20);
  if (local_58[0] == '\0') {
    (*snprintf)(local_58,0x20,"pid:%d",uVar2);
  }
  (*pcVar1)(local_518,0x210,"<118>[%s] %s",local_58,local_308);
  __crt_syscall(0x259,7,local_518,0);
  return;
}


// ==== klog_puts @ 0x640 (size 180)

void klog_puts(undefined8 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined1 local_248 [512];
  char local_48 [32];
  
  pcVar1 = snprintf;
  uVar2 = __crt_syscall(0x14);
  local_48[0] = '\0';
  __crt_syscall(0x268,uVar2,local_48,0x20);
  if (local_48[0] == '\0') {
    (*snprintf)(local_48,0x20,"pid:%d",uVar2);
  }
  (*pcVar1)(local_248,0x200,"<118>[%s] %s\n",local_48,param_1);
  __crt_syscall(0x259,7,local_248,0);
  return;
}


// ==== klog_perror @ 0x700 (size 201)

void klog_perror(undefined8 param_1)

{
  code *pcVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined1 local_248 [512];
  char local_48 [32];
  
  pcVar1 = snprintf;
  uVar3 = __crt_syscall(0x14);
  local_48[0] = '\0';
  __crt_syscall(0x268,uVar3,local_48,0x20);
  if (local_48[0] == '\0') {
    (*snprintf)(local_48,0x20,"pid:%d",uVar3);
  }
  pcVar2 = strerror;
  puVar4 = (undefined4 *)(*__error)();
  uVar5 = (*pcVar2)(*puVar4);
  (*pcVar1)(local_248,0x200,"<118>[%s] %s: %s\n",local_48,param_1,uVar5);
  __crt_syscall(0x259,7,local_248,0);
  return;
}


// ==== __klog_init @ 0x7d0 (size 201)

undefined8 __klog_init(void)

{
  undefined8 uVar1;
  
  uVar1 = 0xffffffff;
  snprintf = kernel_dynlib_dlsym(0xffffffff,2,"snprintf");
  if (((snprintf != 0) && (strerror = kernel_dynlib_dlsym(0xffffffff,2,"strerror"), strerror != 0))
     && (vsnprintf = kernel_dynlib_dlsym(0xffffffff,2,"vsnprintf"), vsnprintf != 0)) {
    __error = kernel_dynlib_dlsym(0xffffffff,1,"__error");
    if ((__error == 0) && (__error = kernel_dynlib_dlsym(0xffffffff,0x2001,"__error"), __error == 0)
       ) {
      return 0xffffffff;
    }
    uVar1 = 0;
  }
  return uVar1;
}


// ==== nid_encode @ 0x8a0 (size 1151)

/* WARNING: Removing unreachable block (ram,0x00100cf4) */
/* WARNING: Removing unreachable block (ram,0x00100cd3) */
/* WARNING: Removing unreachable block (ram,0x00100cc6) */
/* WARNING: Removing unreachable block (ram,0x00100b52) */

long nid_encode(long param_1,long param_2)

{
  char *pcVar1;
  long lVar2;
  byte bVar3;
  byte bVar4;
  undefined4 uVar5;
  byte bVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  byte *pbVar11;
  ulong uVar12;
  ulong uVar13;
  undefined1 auStack_b0 [8];
  undefined8 local_a8;
  undefined1 auStack_a0 [16];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  uint auStack_7c [2];
  undefined1 local_74 [67];
  undefined1 local_31;
  
  local_90 = 0xefcdab8967452301;
  uStack_88 = 0x1032547698badcfe;
  uVar12 = 0xffffffffffffffff;
  auStack_7c[0] = 0xfffffff8;
  do {
    auStack_7c[0] = auStack_7c[0] + 8;
    pcVar1 = (char *)(param_1 + 1 + uVar12);
    uVar12 = uVar12 + 1;
  } while (*pcVar1 != '\0');
  local_80 = 0xc3d2e1f0;
  uVar5 = local_80;
  local_80 = 0xc3d2e1f0;
  auStack_7c[1] = (int)(uVar12 >> 0x1d);
  if (uVar12 < 0x40) {
    uVar13 = 0;
    uVar7 = auStack_7c[0];
    local_80 = uVar5;
  }
  else {
    lVar8 = 0;
    do {
      local_74[lVar8] = *(undefined1 *)(param_1 + lVar8);
      lVar8 = lVar8 + 1;
    } while (lVar8 != 0x40);
    SHA1Transform(&local_90,local_74);
    uVar13 = 0x40;
    if (0x7f < uVar12) {
      uVar7 = 0xbf;
      do {
        uVar10 = uVar7;
        SHA1Transform(&local_90,(ulong)(uVar10 - 0x7f) + param_1);
        uVar7 = uVar10 + 0x40;
      } while (uVar10 < uVar12);
      uVar13 = (ulong)(uVar10 - 0x3f);
    }
    uVar12 = uVar12 - uVar13;
    uVar7 = auStack_7c[0];
  }
  if (uVar12 != 0) {
    uVar9 = 0;
    do {
      local_74[uVar9] = *(undefined1 *)(param_1 + uVar13 + uVar9);
      uVar9 = uVar9 + 1;
    } while (uVar12 != uVar9);
  }
  _local_80 = CONCAT44(uVar7 + 0x80,local_80);
  if (0x1fffffe < uVar7 >> 7) {
    auStack_7c[1] = auStack_7c[1] + 1;
  }
  uVar7 = uVar7 >> 3 & 0x3f;
  uVar12 = (ulong)uVar7;
  if (uVar7 < 0x30) {
    uVar13 = 0;
  }
  else {
    uVar13 = (ulong)(0x40 - uVar7);
    uVar9 = 0;
    do {
      local_74[uVar9 + uVar12] = (&DAT_0010dd10)[uVar9];
      uVar9 = uVar9 + 1;
    } while (uVar13 != uVar9);
    SHA1Transform(&local_90,local_74);
    uVar12 = 0;
    if (0x40 - uVar7 == 0x10) goto LAB_00100a6a;
  }
  lVar8 = 0;
  do {
    local_74[lVar8 + uVar12] = (&DAT_0010dd10)[uVar13 + lVar8];
    lVar2 = uVar13 + 1 + lVar8;
    lVar8 = lVar8 + 1;
  } while (lVar2 != 0x10);
LAB_00100a6a:
  local_31 = 0x80;
  bVar6 = 0;
  uVar12 = 0;
  do {
    auStack_b0[uVar12] = (char)(auStack_7c[uVar12 < 4] >> ((byte)~bVar6 & 0xffffff18));
    uVar12 = uVar12 + 1;
    bVar6 = bVar6 + 8;
  } while (uVar12 != 8);
  uVar7 = auStack_7c[0];
  uVar10 = auStack_7c[0] >> 3;
  auStack_7c[0] = auStack_7c[0] + 8;
  if (0x1ffffffe < uVar10) {
    auStack_7c[1] = auStack_7c[1] + 1;
  }
  uVar7 = uVar7 >> 3 & 0x3f;
  if (uVar7 == 0x3f) {
    local_74[0x3f] = 0x80;
    SHA1Transform(&local_90);
  }
  else {
    local_31 = 0x80;
    lVar8 = 0;
    do {
      local_74[lVar8 + (ulong)uVar7] = (&local_31)[lVar8];
      lVar8 = lVar8 + 1;
    } while (lVar8 != 1);
  }
  if ((auStack_7c[0] & 0x1f8) == 0x1c0) {
    _local_80 = CONCAT44(0x40,local_80);
    lVar8 = 0;
    do {
      local_74[lVar8 + 0x38] = auStack_b0[lVar8];
      lVar8 = lVar8 + 1;
    } while (lVar8 != 8);
    SHA1Transform(&local_90,local_74);
    bVar6 = 0;
    lVar8 = 0;
    do {
      auStack_a0[lVar8 + -8] =
           (char)(*(uint *)((long)&local_90 + (ulong)((uint)lVar8 & 0xfffffffc)) >> (~bVar6 & 0x18))
      ;
      lVar8 = lVar8 + 1;
      bVar6 = bVar6 + 8;
    } while (lVar8 != 0x14);
    local_a8 = CONCAT17((char)local_a8,
                        CONCAT16((char)((ulong)local_a8 >> 8),
                                 CONCAT15((char)((ulong)local_a8 >> 0x10),
                                          CONCAT14((char)((ulong)local_a8 >> 0x18),
                                                   CONCAT13((char)((ulong)local_a8 >> 0x20),
                                                            CONCAT12((char)((ulong)local_a8 >> 0x28)
                                                                     ,CONCAT11((char)((ulong)
                                                  local_a8 >> 0x30),(char)((ulong)local_a8 >> 0x38))
                                                  ))))));
    lVar8 = 8;
    do {
      auStack_a0[lVar8 + -8] = 0;
      lVar8 = lVar8 + 1;
    } while (lVar8 != 0x10);
    uVar12 = 0xfffffffffffffffc;
    pbVar11 = (byte *)((long)&local_a8 + 2);
    do {
      bVar6 = pbVar11[-2];
      bVar3 = pbVar11[-1];
      bVar4 = *pbVar11;
      *(char *)(param_2 + 4 + uVar12) =
           "R0ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+-"
           [(ulong)(bVar6 >> 2) + 2];
      *(char *)(param_2 + 5 + uVar12) =
           "R0ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+-"
           [(ulong)(((uint)bVar3 * 0x100 | (uint)bVar6 << 0x10) >> 0xc & 0x3f) + 2];
      *(char *)(param_2 + 6 + uVar12) =
           "R0ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+-"
           [(ulong)((uint)bVar3 * 0x100 + (uint)bVar4 >> 6 & 0x3f) + 2];
      *(char *)(param_2 + 7 + uVar12) =
           "R0ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+-"
           [(ulong)(bVar4 & 0x3f) + 2];
      uVar12 = uVar12 + 4;
      pbVar11 = pbVar11 + 3;
    } while (uVar12 < 7);
    *(undefined1 *)(param_2 + 0xb) = 0;
    return param_2;
  }
  do {
    local_31 = 0;
    auStack_7c[0] = 8;
    lVar8 = 0;
    do {
      local_74[lVar8] = (&local_31)[lVar8];
      lVar8 = lVar8 + 1;
    } while (lVar8 != 1);
  } while( true );
}


// ==== SHA1Transform @ 0xd40 (size 5083)

void SHA1Transform(uint *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint local_98 [26];
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  uVar5 = param_1[4];
  lVar8 = 0;
  do {
    uVar6 = *(undefined4 *)(param_2 + lVar8 * 4);
    local_98[lVar8] =
         CONCAT13((char)uVar6,
                  CONCAT12((char)((uint)uVar6 >> 8),
                           CONCAT11((char)((uint)uVar6 >> 0x10),(char)((uint)uVar6 >> 0x18))));
    lVar8 = lVar8 + 1;
  } while (lVar8 != 0x10);
  uVar25 = local_98[0] + 0x5a827999 +
           (uVar1 >> 0x1b | uVar1 << 5) + uVar5 + (uVar3 & uVar2 | ~uVar2 & uVar4);
  uVar10 = uVar2 >> 2 | uVar2 << 0x1e;
  uVar13 = (uVar25 >> 0x1b | uVar25 * 0x20) + 0x5a827999 +
           (uVar10 & uVar1 | ~uVar1 & uVar3) + uVar4 + local_98[1];
  uVar7 = uVar1 >> 2 | uVar1 << 0x1e;
  uVar15 = (uVar13 >> 0x1b | uVar13 * 0x20) + 0x5a827999 +
           (uVar7 & uVar25 | ~uVar25 & uVar10) + uVar3 + local_98[2];
  uVar9 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar25 = (uVar15 >> 0x1b | uVar15 * 0x20) + 0x5a827999 +
           uVar10 + local_98[3] + (uVar9 & uVar13 | ~uVar13 & uVar7);
  uVar10 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = (uVar25 >> 0x1b | uVar25 * 0x20) + 0x5a827999 +
           uVar7 + local_98[4] + (uVar10 & uVar15 | ~uVar15 & uVar9);
  uVar7 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = (uVar13 >> 0x1b | uVar13 * 0x20) + 0x5a827999 +
           uVar9 + local_98[5] + (uVar7 & uVar25 | ~uVar25 & uVar10);
  uVar9 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar25 = (uVar15 >> 0x1b | uVar15 * 0x20) + 0x5a827999 +
           uVar10 + local_98[6] + (uVar9 & uVar13 | ~uVar13 & uVar7);
  uVar10 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = (uVar25 >> 0x1b | uVar25 * 0x20) + 0x5a827999 +
           uVar7 + local_98[7] + (uVar10 & uVar15 | ~uVar15 & uVar9);
  uVar7 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = (uVar13 >> 0x1b | uVar13 * 0x20) + 0x5a827999 +
           uVar9 + local_98[8] + (uVar7 & uVar25 | ~uVar25 & uVar10);
  uVar9 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar25 = (uVar15 >> 0x1b | uVar15 * 0x20) + 0x5a827999 +
           uVar10 + local_98[9] + (uVar9 & uVar13 | ~uVar13 & uVar7);
  uVar10 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = (uVar25 >> 0x1b | uVar25 * 0x20) + 0x5a827999 +
           uVar7 + local_98[10] + (uVar10 & uVar15 | ~uVar15 & uVar9);
  uVar7 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = (uVar13 >> 0x1b | uVar13 * 0x20) + 0x5a827999 +
           uVar9 + local_98[0xb] + (uVar7 & uVar25 | ~uVar25 & uVar10);
  uVar14 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar25 = (uVar15 >> 0x1b | uVar15 * 0x20) + 0x5a827999 +
           uVar10 + local_98[0xc] + (uVar14 & uVar13 | ~uVar13 & uVar7);
  uVar9 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = (uVar25 >> 0x1b | uVar25 * 0x20) + 0x5a827999 +
           uVar7 + local_98[0xd] + (uVar9 & uVar15 | ~uVar15 & uVar14);
  uVar7 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = (uVar13 >> 0x1b | uVar13 * 0x20) + 0x5a827999 +
           uVar14 + local_98[0xe] + (uVar7 & uVar25 | ~uVar25 & uVar9);
  uVar10 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar25 = (uVar15 >> 0x1b | uVar15 * 0x20) + 0x5a827999 +
           uVar9 + local_98[0xf] + (uVar10 & uVar13 | ~uVar13 & uVar7);
  uVar9 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = local_98[8] ^ local_98[0xd] ^ local_98[0] ^ local_98[2];
  uVar33 = uVar13 >> 0x1f | uVar13 << 1;
  uVar13 = (uVar25 >> 0x1b | uVar25 * 0x20) + 0x5a827999 +
           uVar7 + uVar33 + (uVar9 & uVar15 | ~uVar15 & uVar10);
  uVar7 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = local_98[9] ^ local_98[0xe] ^ local_98[1] ^ local_98[3];
  uVar26 = uVar15 >> 0x1f | uVar15 << 1;
  uVar15 = (uVar13 >> 0x1b | uVar13 * 0x20) + 0x5a827999 +
           uVar10 + uVar26 + (uVar7 & uVar25 | ~uVar25 & uVar9);
  uVar14 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar25 = local_98[10] ^ local_98[0xf] ^ local_98[2] ^ local_98[4];
  uVar16 = uVar25 >> 0x1f | uVar25 << 1;
  uVar25 = (uVar15 >> 0x1b | uVar15 * 0x20) + 0x5a827999 +
           uVar9 + uVar16 + (uVar14 & uVar13 | ~uVar13 & uVar7);
  uVar10 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = local_98[3] ^ local_98[5] ^ local_98[0xb] ^ uVar33;
  uVar34 = uVar13 >> 0x1f | uVar13 << 1;
  uVar13 = (uVar25 >> 0x1b | uVar25 * 0x20) + 0x5a827999 +
           uVar7 + uVar34 + (uVar10 & uVar15 | ~uVar15 & uVar14);
  uVar7 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = local_98[4] ^ local_98[6] ^ local_98[0xc] ^ uVar26;
  uVar28 = uVar15 >> 0x1f | uVar15 << 1;
  uVar15 = (uVar13 >> 0x1b | uVar13 * 0x20) + 0x6ed9eba1 +
           uVar14 + uVar28 + (uVar7 ^ uVar10 ^ uVar25);
  uVar9 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar25 = local_98[5] ^ local_98[7] ^ local_98[0xd] ^ uVar16;
  uVar30 = uVar25 >> 0x1f | uVar25 << 1;
  uVar25 = (uVar15 >> 0x1b | uVar15 * 0x20) + 0x6ed9eba1 +
           uVar10 + uVar30 + (uVar9 ^ uVar7 ^ uVar13);
  uVar10 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = local_98[6] ^ local_98[8] ^ local_98[0xe] ^ uVar34;
  uVar29 = uVar13 >> 0x1f | uVar13 << 1;
  uVar13 = (uVar25 >> 0x1b | uVar25 * 0x20) + 0x6ed9eba1 +
           uVar7 + uVar29 + (uVar10 ^ uVar9 ^ uVar15);
  uVar7 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = local_98[7] ^ local_98[9] ^ local_98[0xf] ^ uVar28;
  uVar17 = uVar15 >> 0x1f | uVar15 << 1;
  uVar15 = (uVar13 >> 0x1b | uVar13 * 0x20) + 0x6ed9eba1 +
           uVar9 + uVar17 + (uVar7 ^ uVar10 ^ uVar25);
  uVar9 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar25 = local_98[8] ^ local_98[10] ^ uVar33 ^ uVar30;
  uVar18 = uVar25 >> 0x1f | uVar25 << 1;
  uVar25 = (uVar15 >> 0x1b | uVar15 * 0x20) + 0x6ed9eba1 +
           uVar10 + uVar18 + (uVar9 ^ uVar7 ^ uVar13);
  uVar10 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = local_98[9] ^ local_98[0xb] ^ uVar26 ^ uVar29;
  uVar19 = uVar13 >> 0x1f | uVar13 << 1;
  uVar13 = (uVar25 >> 0x1b | uVar25 * 0x20) + 0x6ed9eba1 +
           uVar7 + uVar19 + (uVar10 ^ uVar9 ^ uVar15);
  uVar7 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = local_98[10] ^ local_98[0xc] ^ uVar16 ^ uVar17;
  uVar20 = uVar15 >> 0x1f | uVar15 << 1;
  uVar15 = (uVar13 >> 0x1b | uVar13 * 0x20) + 0x6ed9eba1 +
           uVar9 + uVar20 + (uVar7 ^ uVar10 ^ uVar25);
  uVar9 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar25 = local_98[0xb] ^ local_98[0xd] ^ uVar34 ^ uVar18;
  uVar21 = uVar25 >> 0x1f | uVar25 << 1;
  uVar25 = (uVar15 >> 0x1b | uVar15 * 0x20) + 0x6ed9eba1 +
           uVar10 + uVar21 + (uVar9 ^ uVar7 ^ uVar13);
  uVar10 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = local_98[0xc] ^ local_98[0xe] ^ uVar28 ^ uVar19;
  uVar22 = uVar13 >> 0x1f | uVar13 << 1;
  uVar13 = (uVar25 >> 0x1b | uVar25 * 0x20) + 0x6ed9eba1 +
           uVar7 + uVar22 + (uVar10 ^ uVar9 ^ uVar15);
  uVar23 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = local_98[0xd] ^ local_98[0xf] ^ uVar30 ^ uVar20;
  uVar12 = uVar15 >> 0x1f | uVar15 << 1;
  uVar15 = (uVar13 >> 0x1b | uVar13 * 0x20) + 0x6ed9eba1 +
           uVar9 + uVar12 + (uVar23 ^ uVar10 ^ uVar25);
  uVar14 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar25 = local_98[0xe] ^ uVar33 ^ uVar29 ^ uVar21;
  uVar7 = uVar25 >> 0x1f | uVar25 << 1;
  uVar25 = (uVar15 >> 0x1b | uVar15 * 0x20) + 0x6ed9eba1 +
           uVar10 + uVar7 + (uVar14 ^ uVar23 ^ uVar13);
  uVar11 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = local_98[0xf] ^ uVar26 ^ uVar17 ^ uVar22;
  uVar9 = uVar13 >> 0x1f | uVar13 << 1;
  uVar13 = (uVar25 >> 0x1b | uVar25 * 0x20) + 0x6ed9eba1 +
           uVar23 + uVar9 + (uVar11 ^ uVar14 ^ uVar15);
  uVar10 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = uVar33 ^ uVar16 ^ uVar18 ^ uVar12;
  uVar27 = uVar15 >> 0x1f | uVar15 << 1;
  uVar15 = (uVar13 >> 0x1b | uVar13 * 0x20) + 0x6ed9eba1 +
           uVar14 + uVar27 + (uVar10 ^ uVar11 ^ uVar25);
  uVar14 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar25 = uVar26 ^ uVar34 ^ uVar19 ^ uVar7;
  uVar26 = uVar25 >> 0x1f | uVar25 << 1;
  uVar25 = (uVar15 >> 0x1b | uVar15 * 0x20) + 0x6ed9eba1 +
           uVar11 + uVar26 + (uVar14 ^ uVar10 ^ uVar13);
  uVar11 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = uVar16 ^ uVar28 ^ uVar20 ^ uVar9;
  uVar23 = uVar13 >> 0x1f | uVar13 << 1;
  uVar13 = (uVar25 >> 0x1b | uVar25 * 0x20) + 0x6ed9eba1 +
           uVar10 + uVar23 + (uVar11 ^ uVar14 ^ uVar15);
  uVar10 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = uVar34 ^ uVar30 ^ uVar21 ^ uVar27;
  uVar33 = uVar15 >> 0x1f | uVar15 << 1;
  uVar15 = (uVar13 >> 0x1b | uVar13 * 0x20) + 0x6ed9eba1 +
           uVar14 + uVar33 + (uVar10 ^ uVar11 ^ uVar25);
  uVar14 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar25 = uVar28 ^ uVar29 ^ uVar22 ^ uVar26;
  uVar34 = uVar25 >> 0x1f | uVar25 << 1;
  uVar25 = (uVar15 >> 0x1b | uVar15 * 0x20) + 0x6ed9eba1 +
           uVar11 + uVar34 + (uVar14 ^ uVar10 ^ uVar13);
  uVar11 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = uVar30 ^ uVar17 ^ uVar12 ^ uVar23;
  uVar35 = uVar13 >> 0x1f | uVar13 << 1;
  uVar13 = (uVar25 >> 0x1b | uVar25 * 0x20) + 0x6ed9eba1 +
           uVar10 + uVar35 + (uVar11 ^ uVar14 ^ uVar15);
  uVar16 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = uVar29 ^ uVar18 ^ uVar7 ^ uVar33;
  uVar31 = uVar15 >> 0x1f | uVar15 << 1;
  uVar15 = (uVar13 >> 0x1b | uVar13 * 0x20) + 0x6ed9eba1 +
           uVar14 + uVar31 + (uVar16 ^ uVar11 ^ uVar25);
  uVar10 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar25 = uVar17 ^ uVar19 ^ uVar9 ^ uVar34;
  uVar28 = uVar25 >> 0x1f | uVar25 << 1;
  uVar25 = (uVar15 >> 0x1b | uVar15 * 0x20) + 0x6ed9eba1 +
           uVar11 + uVar28 + (uVar10 ^ uVar16 ^ uVar13);
  uVar11 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = uVar18 ^ uVar20 ^ uVar27 ^ uVar35;
  uVar17 = uVar13 >> 0x1f | uVar13 << 1;
  uVar13 = (uVar25 >> 0x1b | uVar25 * 0x20) + 0x8f1bbcdc +
           uVar16 + uVar17 + ((uVar15 | uVar11) & uVar10 | uVar15 & uVar11);
  uVar16 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = uVar19 ^ uVar21 ^ uVar26 ^ uVar31;
  uVar36 = uVar15 >> 0x1f | uVar15 << 1;
  uVar15 = (uVar13 >> 0x1b | uVar13 * 0x20) + 0x8f1bbcdc +
           uVar10 + uVar36 + ((uVar25 | uVar16) & uVar11 | uVar25 & uVar16);
  uVar10 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar25 = uVar20 ^ uVar22 ^ uVar23 ^ uVar28;
  uVar14 = uVar25 >> 0x1f | uVar25 << 1;
  uVar25 = (uVar15 >> 0x1b | uVar15 * 0x20) + 0x8f1bbcdc +
           uVar11 + uVar14 + ((uVar13 | uVar10) & uVar16 | uVar13 & uVar10);
  uVar11 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = uVar21 ^ uVar12 ^ uVar33 ^ uVar17;
  uVar21 = uVar13 >> 0x1f | uVar13 << 1;
  uVar13 = (uVar25 >> 0x1b | uVar25 * 0x20) + 0x8f1bbcdc +
           uVar16 + uVar21 + ((uVar15 | uVar11) & uVar10 | uVar15 & uVar11);
  uVar19 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = uVar22 ^ uVar7 ^ uVar34 ^ uVar36;
  uVar16 = uVar15 >> 0x1f | uVar15 << 1;
  uVar15 = (uVar13 >> 0x1b | uVar13 * 0x20) + 0x8f1bbcdc +
           uVar10 + uVar16 + ((uVar25 | uVar19) & uVar11 | uVar25 & uVar19);
  uVar10 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar25 = uVar12 ^ uVar9 ^ uVar35 ^ uVar14;
  uVar29 = uVar25 >> 0x1f | uVar25 << 1;
  uVar25 = (uVar15 >> 0x1b | uVar15 * 0x20) + 0x8f1bbcdc +
           uVar11 + uVar29 + ((uVar13 | uVar10) & uVar19 | uVar13 & uVar10);
  uVar11 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = uVar7 ^ uVar27 ^ uVar31 ^ uVar21;
  uVar18 = uVar13 >> 0x1f | uVar13 << 1;
  uVar13 = (uVar25 >> 0x1b | uVar25 * 0x20) + 0x8f1bbcdc +
           uVar19 + uVar18 + ((uVar15 | uVar11) & uVar10 | uVar15 & uVar11);
  uVar7 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = uVar9 ^ uVar26 ^ uVar28 ^ uVar16;
  uVar22 = uVar15 >> 0x1f | uVar15 << 1;
  uVar15 = (uVar13 >> 0x1b | uVar13 * 0x20) + 0x8f1bbcdc +
           uVar10 + uVar22 + ((uVar25 | uVar7) & uVar11 | uVar25 & uVar7);
  uVar9 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar25 = uVar27 ^ uVar23 ^ uVar17 ^ uVar29;
  uVar32 = uVar25 >> 0x1f | uVar25 << 1;
  uVar25 = (uVar15 >> 0x1b | uVar15 * 0x20) + 0x8f1bbcdc +
           uVar11 + uVar32 + ((uVar13 | uVar9) & uVar7 | uVar13 & uVar9);
  uVar12 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = uVar26 ^ uVar33 ^ uVar36 ^ uVar18;
  uVar10 = uVar13 >> 0x1f | uVar13 << 1;
  uVar13 = (uVar25 >> 0x1b | uVar25 * 0x20) + 0x8f1bbcdc +
           uVar7 + uVar10 + ((uVar15 | uVar12) & uVar9 | uVar15 & uVar12);
  uVar11 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = uVar23 ^ uVar34 ^ uVar14 ^ uVar22;
  uVar7 = uVar15 >> 0x1f | uVar15 << 1;
  uVar15 = (uVar13 >> 0x1b | uVar13 * 0x20) + 0x8f1bbcdc +
           uVar9 + uVar7 + ((uVar25 | uVar11) & uVar12 | uVar25 & uVar11);
  uVar9 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar25 = uVar33 ^ uVar35 ^ uVar21 ^ uVar32;
  uVar23 = uVar25 >> 0x1f | uVar25 << 1;
  uVar25 = (uVar15 >> 0x1b | uVar15 * 0x20) + 0x8f1bbcdc +
           uVar12 + uVar23 + ((uVar13 | uVar9) & uVar11 | uVar13 & uVar9);
  uVar12 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = uVar34 ^ uVar31 ^ uVar16 ^ uVar10;
  uVar30 = uVar13 >> 0x1f | uVar13 << 1;
  uVar13 = (uVar25 >> 0x1b | uVar25 * 0x20) + 0x8f1bbcdc +
           uVar11 + uVar30 + ((uVar15 | uVar12) & uVar9 | uVar15 & uVar12);
  uVar11 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = uVar35 ^ uVar28 ^ uVar29 ^ uVar7;
  uVar35 = uVar15 >> 0x1f | uVar15 << 1;
  uVar15 = (uVar13 >> 0x1b | uVar13 * 0x20) + 0x8f1bbcdc +
           uVar9 + uVar35 + ((uVar25 | uVar11) & uVar12 | uVar25 & uVar11);
  uVar9 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar25 = uVar31 ^ uVar17 ^ uVar18 ^ uVar23;
  uVar33 = uVar25 >> 0x1f | uVar25 << 1;
  uVar25 = (uVar15 >> 0x1b | uVar15 * 0x20) + 0x8f1bbcdc +
           uVar12 + uVar33 + ((uVar13 | uVar9) & uVar11 | uVar13 & uVar9);
  uVar12 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = uVar28 ^ uVar36 ^ uVar22 ^ uVar30;
  uVar19 = uVar13 >> 0x1f | uVar13 << 1;
  uVar13 = (uVar25 >> 0x1b | uVar25 * 0x20) + 0x8f1bbcdc +
           uVar11 + uVar19 + ((uVar15 | uVar12) & uVar9 | uVar15 & uVar12);
  uVar11 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = uVar17 ^ uVar14 ^ uVar32 ^ uVar35;
  uVar28 = uVar15 >> 0x1f | uVar15 << 1;
  uVar15 = (uVar13 >> 0x1b | uVar13 * 0x20) + 0x8f1bbcdc +
           uVar9 + uVar28 + ((uVar25 | uVar11) & uVar12 | uVar25 & uVar11);
  uVar9 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar25 = uVar36 ^ uVar21 ^ uVar10 ^ uVar33;
  uVar20 = uVar25 >> 0x1f | uVar25 << 1;
  uVar25 = (uVar15 >> 0x1b | uVar15 * 0x20) + 0x8f1bbcdc +
           uVar12 + uVar20 + ((uVar13 | uVar9) & uVar11 | uVar13 & uVar9);
  uVar12 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = uVar14 ^ uVar16 ^ uVar7 ^ uVar19;
  uVar26 = uVar13 >> 0x1f | uVar13 << 1;
  uVar13 = (uVar25 >> 0x1b | uVar25 * 0x20) + 0x8f1bbcdc +
           uVar11 + uVar26 + ((uVar15 | uVar12) & uVar9 | uVar15 & uVar12);
  uVar14 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = uVar21 ^ uVar29 ^ uVar23 ^ uVar28;
  uVar21 = uVar15 >> 0x1f | uVar15 << 1;
  uVar15 = (uVar13 >> 0x1b | uVar13 * 0x20) + 0x8f1bbcdc +
           uVar9 + uVar21 + ((uVar25 | uVar14) & uVar12 | uVar25 & uVar14);
  uVar9 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar25 = uVar16 ^ uVar18 ^ uVar30 ^ uVar20;
  uVar27 = uVar25 >> 0x1f | uVar25 << 1;
  uVar25 = (uVar15 >> 0x1b | uVar15 * 0x20) + 0xca62c1d6 +
           uVar12 + uVar27 + (uVar9 ^ uVar14 ^ uVar13);
  uVar11 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = uVar29 ^ uVar22 ^ uVar35 ^ uVar26;
  uVar34 = uVar13 >> 0x1f | uVar13 << 1;
  uVar13 = (uVar25 >> 0x1b | uVar25 * 0x20) + 0xca62c1d6 +
           uVar14 + uVar34 + (uVar11 ^ uVar9 ^ uVar15);
  uVar14 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = uVar18 ^ uVar32 ^ uVar33 ^ uVar21;
  uVar12 = uVar15 >> 0x1f | uVar15 << 1;
  uVar15 = (uVar13 >> 0x1b | uVar13 * 0x20) + 0xca62c1d6 +
           uVar9 + uVar12 + (uVar14 ^ uVar11 ^ uVar25);
  uVar9 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar25 = uVar22 ^ uVar10 ^ uVar19 ^ uVar27;
  uVar17 = uVar25 >> 0x1f | uVar25 << 1;
  uVar25 = (uVar15 >> 0x1b | uVar15 * 0x20) + 0xca62c1d6 +
           uVar11 + uVar17 + (uVar9 ^ uVar14 ^ uVar13);
  uVar16 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = uVar32 ^ uVar7 ^ uVar28 ^ uVar34;
  uVar22 = uVar13 >> 0x1f | uVar13 << 1;
  uVar13 = (uVar25 >> 0x1b | uVar25 * 0x20) + 0xca62c1d6 +
           uVar14 + uVar22 + (uVar16 ^ uVar9 ^ uVar15);
  uVar14 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = uVar10 ^ uVar23 ^ uVar20 ^ uVar12;
  uVar29 = uVar15 >> 0x1f | uVar15 << 1;
  uVar15 = (uVar13 >> 0x1b | uVar13 * 0x20) + 0xca62c1d6 +
           uVar9 + uVar29 + (uVar14 ^ uVar16 ^ uVar25);
  uVar10 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar25 = uVar7 ^ uVar30 ^ uVar26 ^ uVar17;
  uVar11 = uVar25 >> 0x1f | uVar25 << 1;
  uVar25 = (uVar15 >> 0x1b | uVar15 * 0x20) + 0xca62c1d6 +
           uVar16 + uVar11 + (uVar10 ^ uVar14 ^ uVar13);
  uVar7 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = uVar23 ^ uVar35 ^ uVar21 ^ uVar22;
  uVar16 = uVar13 >> 0x1f | uVar13 << 1;
  uVar13 = (uVar25 >> 0x1b | uVar25 * 0x20) + 0xca62c1d6 +
           uVar14 + uVar16 + (uVar7 ^ uVar10 ^ uVar15);
  uVar9 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = uVar30 ^ uVar33 ^ uVar27 ^ uVar29;
  uVar31 = uVar15 >> 0x1f | uVar15 << 1;
  uVar15 = (uVar13 >> 0x1b | uVar13 * 0x20) + 0xca62c1d6 +
           uVar10 + uVar31 + (uVar9 ^ uVar7 ^ uVar25);
  uVar10 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar25 = uVar35 ^ uVar19 ^ uVar34 ^ uVar11;
  uVar30 = uVar25 >> 0x1f | uVar25 << 1;
  uVar25 = (uVar15 >> 0x1b | uVar15 * 0x20) + 0xca62c1d6 +
           uVar7 + uVar30 + (uVar10 ^ uVar9 ^ uVar13);
  uVar14 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = uVar33 ^ uVar28 ^ uVar12 ^ uVar16;
  uVar33 = uVar13 >> 0x1f | uVar13 << 1;
  uVar13 = (uVar25 >> 0x1b | uVar25 * 0x20) + 0xca62c1d6 +
           uVar9 + uVar33 + (uVar14 ^ uVar10 ^ uVar15);
  uVar7 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = uVar19 ^ uVar20 ^ uVar17 ^ uVar31;
  uVar23 = uVar15 >> 0x1f | uVar15 << 1;
  uVar15 = (uVar13 >> 0x1b | uVar13 * 0x20) + 0xca62c1d6 +
           uVar10 + uVar23 + (uVar7 ^ uVar14 ^ uVar25);
  uVar18 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar25 = uVar28 ^ uVar26 ^ uVar22 ^ uVar30;
  uVar9 = uVar25 >> 0x1f | uVar25 << 1;
  uVar25 = (uVar15 >> 0x1b | uVar15 * 0x20) + 0xca62c1d6 +
           uVar14 + uVar9 + (uVar18 ^ uVar7 ^ uVar13);
  uVar28 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = uVar20 ^ uVar21 ^ uVar29 ^ uVar33;
  uVar10 = uVar13 >> 0x1f | uVar13 << 1;
  uVar13 = (uVar25 >> 0x1b | uVar25 * 0x20) + 0xca62c1d6 +
           uVar7 + uVar10 + (uVar28 ^ uVar18 ^ uVar15);
  uVar19 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = uVar26 ^ uVar27 ^ uVar11 ^ uVar23;
  uVar14 = uVar15 >> 0x1f | uVar15 << 1;
  uVar15 = (uVar13 >> 0x1b | uVar13 * 0x20) + 0xca62c1d6 +
           uVar18 + uVar14 + (uVar19 ^ uVar28 ^ uVar25);
  uVar9 = uVar21 ^ uVar34 ^ uVar16 ^ uVar9;
  uVar10 = uVar27 ^ uVar12 ^ uVar31 ^ uVar10;
  uVar14 = uVar34 ^ uVar17 ^ uVar30 ^ uVar14;
  uVar11 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar25 = uVar9 >> 0x1f | uVar9 << 1;
  uVar18 = uVar10 >> 0x1f | uVar10 << 1;
  uVar16 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar10 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar7 = uVar22 ^ uVar12 ^ uVar33 ^ uVar25;
  uVar25 = (uVar15 >> 0x1b | uVar15 * 0x20) + 0xca62c1d6 +
           uVar28 + uVar25 + (uVar11 ^ uVar19 ^ uVar13);
  uVar13 = (uVar25 >> 0x1b | uVar25 * 0x20) + 0xca62c1d6 +
           uVar19 + uVar18 + (uVar16 ^ uVar11 ^ uVar15);
  uVar15 = (uVar13 >> 0x1b | uVar13 * 0x20) + 0xca62c1d6 +
           (uVar14 >> 0x1f | uVar14 << 1) + uVar11 + (uVar10 ^ uVar16 ^ uVar25);
  uVar9 = uVar25 >> 2 | uVar25 * 0x40000000;
  iVar24 = (uVar7 >> 0x1f | uVar7 << 1) + uVar16 + (uVar9 ^ uVar10 ^ uVar13);
  uVar7 = uVar15 >> 0x1b | uVar15 * 0x20;
  uVar25 = uVar7 + 0xca62c1d6 + iVar24;
  uVar18 = uVar29 ^ uVar17 ^ uVar23 ^ uVar18;
  uVar13 = uVar13 >> 2 | uVar13 * 0x40000000;
  *param_1 = (uVar25 >> 0x1b | uVar25 * 0x20) + 0xca62c1d6 +
             uVar1 + (uVar18 >> 0x1f | uVar18 << 1) + uVar10 + (uVar13 ^ uVar9 ^ uVar15);
  param_1[1] = uVar2 + 0xca62c1d6 + iVar24 + uVar7;
  param_1[2] = (uVar15 >> 2 | uVar15 * 0x40000000) + uVar3;
  param_1[3] = uVar13 + uVar4;
  param_1[4] = uVar9 + uVar5;
  return;
}


// ==== kernel_get_fw_version @ 0x2120 (size 69)

undefined4 kernel_get_fw_version(void)

{
  long lVar1;
  undefined4 uVar2;
  long local_18;
  
  local_18 = 0;
  lVar1 = __crt_syscall(0x289,2,8,&local_18);
  uVar2 = 0;
  if ((lVar1 == 0) && (uVar2 = 0, local_18 != 0)) {
    uVar2 = *(undefined4 *)(local_18 + 0x14);
  }
  return uVar2;
}


// ==== __kernel_init @ 0x2170 (size 3154)

undefined8 __kernel_init(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 local_30;
  long local_28 [2];
  
  rw_pair_0 = **(int **)(param_1 + 0x10);
  if (rw_pair_0 < 0) {
    return 0xfffffff7;
  }
  rw_pair_1 = (*(int **)(param_1 + 0x10))[1];
  if (rw_pair_1 < 0) {
    return 0xfffffff7;
  }
  rw_pipe_0 = **(int **)(param_1 + 8);
  if (rw_pipe_0 < 0) {
    return 0xfffffff7;
  }
  rw_pipe_1 = (*(int **)(param_1 + 8))[1];
  if (rw_pipe_1 < 0) {
    return 0xfffffff7;
  }
  pipe_addr = *(long *)(param_1 + 0x18);
  if (pipe_addr == 0) {
    return 0xfffffff2;
  }
  KERNEL_ADDRESS_DATA_BASE = *(long *)(param_1 + 0x20);
  if (KERNEL_ADDRESS_DATA_BASE == 0) {
    return 0xfffffff2;
  }
  local_28[0] = 0;
  iVar1 = 0;
  lVar2 = __crt_syscall(0x289,2,8,local_28);
  if ((lVar2 == 0) && (local_28[0] != 0)) {
    iVar1 = (uint)*(ushort *)(local_28[0] + 0x16) << 0x10;
  }
  if (iVar1 < 0x7010000) {
    if (iVar1 < 0x3000000) {
      if (iVar1 < 0x1140000) {
        if (iVar1 < 0x1100000) {
          if (iVar1 < 0x1020000) {
            if ((iVar1 != 0x1000000) && (iVar1 != 0x1010000)) {
              return 0xffffffb2;
            }
          }
          else if (iVar1 != 0x1020000) {
            if (iVar1 != 0x1050000) {
              return 0xffffffb2;
            }
            goto LAB_00102ab7;
          }
          KERNEL_ADDRESS_TEXT_BASE = KERNEL_ADDRESS_DATA_BASE + -0x1b40000;
          KERNEL_ADDRESS_ALLPROC = KERNEL_ADDRESS_DATA_BASE + 0x26d1bf8;
          KERNEL_ADDRESS_SECURITY_FLAGS = KERNEL_ADDRESS_DATA_BASE + 0x6241074;
          KERNEL_ADDRESS_ROOTVNODE = KERNEL_ADDRESS_DATA_BASE + 0x6565540;
          KERNEL_ADDRESS_BUS_DATA_DEVICES = KERNEL_ADDRESS_DATA_BASE + 0x1d6d478;
          KERNEL_OFFSET_VMSPACE_VM_PMAP = 0x2c0;
          KERNEL_OFFSET_VMSPACE_P_ROOT = 0x1c0;
          goto LAB_00102c8c;
        }
        if (iVar1 < 0x1120000) {
          if ((iVar1 != 0x1100000) && (iVar1 != 0x1110000)) {
            return 0xffffffb2;
          }
        }
        else if ((iVar1 != 0x1120000) && (iVar1 != 0x1130000)) {
          return 0xffffffb2;
        }
LAB_00102ab7:
        KERNEL_ADDRESS_TEXT_BASE = KERNEL_ADDRESS_DATA_BASE + -0x1b40000;
        KERNEL_ADDRESS_ALLPROC = KERNEL_ADDRESS_DATA_BASE + 0x26d1c18;
        KERNEL_ADDRESS_SECURITY_FLAGS = KERNEL_ADDRESS_DATA_BASE + 0x6241074;
        KERNEL_ADDRESS_ROOTVNODE = KERNEL_ADDRESS_DATA_BASE + 0x6565540;
        KERNEL_ADDRESS_BUS_DATA_DEVICES = KERNEL_ADDRESS_DATA_BASE + 0x1d6d487;
      }
      else {
        if (iVar1 < 0x2260000) {
          if (iVar1 < 0x2200000) {
            if (iVar1 == 0x1140000) goto LAB_00102ab7;
            if (iVar1 != 0x2000000) {
              return 0xffffffb2;
            }
          }
          else if ((iVar1 != 0x2200000) && (iVar1 != 0x2250000)) {
            return 0xffffffb2;
          }
        }
        else if (iVar1 < 0x2500000) {
          if ((iVar1 != 0x2260000) && (iVar1 != 0x2300000)) {
            return 0xffffffb2;
          }
        }
        else if ((iVar1 != 0x2500000) && (iVar1 != 0x2700000)) {
          return 0xffffffb2;
        }
        KERNEL_ADDRESS_TEXT_BASE = KERNEL_ADDRESS_DATA_BASE + -0x1b80000;
        KERNEL_ADDRESS_ALLPROC = KERNEL_ADDRESS_DATA_BASE + 0x2701c28;
        KERNEL_ADDRESS_SECURITY_FLAGS = KERNEL_ADDRESS_DATA_BASE + 0x63e1274;
        KERNEL_ADDRESS_ROOTVNODE = KERNEL_ADDRESS_DATA_BASE + 0x67134c0;
        KERNEL_ADDRESS_BUS_DATA_DEVICES = KERNEL_ADDRESS_DATA_BASE + 0x1d91478;
      }
    }
    else if (iVar1 < 0x4510000) {
      if (iVar1 < 0x4000000) {
        if (iVar1 < 0x3200000) {
          if ((iVar1 != 0x3000000) && (iVar1 != 0x3100000)) {
            return 0xffffffb2;
          }
        }
        else if ((iVar1 != 0x3200000) && (iVar1 != 0x3210000)) {
          return 0xffffffb2;
        }
        KERNEL_ADDRESS_TEXT_BASE = KERNEL_ADDRESS_DATA_BASE + -0xbd0000;
        KERNEL_ADDRESS_ALLPROC = KERNEL_ADDRESS_DATA_BASE + 0x276dc58;
        KERNEL_ADDRESS_SECURITY_FLAGS = KERNEL_ADDRESS_DATA_BASE + 0x6466474;
        KERNEL_ADDRESS_ROOTVNODE = KERNEL_ADDRESS_DATA_BASE + 0x67ab4c0;
        KERNEL_ADDRESS_BUS_DATA_DEVICES = KERNEL_ADDRESS_DATA_BASE + 0x1df1678;
      }
      else {
        if (iVar1 < 0x4030000) {
          if ((iVar1 != 0x4000000) && (iVar1 != 0x4020000)) {
            return 0xffffffb2;
          }
        }
        else if ((iVar1 != 0x4030000) && (iVar1 != 0x4500000)) {
          return 0xffffffb2;
        }
LAB_0010276f:
        KERNEL_ADDRESS_TEXT_BASE = KERNEL_ADDRESS_DATA_BASE + -0xc00000;
        KERNEL_ADDRESS_ALLPROC = KERNEL_ADDRESS_DATA_BASE + 0x27edcb8;
        KERNEL_ADDRESS_SECURITY_FLAGS = KERNEL_ADDRESS_DATA_BASE + 0x6506474;
        KERNEL_ADDRESS_ROOTVNODE = KERNEL_ADDRESS_DATA_BASE + 0x66e74c0;
        KERNEL_ADDRESS_BUS_DATA_DEVICES = KERNEL_ADDRESS_DATA_BASE + 0x1e69678;
      }
    }
    else {
      if (0x54fffff < iVar1) {
        if (iVar1 < 0x6020000) {
          if (iVar1 == 0x5500000) goto LAB_001029b9;
          if (iVar1 != 0x6000000) {
            return 0xffffffb2;
          }
        }
        else if ((iVar1 != 0x6020000) && (iVar1 != 0x6500000)) {
          if (iVar1 != 0x7000000) {
            return 0xffffffb2;
          }
          goto LAB_001027d7;
        }
        KERNEL_ADDRESS_TEXT_BASE = KERNEL_ADDRESS_DATA_BASE + -0xc60000;
        KERNEL_ADDRESS_ALLPROC = KERNEL_ADDRESS_DATA_BASE + 0x2869d20;
        KERNEL_ADDRESS_SECURITY_FLAGS = KERNEL_ADDRESS_DATA_BASE + 0x65968ec;
        KERNEL_ADDRESS_ROOTVNODE = KERNEL_ADDRESS_DATA_BASE + 0x679f510;
        KERNEL_ADDRESS_BUS_DATA_DEVICES = KERNEL_ADDRESS_DATA_BASE + 0x1fb96c8;
        goto LAB_00102c82;
      }
      if (iVar1 < 0x5020000) {
        if (iVar1 == 0x4510000) goto LAB_0010276f;
        if (iVar1 != 0x5000000) {
          return 0xffffffb2;
        }
      }
      else if ((iVar1 != 0x5020000) && (iVar1 != 0x5100000)) {
        return 0xffffffb2;
      }
LAB_001029b9:
      KERNEL_ADDRESS_TEXT_BASE = KERNEL_ADDRESS_DATA_BASE + -0xc40000;
      KERNEL_ADDRESS_ALLPROC = KERNEL_ADDRESS_DATA_BASE + 0x291dd00;
      KERNEL_ADDRESS_SECURITY_FLAGS = KERNEL_ADDRESS_DATA_BASE + 0x66466ec;
      KERNEL_ADDRESS_ROOTVNODE = KERNEL_ADDRESS_DATA_BASE + 0x6853510;
      KERNEL_ADDRESS_BUS_DATA_DEVICES = KERNEL_ADDRESS_DATA_BASE + 0x1f996c8;
    }
    KERNEL_OFFSET_VMSPACE_VM_PMAP = 0x2e0;
    KERNEL_OFFSET_VMSPACE_P_ROOT = 0x1c8;
    goto LAB_00102c8c;
  }
  if (iVar1 < 0x10400000) {
    if (iVar1 < 0x8600000) {
      if (iVar1 < 0x7610000) {
        if (iVar1 < 0x7400000) {
          if ((iVar1 != 0x7010000) && (iVar1 != 0x7200000)) {
            return 0xffffffb2;
          }
        }
        else if ((iVar1 != 0x7400000) && (iVar1 != 0x7600000)) {
          return 0xffffffb2;
        }
LAB_001027d7:
        KERNEL_ADDRESS_TEXT_BASE = KERNEL_ADDRESS_DATA_BASE + -0xc50000;
        KERNEL_ADDRESS_ALLPROC = KERNEL_ADDRESS_DATA_BASE + 0x2859d50;
        KERNEL_ADDRESS_SECURITY_FLAGS = KERNEL_ADDRESS_DATA_BASE + 0xac8064;
        KERNEL_ADDRESS_ROOTVNODE = KERNEL_ADDRESS_DATA_BASE + 0x30c7510;
      }
      else {
        if (iVar1 < 0x8200000) {
          if (iVar1 == 0x7610000) goto LAB_001027d7;
          if (iVar1 != 0x8000000) {
            return 0xffffffb2;
          }
        }
        else if ((iVar1 != 0x8200000) && (iVar1 != 0x8400000)) {
          return 0xffffffb2;
        }
LAB_00102897:
        KERNEL_ADDRESS_TEXT_BASE = KERNEL_ADDRESS_DATA_BASE + -0xc70000;
        KERNEL_ADDRESS_ALLPROC = KERNEL_ADDRESS_DATA_BASE + 0x2875d50;
        KERNEL_ADDRESS_SECURITY_FLAGS = KERNEL_ADDRESS_DATA_BASE + 0xac3064;
        KERNEL_ADDRESS_ROOTVNODE = KERNEL_ADDRESS_DATA_BASE + 0x30fb510;
      }
      KERNEL_ADDRESS_BUS_DATA_DEVICES = KERNEL_ADDRESS_DATA_BASE + 0x1fa5718;
    }
    else {
      if (iVar1 < 0x9400000) {
        if (0x904ffff < iVar1) {
          if ((iVar1 != 0x9050000) && (iVar1 != 0x9200000)) {
            return 0xffffffb2;
          }
          goto LAB_00102b8e;
        }
        if (iVar1 == 0x8600000) goto LAB_00102897;
        if (iVar1 != 0x9000000) {
          return 0xffffffb2;
        }
        KERNEL_ADDRESS_SECURITY_FLAGS = KERNEL_ADDRESS_DATA_BASE + 0xd72064;
LAB_00102bba:
        KERNEL_ADDRESS_ALLPROC = KERNEL_ADDRESS_DATA_BASE + 0x2755d50;
        KERNEL_ADDRESS_TEXT_BASE = KERNEL_ADDRESS_DATA_BASE + -0xca0000;
        KERNEL_ADDRESS_ROOTVNODE = KERNEL_ADDRESS_DATA_BASE + 0x2fdb510;
      }
      else {
        if (iVar1 < 0x10000000) {
          if ((iVar1 != 0x9400000) && (iVar1 != 0x9600000)) {
            return 0xffffffb2;
          }
LAB_00102b8e:
          KERNEL_ADDRESS_SECURITY_FLAGS = KERNEL_ADDRESS_DATA_BASE + 0xd73064;
          goto LAB_00102bba;
        }
        if (((iVar1 != 0x10000000) && (iVar1 != 0x10010000)) && (iVar1 != 0x10200000)) {
          return 0xffffffb2;
        }
LAB_0010248d:
        KERNEL_ADDRESS_TEXT_BASE = KERNEL_ADDRESS_DATA_BASE + -0xcc0000;
        KERNEL_ADDRESS_ALLPROC = KERNEL_ADDRESS_DATA_BASE + 0x2765d70;
        KERNEL_ADDRESS_SECURITY_FLAGS = KERNEL_ADDRESS_DATA_BASE + 0xd79064;
        KERNEL_ADDRESS_ROOTVNODE = KERNEL_ADDRESS_DATA_BASE + 0x2fa3510;
      }
      KERNEL_ADDRESS_BUS_DATA_DEVICES = KERNEL_ADDRESS_DATA_BASE + 0x1f65718;
    }
  }
  else if (iVar1 < 0x12200000) {
    if (iVar1 < 0x11400000) {
      if (iVar1 < 0x11000000) {
        if ((iVar1 != 0x10400000) && (iVar1 != 0x10600000)) {
          return 0xffffffb2;
        }
        goto LAB_0010248d;
      }
      if ((iVar1 != 0x11000000) && (iVar1 != 0x11200000)) {
        return 0xffffffb2;
      }
    }
    else {
      if (0x11ffffff < iVar1) {
        if ((iVar1 != 0x12000000) && (iVar1 != 0x12020000)) {
          return 0xffffffb2;
        }
        goto LAB_001028ff;
      }
      if ((iVar1 != 0x11400000) && (iVar1 != 0x11600000)) {
        return 0xffffffb2;
      }
    }
    KERNEL_ADDRESS_TEXT_BASE = KERNEL_ADDRESS_DATA_BASE + -0xd30000;
    KERNEL_ADDRESS_ALLPROC = KERNEL_ADDRESS_DATA_BASE + 0x2875d70;
    KERNEL_ADDRESS_SECURITY_FLAGS = KERNEL_ADDRESS_DATA_BASE + 0xd8c064;
    KERNEL_ADDRESS_ROOTVNODE = KERNEL_ADDRESS_DATA_BASE + 0x30b7510;
    KERNEL_ADDRESS_BUS_DATA_DEVICES = KERNEL_ADDRESS_DATA_BASE + 0x2075718;
  }
  else if (iVar1 < 0x13000000) {
    if (iVar1 < 0x12600000) {
      if ((iVar1 != 0x12200000) && (iVar1 != 0x12400000)) {
        return 0xffffffb2;
      }
    }
    else if ((iVar1 != 0x12600000) && (iVar1 != 0x12700000)) {
      return 0xffffffb2;
    }
LAB_001028ff:
    KERNEL_ADDRESS_TEXT_BASE = KERNEL_ADDRESS_DATA_BASE + -0xd50000;
    KERNEL_ADDRESS_ALLPROC = KERNEL_ADDRESS_DATA_BASE + 0x2885e00;
    KERNEL_ADDRESS_SECURITY_FLAGS = KERNEL_ADDRESS_DATA_BASE + 0xd83064;
    KERNEL_ADDRESS_ROOTVNODE = KERNEL_ADDRESS_DATA_BASE + 0x30d7510;
    KERNEL_ADDRESS_BUS_DATA_DEVICES = KERNEL_ADDRESS_DATA_BASE + 0x20757e8;
  }
  else {
    if (iVar1 < 0x13400000) {
      if ((iVar1 != 0x13000000) && (iVar1 != 0x13200000)) {
        return 0xffffffb2;
      }
      KERNEL_ADDRESS_ALLPROC = KERNEL_ADDRESS_DATA_BASE + 0x28c5e00;
      KERNEL_ADDRESS_ROOTVNODE = KERNEL_ADDRESS_DATA_BASE + 0x3133510;
    }
    else {
      if ((iVar1 != 0x13400000) && (iVar1 != 0x13420000)) {
        if (iVar1 != 0x13600000) {
          return 0xffffffb2;
        }
        KERNEL_ADDRESS_TEXT_BASE = KERNEL_ADDRESS_DATA_BASE + -0xcc0000;
        KERNEL_ADDRESS_ALLPROC = KERNEL_ADDRESS_DATA_BASE + 0x28c9e80;
        KERNEL_ADDRESS_SECURITY_FLAGS = KERNEL_ADDRESS_DATA_BASE + 0xd9c064;
        KERNEL_ADDRESS_ROOTVNODE = KERNEL_ADDRESS_DATA_BASE + 0x314b510;
        KERNEL_ADDRESS_BUS_DATA_DEVICES = KERNEL_ADDRESS_DATA_BASE + 0x2098228;
        goto LAB_00102c82;
      }
      KERNEL_ADDRESS_ALLPROC = KERNEL_ADDRESS_DATA_BASE + 0x28c9e80;
      KERNEL_ADDRESS_ROOTVNODE = KERNEL_ADDRESS_DATA_BASE + 0x3137510;
    }
    KERNEL_ADDRESS_SECURITY_FLAGS = KERNEL_ADDRESS_DATA_BASE + 0xd99064;
    KERNEL_ADDRESS_TEXT_BASE = KERNEL_ADDRESS_DATA_BASE + -0xcb0000;
    KERNEL_ADDRESS_BUS_DATA_DEVICES = KERNEL_ADDRESS_DATA_BASE + 0x20981e8;
  }
LAB_00102c82:
  KERNEL_OFFSET_VMSPACE_VM_PMAP = 0x2e8;
  KERNEL_OFFSET_VMSPACE_P_ROOT = 0x1d0;
LAB_00102c8c:
  KERNEL_ADDRESS_TARGETID = KERNEL_ADDRESS_SECURITY_FLAGS + 9;
  KERNEL_ADDRESS_QA_FLAGS = KERNEL_ADDRESS_SECURITY_FLAGS + 0x24;
  KERNEL_ADDRESS_UTOKEN_FLAGS = KERNEL_ADDRESS_SECURITY_FLAGS + 0x8c;
  local_30 = 0;
  local_28[0] = 0;
  lVar3 = kernel_get_proc(0);
  lVar2 = 0;
  if ((lVar3 != 0) &&
     (iVar1 = kernel_copyout(lVar3 + 0x40,local_28,8), lVar2 = local_28[0], iVar1 != 0)) {
    lVar2 = 0;
  }
  if ((lVar2 == 0) ||
     (iVar1 = kernel_copyout(lVar2 + 0x30,&local_30,8), KERNEL_ADDRESS_PRISON0 = local_30,
     iVar1 != 0)) {
    KERNEL_ADDRESS_PRISON0 = 0;
  }
  nid_encode("__error",local_28);
  __error = kernel_dynlib_resolve(0xffffffff,1,local_28);
  if (__error == 0) {
    nid_encode("__error",local_28);
    __error = kernel_dynlib_resolve(0xffffffff,0x2001,local_28);
    if (__error == 0) {
      return 0xffffffff;
    }
  }
  return 0;
}


// ==== kernel_get_ucred_prison @ 0x2dd0 (size 113)

undefined8 kernel_get_ucred_prison(void)

{
  int iVar1;
  long lVar2;
  long local_18;
  undefined8 local_10;
  
  local_10 = 0;
  local_18 = 0;
  lVar2 = kernel_get_proc();
  if ((((lVar2 == 0) || (iVar1 = kernel_copyout(lVar2 + 0x40,&local_18,8), iVar1 != 0)) ||
      (local_18 == 0)) || (iVar1 = kernel_copyout(local_18 + 0x30,&local_10,8), iVar1 != 0)) {
    local_10 = 0;
  }
  return local_10;
}


// ==== kernel_dynlib_dlsym @ 0x2e50 (size 58)

void kernel_dynlib_dlsym(undefined4 param_1,undefined4 param_2,undefined8 param_3)

{
  undefined1 local_2c [12];
  
  nid_encode(param_3,local_2c);
  kernel_dynlib_resolve(param_1,param_2,local_2c);
  return;
}


// ==== kernel_copyin @ 0x2e90 (size 488)

ulong kernel_copyin(long param_1,long param_2,long param_3)

{
  undefined4 *puVar1;
  long lVar2;
  ulong uVar3;
  undefined1 local_68 [16];
  undefined4 local_58;
  undefined4 local_48;
  long lStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  local_68._0_12_ = ZEXT812(0);
  local_68._12_4_ = 0;
  local_48 = 0;
  lStack_44 = local_68._4_8_;
  uStack_3c = 0;
  uStack_38 = 0;
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    uVar3 = 0xffffffff;
    if (__error != (code *)0x0) {
      puVar1 = (undefined4 *)(*__error)();
      *puVar1 = 0x16;
    }
  }
  else {
    uStack_3c = 0x40000000;
    uStack_38 = 0;
    local_58 = 0;
    if (pipe_addr >> 0x30 == 0) {
      if (__error != (code *)0x0) {
        puVar1 = (undefined4 *)(*__error)();
        *puVar1 = 0xe;
      }
    }
    else {
      local_68._8_8_ = 0;
      local_68._0_8_ = pipe_addr;
      lVar2 = __crt_syscall(0x69,rw_pair_0,0x29,0x2e,local_68,0x14);
      if (lVar2 == 0) {
        lVar2 = __crt_syscall(0x69,rw_pair_1,0x29,0x2e,&local_48,0x14);
        uVar3 = 0xffffffff;
        if (lVar2 == 0) {
          local_48 = 0x40000000;
          uStack_3c = 0;
          uStack_38 = 0;
          local_68._0_12_ = ZEXT812(0);
          local_68._12_4_ = 0;
          local_58 = 0;
          lStack_44 = param_2;
          if (pipe_addr + 0xc < 0x1000000000000) {
            if (__error != (code *)0x0) {
              puVar1 = (undefined4 *)(*__error)();
              *puVar1 = 0xe;
            }
          }
          else {
            local_68._8_8_ = 0;
            local_68._0_8_ = pipe_addr + 0xc;
            lVar2 = __crt_syscall(0x69,rw_pair_0,0x29,0x2e,local_68,0x14);
            if (lVar2 == 0) {
              lVar2 = __crt_syscall(0x69,rw_pair_1,0x29,0x2e,&local_48,0x14);
              if (lVar2 == 0) {
                lVar2 = __crt_syscall(4,rw_pipe_1,param_1,param_3);
                uVar3 = lVar2 >> 0x3f;
              }
            }
          }
        }
        goto LAB_00102f53;
      }
    }
    uVar3 = 0xffffffff;
  }
LAB_00102f53:
  return uVar3 & 0xffffffff;
}


// ==== kernel_copyout @ 0x3080 (size 494)

ulong kernel_copyout(long param_1,long param_2,long param_3)

{
  undefined4 *puVar1;
  long lVar2;
  ulong uVar3;
  undefined1 local_68 [16];
  undefined4 local_58;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  local_68._0_12_ = ZEXT812(0);
  local_68._12_4_ = 0;
  local_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    uVar3 = 0xffffffff;
    if (__error != (code *)0x0) {
      puVar1 = (undefined4 *)(*__error)();
      *puVar1 = 0x16;
    }
  }
  else {
    local_48 = 0x40000000;
    uStack_44 = 0x40000000;
    local_58 = 0;
    if (pipe_addr >> 0x30 == 0) {
      if (__error != (code *)0x0) {
        puVar1 = (undefined4 *)(*__error)();
        *puVar1 = 0xe;
      }
    }
    else {
      local_68._8_8_ = 0;
      local_68._0_8_ = pipe_addr;
      lVar2 = __crt_syscall(0x69,rw_pair_0,0x29,0x2e,local_68,0x14);
      if (lVar2 == 0) {
        lVar2 = __crt_syscall(0x69,rw_pair_1,0x29,0x2e,&local_48,0x14);
        uVar3 = 0xffffffff;
        if (lVar2 == 0) {
          local_48 = 0x40000000;
          uStack_44 = (undefined4)param_1;
          uStack_40 = (undefined4)((ulong)param_1 >> 0x20);
          uStack_3c = 0;
          uStack_38 = 0;
          local_68._0_12_ = ZEXT812(0);
          local_68._12_4_ = 0;
          local_58 = 0;
          if (pipe_addr + 0xc < 0x1000000000000) {
            if (__error != (code *)0x0) {
              puVar1 = (undefined4 *)(*__error)();
              *puVar1 = 0xe;
            }
          }
          else {
            local_68._8_8_ = 0;
            local_68._0_8_ = pipe_addr + 0xc;
            lVar2 = __crt_syscall(0x69,rw_pair_0,0x29,0x2e,local_68,0x14);
            if (lVar2 == 0) {
              lVar2 = __crt_syscall(0x69,rw_pair_1,0x29,0x2e,&local_48,0x14);
              if (lVar2 == 0) {
                lVar2 = __crt_syscall(3,rw_pipe_0,param_2,param_3);
                uVar3 = lVar2 >> 0x3f;
              }
            }
          }
        }
        goto LAB_00103149;
      }
    }
    uVar3 = 0xffffffff;
  }
LAB_00103149:
  return uVar3 & 0xffffffff;
}


// ==== kernel_setlong @ 0x3270 (size 38)

void kernel_setlong(undefined8 param_1,undefined8 param_2)

{
  undefined8 local_10;
  
  local_10 = param_2;
  kernel_copyin(&local_10,param_1,8);
  return;
}


// ==== kernel_setint @ 0x32a0 (size 37)

void kernel_setint(undefined8 param_1,undefined4 param_2)

{
  undefined4 local_c;
  
  local_c = param_2;
  kernel_copyin(&local_c,param_1,4);
  return;
}


// ==== kernel_setshort @ 0x32d0 (size 38)

void kernel_setshort(undefined8 param_1,undefined2 param_2)

{
  undefined2 local_a;
  
  local_a = param_2;
  kernel_copyin(&local_a,param_1,2);
  return;
}


// ==== kernel_setchar @ 0x3300 (size 38)

void kernel_setchar(undefined8 param_1,undefined1 param_2)

{
  undefined1 local_9;
  
  local_9 = param_2;
  kernel_copyin(&local_9,param_1,1);
  return;
}


// ==== kernel_getlong @ 0x3330 (size 40)

undefined8 kernel_getlong(undefined8 param_1)

{
  undefined8 local_10;
  
  local_10 = 0;
  kernel_copyout(param_1,&local_10,8);
  return local_10;
}


// ==== kernel_getint @ 0x3360 (size 38)

undefined4 kernel_getint(undefined8 param_1)

{
  undefined4 local_c;
  
  local_c = 0;
  kernel_copyout(param_1,&local_c,4);
  return local_c;
}


// ==== kernel_getshort @ 0x3390 (size 38)

undefined2 kernel_getshort(undefined8 param_1)

{
  undefined2 local_a;
  
  local_a = 0;
  kernel_copyout(param_1,&local_a,2);
  return local_a;
}


// ==== kernel_getchar @ 0x33c0 (size 36)

undefined1 kernel_getchar(undefined8 param_1)

{
  undefined1 local_9;
  
  local_9 = 0;
  kernel_copyout(param_1,&local_9,1);
  return local_9;
}


// ==== kernel_get_qaflags @ 0x33f0 (size 23)

void kernel_get_qaflags(undefined8 param_1)

{
  kernel_copyout(KERNEL_ADDRESS_QA_FLAGS,param_1,0x10);
  return;
}


// ==== kernel_set_qaflags @ 0x3410 (size 132)

undefined8 kernel_set_qaflags(undefined8 param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  long local_18;
  
  local_18 = 0;
  lVar1 = __crt_syscall(0x289,2,8,&local_18);
  if (((lVar1 == 0) && (local_18 != 0)) && (0x6ffffff < *(uint *)(local_18 + 0x14))) {
    uVar2 = 0xffffffff;
    if (__error != (code *)0x0) {
      puVar3 = (undefined4 *)(*__error)();
      uVar2 = 0xffffffff;
      *puVar3 = 0x4e;
    }
  }
  else {
    uVar2 = kernel_copyin(param_1,KERNEL_ADDRESS_QA_FLAGS,0x10);
  }
  return uVar2;
}


// ==== kernel_get_root_vnode @ 0x34a0 (size 58)

undefined8 kernel_get_root_vnode(void)

{
  int iVar1;
  undefined8 local_10;
  
  local_10 = 0;
  iVar1 = kernel_copyout(KERNEL_ADDRESS_ROOTVNODE,&local_10,8);
  if (iVar1 != 0) {
    local_10 = 0;
  }
  return local_10;
}


// ==== kernel_get_proc @ 0x34e0 (size 375)

long kernel_get_proc(int param_1)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  undefined4 *puVar4;
  int *piVar5;
  long lVar6;
  bool bVar7;
  long local_38;
  int local_2c;
  long local_28;
  
  local_2c = 0;
  local_28 = 0;
  local_38 = 0;
  if (param_1 < 1) {
    param_1 = __crt_syscall(0x14);
    if (proc_cache == param_1) goto LAB_00103512;
  }
  else if (proc_cache == param_1) {
LAB_00103512:
    uVar3 = 0;
    bVar7 = false;
    goto LAB_0010355f;
  }
  uVar3 = 0;
  piVar5 = &DAT_001e81e0;
  do {
    uVar2 = uVar3;
    if (uVar2 == 99) goto LAB_0010357c;
    uVar3 = uVar2 + 1;
    iVar1 = *piVar5;
    piVar5 = piVar5 + 4;
  } while (iVar1 != param_1);
  bVar7 = 0x62 < uVar2;
LAB_0010355f:
  lVar6 = (&DAT_001e81d8)[uVar3 * 2];
  if (bVar7) {
LAB_0010357c:
    iVar1 = kernel_copyout(KERNEL_ADDRESS_ALLPROC,&local_28,8);
    if (iVar1 == 0) {
      if (local_28 != 0) {
        do {
          iVar1 = kernel_copyout(local_28 + 0xbc,&local_2c,4);
          if (iVar1 != 0) goto LAB_00103598;
          if (param_1 == local_2c) break;
          iVar1 = kernel_copyout(local_28,&local_38,8);
          if (iVar1 != 0) goto LAB_00103598;
          local_28 = local_38;
        } while (local_38 != 0);
      }
      if (local_28 != 0) {
        iVar1 = proc_cache_counter + 1;
        bVar7 = proc_cache_counter < 99;
        proc_cache_counter = 0;
        if (bVar7) {
          proc_cache_counter = iVar1;
        }
        lVar6 = (long)proc_cache_counter;
        (&proc_cache)[lVar6 * 4] = param_1;
        (&DAT_001e81d8)[lVar6 * 2] = local_28;
        return local_28;
      }
      if (__error != (code *)0x0) {
        puVar4 = (undefined4 *)(*__error)();
        *puVar4 = 3;
      }
    }
LAB_00103598:
    lVar6 = 0;
  }
  return lVar6;
}


// ==== kernel_get_proc_thread @ 0x3660 (size 219)

long kernel_get_proc_thread(undefined8 param_1,int param_2)

{
  long lVar1;
  undefined4 *puVar2;
  int local_24;
  long local_20;
  
  local_24 = param_2;
  lVar1 = kernel_get_proc();
  if (lVar1 != 0) {
    if (local_24 < 0) {
      __crt_syscall(0x1b0,&local_24);
    }
    local_20 = 0;
    kernel_copyout(lVar1 + 0x10,&local_20,8);
    if (local_20 != 0) {
      lVar1 = local_20;
      do {
        local_20 = 0;
        kernel_copyout(lVar1 + 0x9c,&local_20,8);
        if (local_24 == (int)local_20) {
          return lVar1;
        }
        local_20 = 0;
        kernel_copyout(lVar1 + 0x10,&local_20,8);
        lVar1 = local_20;
      } while (local_20 != 0);
    }
    if (__error != (code *)0x0) {
      puVar2 = (undefined4 *)(*__error)();
      *puVar2 = 0x16;
    }
  }
  return 0;
}


// ==== kernel_dynlib_obj @ 0x3740 (size 197)

int kernel_dynlib_obj(undefined8 param_1,ulong param_2,long param_3)

{
  int iVar1;
  int iVar2;
  long in_RAX;
  long lVar3;
  undefined4 *puVar4;
  long local_38;
  
  local_38 = in_RAX;
  lVar3 = kernel_get_proc();
  iVar2 = -1;
  if ((lVar3 != 0) && (iVar1 = kernel_copyout(lVar3 + 1000,&local_38,8), -1 < iVar1)) {
    do {
      iVar2 = kernel_copyout(local_38,&local_38,8);
      if (iVar2 < 0) {
        return -1;
      }
      if (local_38 == 0) {
        if (__error == (code *)0x0) {
          return -1;
        }
        puVar4 = (undefined4 *)(*__error)();
        *puVar4 = 0x16;
        return -1;
      }
      iVar2 = kernel_copyout(local_38 + 0x28,(ulong *)(param_3 + 0x28),8);
      if (iVar2 < 0) {
        return -1;
      }
    } while (*(ulong *)(param_3 + 0x28) != (param_2 & 0xffffffff));
    iVar2 = kernel_copyout(local_38,param_3,0x180);
    iVar2 = iVar2 >> 0x1f;
  }
  return iVar2;
}


// ==== kernel_dynlib_find_handle @ 0x3810 (size 291)

undefined8 kernel_dynlib_find_handle(undefined8 param_1,ulong param_2,undefined4 *param_3)

{
  int iVar1;
  long lVar2;
  undefined4 *puVar3;
  ulong local_58;
  long local_50;
  undefined4 local_48 [2];
  undefined4 *local_40;
  long local_38;
  
  lVar2 = kernel_get_proc();
  if (((lVar2 != 0) && (iVar1 = kernel_copyout(lVar2 + 1000,&local_38,8), -1 < iVar1)) &&
     (iVar1 = kernel_copyout(local_38,&local_38,8), -1 < iVar1)) {
    local_40 = param_3;
    do {
      if (local_38 == 0) {
        if (__error == (code *)0x0) {
          return 0xffffffff;
        }
        puVar3 = (undefined4 *)(*__error)();
        *puVar3 = 0x16;
        return 0xffffffff;
      }
      iVar1 = kernel_copyout(local_38 + 0x30,&local_58,8);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      iVar1 = kernel_copyout(local_38 + 0x38,&local_50,8);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      if ((local_58 <= param_2) && (param_2 <= local_58 + local_50)) {
        iVar1 = kernel_copyout(local_38 + 0x28,local_48,8);
        if (iVar1 < 0) {
          return 0xffffffff;
        }
        *local_40 = local_48[0];
        return 0;
      }
      iVar1 = kernel_copyout(local_38,&local_38,8);
    } while (-1 < iVar1);
  }
  return 0xffffffff;
}


// ==== kernel_dynlib_handle @ 0x3940 (size 468)

undefined8 kernel_dynlib_handle(undefined8 param_1,byte *param_2,undefined4 *param_3)

{
  ulong uVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  ulong uVar7;
  byte *pbVar8;
  ulong uVar9;
  bool bVar10;
  byte local_458 [1024];
  undefined8 local_58;
  undefined4 local_50 [2];
  long local_48;
  undefined4 *local_40;
  long local_38;
  
  lVar4 = kernel_get_proc();
  if ((lVar4 != 0) && (iVar3 = kernel_copyout(lVar4 + 1000,&local_38,8), -1 < iVar3)) {
    uVar1 = 0;
    do {
      uVar9 = uVar1;
      uVar1 = uVar9 + 1;
    } while (param_2[uVar9] != 0);
    iVar3 = kernel_copyout(local_38,&local_38,8);
    if (-1 < iVar3) {
      local_48 = 2 - uVar1;
      local_40 = param_3;
      do {
        if (local_38 == 0) {
          if (__error == (code *)0x0) {
            return 0xffffffff;
          }
          puVar6 = (undefined4 *)(*__error)();
          *puVar6 = 0x16;
          return 0xffffffff;
        }
        iVar3 = kernel_copyout(local_38 + 8,&local_58,8);
        if (iVar3 < 0) {
          return 0xffffffff;
        }
        iVar3 = kernel_copyout(local_58,local_458,0x400);
        if (iVar3 < 0) {
          return 0xffffffff;
        }
        iVar3 = kernel_copyout(local_38 + 0x28,local_50,8);
        if (iVar3 < 0) {
          return 0xffffffff;
        }
        uVar7 = 0xffffffffffffffff;
        pbVar5 = local_458 + -uVar1;
        do {
          pbVar8 = pbVar5;
          pbVar5 = pbVar8 + 1;
          lVar4 = uVar7 + 1;
          uVar7 = uVar7 + 1;
        } while (local_458[lVar4] != 0);
        if ((uVar9 < uVar7) && (*pbVar8 == 0x2f)) {
          iVar3 = 0;
          lVar4 = local_48;
          pbVar8 = param_2;
          if (uVar1 != 1) {
            do {
              bVar2 = *pbVar5;
              if (bVar2 != *pbVar8) {
                iVar3 = (uint)bVar2 - (uint)*pbVar8;
                break;
              }
              if (bVar2 == 0) break;
              pbVar5 = pbVar5 + 1;
              bVar10 = lVar4 != 0;
              lVar4 = lVar4 + 1;
              pbVar8 = pbVar8 + 1;
            } while (bVar10);
          }
          if (iVar3 == 0) {
            *local_40 = local_50[0];
            return 0;
          }
        }
        iVar3 = kernel_copyout(local_38,&local_38,8);
      } while (-1 < iVar3);
    }
  }
  return 0xffffffff;
}


// ==== kernel_dynlib_fini_addr @ 0x3b20 (size 47)

undefined8 kernel_dynlib_fini_addr(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 local_188 [240];
  undefined8 local_98;
  
  iVar1 = kernel_dynlib_obj(param_1,param_2,local_188);
  if (iVar1 != 0) {
    local_98 = 0;
  }
  return local_98;
}


// ==== kernel_dynlib_path @ 0x3b50 (size 106)

undefined8 kernel_dynlib_path(undefined8 param_1,undefined8 param_2,long param_3,ulong param_4)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined1 local_1a0 [8];
  undefined8 local_198;
  
  uVar2 = 0x400;
  if (param_4 < 0x400) {
    uVar2 = param_4;
  }
  iVar1 = kernel_dynlib_obj(param_1,param_2,local_1a0);
  uVar3 = 0xffffffff;
  if (iVar1 == 0) {
    iVar1 = kernel_copyout(local_198,param_3,uVar2);
    if (-1 < iVar1) {
      *(undefined1 *)(param_3 + -1 + uVar2) = 0;
      uVar3 = 0;
    }
  }
  return uVar3;
}


// ==== kernel_dynlib_init_addr @ 0x3bc0 (size 47)

undefined8 kernel_dynlib_init_addr(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 local_188 [232];
  undefined8 local_a0;
  
  iVar1 = kernel_dynlib_obj(param_1,param_2,local_188);
  if (iVar1 != 0) {
    local_a0 = 0;
  }
  return local_a0;
}


// ==== kernel_dynlib_entry_addr @ 0x3bf0 (size 47)

undefined8 kernel_dynlib_entry_addr(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 local_188 [104];
  undefined8 local_120;
  
  iVar1 = kernel_dynlib_obj(param_1,param_2,local_188);
  if (iVar1 != 0) {
    local_120 = 0;
  }
  return local_120;
}


// ==== kernel_dynlib_mapbase_addr @ 0x3c20 (size 47)

undefined8 kernel_dynlib_mapbase_addr(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 local_188 [48];
  undefined8 local_158;
  
  iVar1 = kernel_dynlib_obj(param_1,param_2,local_188);
  if (iVar1 != 0) {
    local_158 = 0;
  }
  return local_158;
}


// ==== kernel_dynlib_resolve @ 0x3c50 (size 384)

long kernel_dynlib_resolve(undefined8 param_1,undefined8 param_2,long param_3)

{
  byte bVar1;
  byte bVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  bool bVar10;
  undefined1 local_2d0 [48];
  long local_2a0;
  undefined8 local_188;
  undefined1 local_150 [40];
  undefined8 local_128;
  ulong local_120;
  undefined8 local_118;
  long local_110;
  
  iVar4 = kernel_dynlib_obj(param_1,param_2,local_2d0);
  if ((iVar4 == 0) && (iVar4 = kernel_copyout(local_188,local_150,0x120), -1 < iVar4)) {
    lVar7 = local_110 + local_120;
    lVar9 = 0;
    lVar5 = __crt_syscall(0x1dd,0,lVar7,3,0x1002,0xffffffff,0);
    uVar3 = local_120;
    if (lVar5 != -1) {
      iVar4 = kernel_copyout(local_128,lVar5,local_120);
      if (-1 < iVar4) {
        iVar4 = kernel_copyout(local_118,lVar5 + uVar3,local_110);
        if ((-1 < iVar4) && (0x17 < local_120)) {
          uVar6 = 0;
          do {
            lVar9 = *(long *)(lVar5 + 8 + uVar6 * 0x18);
            if (lVar9 != 0) {
              lVar8 = 0;
              while( true ) {
                bVar1 = *(byte *)(param_3 + lVar8);
                bVar2 = *(byte *)((ulong)*(uint *)(lVar5 + uVar6 * 0x18) + lVar5 + uVar3 + lVar8);
                if (bVar1 != bVar2) break;
                iVar4 = 0;
                if ((bVar1 == 0) || (bVar10 = lVar8 == 10, lVar8 = lVar8 + 1, iVar4 = 0, bVar10))
                goto LAB_00103d72;
              }
              iVar4 = (uint)bVar1 - (uint)bVar2;
LAB_00103d72:
              if (iVar4 == 0) {
                lVar9 = lVar9 + local_2a0;
                goto LAB_00103d4c;
              }
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 != local_120 / 0x18);
        }
      }
      lVar9 = 0;
LAB_00103d4c:
      __crt_syscall(0x49,lVar5,lVar7);
    }
  }
  else {
    lVar9 = 0;
  }
  return lVar9;
}


// ==== kernel_get_proc_ucred @ 0x3dd0 (size 65)

undefined8 kernel_get_proc_ucred(void)

{
  int iVar1;
  long lVar2;
  undefined8 local_10;
  
  local_10 = 0;
  lVar2 = kernel_get_proc();
  if ((lVar2 == 0) || (iVar1 = kernel_copyout(lVar2 + 0x40,&local_10,8), iVar1 != 0)) {
    local_10 = 0;
  }
  return local_10;
}


// ==== kernel_get_ucred_authid @ 0x3e20 (size 113)

undefined8 kernel_get_ucred_authid(void)

{
  int iVar1;
  long lVar2;
  long local_18;
  undefined8 local_10;
  
  local_10 = 0;
  local_18 = 0;
  lVar2 = kernel_get_proc();
  if ((((lVar2 == 0) || (iVar1 = kernel_copyout(lVar2 + 0x40,&local_18,8), iVar1 != 0)) ||
      (local_18 == 0)) || (iVar1 = kernel_copyout(local_18 + 0x58,&local_10,8), iVar1 != 0)) {
    local_10 = 0;
  }
  return local_10;
}


// ==== kernel_set_ucred_prison @ 0x3ea0 (size 106)

int kernel_set_ucred_prison(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  undefined8 local_18;
  long local_10;
  
  local_10 = 0;
  local_18 = param_2;
  lVar2 = kernel_get_proc();
  if (((lVar2 == 0) || (iVar1 = kernel_copyout(lVar2 + 0x40,&local_10,8), iVar1 != 0)) ||
     (local_10 == 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = kernel_copyin(&local_18,local_10 + 0x30,8);
    iVar1 = -(uint)(iVar1 != 0);
  }
  return iVar1;
}


// ==== kernel_set_ucred_authid @ 0x3f10 (size 106)

int kernel_set_ucred_authid(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  undefined8 local_18;
  long local_10;
  
  local_10 = 0;
  local_18 = param_2;
  lVar2 = kernel_get_proc();
  if (((lVar2 == 0) || (iVar1 = kernel_copyout(lVar2 + 0x40,&local_10,8), iVar1 != 0)) ||
     (local_10 == 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = kernel_copyin(&local_18,local_10 + 0x58,8);
    iVar1 = -(uint)(iVar1 != 0);
  }
  return iVar1;
}


// ==== kernel_get_ucred_caps @ 0x3f80 (size 103)

int kernel_get_ucred_caps(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  long local_18;
  
  local_18 = 0;
  lVar2 = kernel_get_proc();
  if (((lVar2 == 0) || (iVar1 = kernel_copyout(lVar2 + 0x40,&local_18,8), iVar1 != 0)) ||
     (local_18 == 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = kernel_copyout(local_18 + 0x60,param_2,0x10);
    iVar1 = -(uint)(iVar1 != 0);
  }
  return iVar1;
}


// ==== kernel_set_ucred_caps @ 0x3ff0 (size 103)

int kernel_set_ucred_caps(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  long local_18;
  
  local_18 = 0;
  lVar2 = kernel_get_proc();
  if (((lVar2 == 0) || (iVar1 = kernel_copyout(lVar2 + 0x40,&local_18,8), iVar1 != 0)) ||
     (local_18 == 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = kernel_copyin(param_2,local_18 + 0x60,0x10);
    iVar1 = -(uint)(iVar1 != 0);
  }
  return iVar1;
}


// ==== kernel_get_ucred_attrs @ 0x4060 (size 103)

int kernel_get_ucred_attrs(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  long local_18;
  
  local_18 = 0;
  lVar2 = kernel_get_proc();
  if (((lVar2 == 0) || (iVar1 = kernel_copyout(lVar2 + 0x40,&local_18,8), iVar1 != 0)) ||
     (local_18 == 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = kernel_copyout(local_18 + 0x80,param_2,0x20);
    iVar1 = -(uint)(iVar1 != 0);
  }
  return iVar1;
}


// ==== kernel_set_ucred_attrs @ 0x40d0 (size 103)

int kernel_set_ucred_attrs(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  long local_18;
  
  local_18 = 0;
  lVar2 = kernel_get_proc();
  if (((lVar2 == 0) || (iVar1 = kernel_copyout(lVar2 + 0x40,&local_18,8), iVar1 != 0)) ||
     (local_18 == 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = kernel_copyin(param_2,local_18 + 0x80,0x20);
    iVar1 = -(uint)(iVar1 != 0);
  }
  return iVar1;
}


// ==== kernel_get_ucred_uid @ 0x4140 (size 112)

uint kernel_get_ucred_uid(void)

{
  int iVar1;
  long lVar2;
  long local_18;
  uint local_c;
  
  local_c = 0xffffffff;
  local_18 = 0;
  lVar2 = kernel_get_proc();
  if (((lVar2 == 0) || (iVar1 = kernel_copyout(lVar2 + 0x40,&local_18,8), iVar1 != 0)) ||
     (local_18 == 0)) {
    local_c = 0xffffffff;
  }
  else {
    iVar1 = kernel_copyout(local_18 + 4,&local_c,4);
    local_c = -(uint)(iVar1 != 0) | local_c;
  }
  return local_c;
}


// ==== kernel_set_ucred_uid @ 0x41b0 (size 105)

int kernel_set_ucred_uid(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  long lVar2;
  long local_18;
  undefined4 local_c;
  
  local_18 = 0;
  local_c = param_2;
  lVar2 = kernel_get_proc();
  if (((lVar2 == 0) || (iVar1 = kernel_copyout(lVar2 + 0x40,&local_18,8), iVar1 != 0)) ||
     (local_18 == 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = kernel_copyin(&local_c,local_18 + 4,4);
    iVar1 = -(uint)(iVar1 != 0);
  }
  return iVar1;
}


// ==== kernel_get_ucred_ruid @ 0x4220 (size 112)

uint kernel_get_ucred_ruid(void)

{
  int iVar1;
  long lVar2;
  long local_18;
  uint local_c;
  
  local_c = 0xffffffff;
  local_18 = 0;
  lVar2 = kernel_get_proc();
  if (((lVar2 == 0) || (iVar1 = kernel_copyout(lVar2 + 0x40,&local_18,8), iVar1 != 0)) ||
     (local_18 == 0)) {
    local_c = 0xffffffff;
  }
  else {
    iVar1 = kernel_copyout(local_18 + 8,&local_c,4);
    local_c = -(uint)(iVar1 != 0) | local_c;
  }
  return local_c;
}


// ==== kernel_set_ucred_ruid @ 0x4290 (size 105)

int kernel_set_ucred_ruid(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  long lVar2;
  long local_18;
  undefined4 local_c;
  
  local_18 = 0;
  local_c = param_2;
  lVar2 = kernel_get_proc();
  if (((lVar2 == 0) || (iVar1 = kernel_copyout(lVar2 + 0x40,&local_18,8), iVar1 != 0)) ||
     (local_18 == 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = kernel_copyin(&local_c,local_18 + 8,4);
    iVar1 = -(uint)(iVar1 != 0);
  }
  return iVar1;
}


// ==== kernel_get_ucred_svuid @ 0x4300 (size 112)

uint kernel_get_ucred_svuid(void)

{
  int iVar1;
  long lVar2;
  long local_18;
  uint local_c;
  
  local_c = 0xffffffff;
  local_18 = 0;
  lVar2 = kernel_get_proc();
  if (((lVar2 == 0) || (iVar1 = kernel_copyout(lVar2 + 0x40,&local_18,8), iVar1 != 0)) ||
     (local_18 == 0)) {
    local_c = 0xffffffff;
  }
  else {
    iVar1 = kernel_copyout(local_18 + 0xc,&local_c,4);
    local_c = -(uint)(iVar1 != 0) | local_c;
  }
  return local_c;
}


// ==== kernel_set_ucred_svuid @ 0x4370 (size 105)

int kernel_set_ucred_svuid(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  long lVar2;
  long local_18;
  undefined4 local_c;
  
  local_18 = 0;
  local_c = param_2;
  lVar2 = kernel_get_proc();
  if (((lVar2 == 0) || (iVar1 = kernel_copyout(lVar2 + 0x40,&local_18,8), iVar1 != 0)) ||
     (local_18 == 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = kernel_copyin(&local_c,local_18 + 0xc,4);
    iVar1 = -(uint)(iVar1 != 0);
  }
  return iVar1;
}


// ==== kernel_get_ucred_rgid @ 0x43e0 (size 112)

uint kernel_get_ucred_rgid(void)

{
  int iVar1;
  long lVar2;
  long local_18;
  uint local_c;
  
  local_c = 0xffffffff;
  local_18 = 0;
  lVar2 = kernel_get_proc();
  if (((lVar2 == 0) || (iVar1 = kernel_copyout(lVar2 + 0x40,&local_18,8), iVar1 != 0)) ||
     (local_18 == 0)) {
    local_c = 0xffffffff;
  }
  else {
    iVar1 = kernel_copyout(local_18 + 0x14,&local_c,4);
    local_c = -(uint)(iVar1 != 0) | local_c;
  }
  return local_c;
}


// ==== kernel_set_ucred_rgid @ 0x4450 (size 105)

int kernel_set_ucred_rgid(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  long lVar2;
  long local_18;
  undefined4 local_c;
  
  local_18 = 0;
  local_c = param_2;
  lVar2 = kernel_get_proc();
  if (((lVar2 == 0) || (iVar1 = kernel_copyout(lVar2 + 0x40,&local_18,8), iVar1 != 0)) ||
     (local_18 == 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = kernel_copyin(&local_c,local_18 + 0x14,4);
    iVar1 = -(uint)(iVar1 != 0);
  }
  return iVar1;
}


// ==== kernel_get_ucred_svgid @ 0x44c0 (size 112)

uint kernel_get_ucred_svgid(void)

{
  int iVar1;
  long lVar2;
  long local_18;
  uint local_c;
  
  local_c = 0xffffffff;
  local_18 = 0;
  lVar2 = kernel_get_proc();
  if (((lVar2 == 0) || (iVar1 = kernel_copyout(lVar2 + 0x40,&local_18,8), iVar1 != 0)) ||
     (local_18 == 0)) {
    local_c = 0xffffffff;
  }
  else {
    iVar1 = kernel_copyout(local_18 + 0x18,&local_c,4);
    local_c = -(uint)(iVar1 != 0) | local_c;
  }
  return local_c;
}


// ==== kernel_set_ucred_svgid @ 0x4530 (size 105)

int kernel_set_ucred_svgid(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  long lVar2;
  long local_18;
  undefined4 local_c;
  
  local_18 = 0;
  local_c = param_2;
  lVar2 = kernel_get_proc();
  if (((lVar2 == 0) || (iVar1 = kernel_copyout(lVar2 + 0x40,&local_18,8), iVar1 != 0)) ||
     (local_18 == 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = kernel_copyin(&local_c,local_18 + 0x18,4);
    iVar1 = -(uint)(iVar1 != 0);
  }
  return iVar1;
}


// ==== kernel_get_proc_filedesc @ 0x45a0 (size 65)

undefined8 kernel_get_proc_filedesc(void)

{
  int iVar1;
  long lVar2;
  undefined8 local_10;
  
  local_10 = 0;
  lVar2 = kernel_get_proc();
  if ((lVar2 == 0) || (iVar1 = kernel_copyout(lVar2 + 0x48,&local_10,8), iVar1 != 0)) {
    local_10 = 0;
  }
  return local_10;
}


// ==== kernel_get_vmem_entry @ 0x45f0 (size 271)

long kernel_get_vmem_entry(undefined8 param_1,ulong param_2)

{
  int iVar1;
  long lVar2;
  undefined4 *puVar3;
  long local_48;
  ulong local_40;
  ulong local_38;
  long local_30;
  
  lVar2 = kernel_get_proc();
  if (((lVar2 != 0) && (iVar1 = kernel_copyout(lVar2 + 0x200,&local_48,8), iVar1 == 0)) &&
     (iVar1 = kernel_copyout(KERNEL_OFFSET_VMSPACE_P_ROOT + local_48,&local_30,8), iVar1 == 0)) {
    if (local_30 != 0) {
      do {
        iVar1 = kernel_copyout(local_30 + 0x20,&local_40,8);
        if (iVar1 != 0) {
          return 0;
        }
        iVar1 = kernel_copyout(local_30 + 0x28,&local_38,8);
        if (iVar1 != 0) {
          return 0;
        }
        if (param_2 < local_40) {
          lVar2 = local_30 + 0x10;
        }
        else {
          if (param_2 < local_38) {
            return local_30;
          }
          lVar2 = local_30 + 0x18;
        }
        iVar1 = kernel_copyout(lVar2,&local_30,8);
        if (iVar1 != 0) {
          return 0;
        }
      } while (local_30 != 0);
    }
    if (__error != (code *)0x0) {
      puVar3 = (undefined4 *)(*__error)();
      *puVar3 = 0xe;
    }
  }
  return 0;
}


// ==== kernel_get_vmem_protection @ 0x4700 (size 299)

uint kernel_get_vmem_protection(undefined8 param_1,ulong param_2,long param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  ulong local_48;
  long local_40;
  byte local_31;
  
  local_40 = kernel_get_vmem_entry();
  if (local_40 != 0) {
    uVar6 = 0xffffffff;
    bVar1 = true;
    do {
      if (local_40 == 0) {
LAB_001047fc:
        if (-1 < (int)uVar6) {
          return uVar6;
        }
        uVar5 = 0xe;
joined_r0x00104813:
        if (__error != (code *)0x0) {
          puVar4 = (undefined4 *)(*__error)();
          *puVar4 = uVar5;
          return uVar6;
        }
        return uVar6;
      }
      iVar3 = kernel_copyout(local_40 + 0x20,&local_48,8);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      if ((param_3 + param_2 <= local_48) || (!bVar1 && local_48 < param_2)) goto LAB_001047fc;
      iVar3 = kernel_copyout(local_40 + 100,&local_31,1);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      uVar2 = (uint)local_31;
      if ((-1 < (int)uVar6) && (uVar2 = uVar6, (~(uint)local_31 & uVar6) != 0)) {
        uVar5 = 0x16;
        uVar6 = 0xffffffff;
        goto joined_r0x00104813;
      }
      uVar6 = uVar2;
      iVar3 = kernel_copyout(local_40 + 8,&local_40,8);
      bVar1 = false;
    } while (iVar3 == 0);
  }
  return 0xffffffff;
}


// ==== kernel_set_vmem_protection @ 0x4830 (size 245)

undefined8 kernel_set_vmem_protection(undefined8 param_1,ulong param_2,long param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  ulong local_48;
  long local_40;
  undefined1 local_31;
  
  local_31 = (undefined1)param_4;
  if (param_4 < 0) {
    if (__error != (code *)0x0) {
      puVar3 = (undefined4 *)(*__error)();
      *puVar3 = 0x16;
    }
  }
  else {
    local_40 = kernel_get_vmem_entry();
    if (local_40 != 0) {
      bVar1 = true;
      do {
        if (local_40 == 0) {
          return 0;
        }
        iVar2 = kernel_copyout(local_40 + 0x20,&local_48,8);
        if (iVar2 != 0) {
          return 0xffffffff;
        }
        if (param_3 + param_2 <= local_48) {
          return 0;
        }
        if (!bVar1 && local_48 < param_2) {
          return 0;
        }
        iVar2 = kernel_copyin(&local_31,local_40 + 100,1);
        if (iVar2 != 0) {
          return 0xffffffff;
        }
        iVar2 = kernel_copyout(local_40 + 8,&local_40,8);
        bVar1 = false;
      } while (iVar2 == 0);
    }
  }
  return 0xffffffff;
}


// ==== kernel_get_proc_file @ 0x4940 (size 137)

undefined8 kernel_get_proc_file(undefined8 param_1,int param_2)

{
  int iVar1;
  long lVar2;
  long local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  lVar2 = kernel_get_proc();
  if ((((lVar2 == 0) || (iVar1 = kernel_copyout(lVar2 + 0x48,&local_18,8), iVar1 != 0)) ||
      (iVar1 = kernel_copyout(local_18,&local_30,8), iVar1 != 0)) ||
     ((iVar1 = kernel_copyout((param_2 * 0x30 + 8) + local_30,&local_28,8), iVar1 != 0 ||
      (iVar1 = kernel_copyout(local_28,&local_20,8), iVar1 != 0)))) {
    local_20 = 0;
  }
  return local_20;
}


// ==== kernel_overlap_sockets @ 0x49d0 (size 435)

int kernel_overlap_sockets(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined4 local_38;
  undefined4 uStack_34;
  long local_30;
  
  lVar2 = kernel_get_proc_file();
  if ((lVar2 != 0) && (iVar1 = kernel_copyout(lVar2,&local_30,4), iVar1 == 0)) {
    local_30 = CONCAT44(local_30._4_4_,(int)local_30 + 1);
    iVar1 = kernel_copyin(&local_30,lVar2,4);
    if (iVar1 != 0) {
      return -1;
    }
    lVar2 = kernel_get_proc_file(param_1,param_2);
    if (((lVar2 == 0) || (iVar1 = kernel_copyout(lVar2 + 0x18,&local_38,8), iVar1 != 0)) ||
       (iVar1 = kernel_copyout(CONCAT44(uStack_34,local_38) + 0x120,&local_30,8), lVar2 = local_30,
       iVar1 != 0)) {
      lVar2 = 0;
    }
    if (lVar2 == 0) {
      return -1;
    }
    lVar3 = kernel_get_proc_file(param_1,param_3);
    if ((lVar3 != 0) && (iVar1 = kernel_copyout(lVar3,&local_30,4), iVar1 == 0)) {
      local_30 = CONCAT44(local_30._4_4_,(int)local_30 + 1);
      iVar1 = kernel_copyin(&local_30,lVar3,4);
      if (iVar1 == 0) {
        lVar3 = kernel_get_proc_file(param_1,param_3);
        if (((lVar3 == 0) || (iVar1 = kernel_copyout(lVar3 + 0x18,&local_38,8), iVar1 != 0)) ||
           (iVar1 = kernel_copyout(CONCAT44(uStack_34,local_38) + 0x120,&local_30,8), iVar1 != 0)) {
          local_30 = 0;
        }
        if (local_30 != 0) {
          local_30 = local_30 + 0x10;
          iVar1 = kernel_copyin(&local_30,lVar2 + 0x10,8);
          if (iVar1 != 0) {
            return -1;
          }
          local_38 = 0x13370000;
          iVar1 = kernel_copyin(&local_38,lVar2 + 0xc0,4);
          return -(uint)(iVar1 != 0);
        }
      }
    }
  }
  return -1;
}


// ==== kernel_get_proc_rootdir @ 0x4b90 (size 113)

undefined8 kernel_get_proc_rootdir(void)

{
  int iVar1;
  long lVar2;
  long local_18;
  undefined8 local_10;
  
  local_10 = 0;
  local_18 = 0;
  lVar2 = kernel_get_proc();
  if ((((lVar2 == 0) || (iVar1 = kernel_copyout(lVar2 + 0x48,&local_18,8), iVar1 != 0)) ||
      (local_18 == 0)) || (iVar1 = kernel_copyout(local_18 + 0x10,&local_10,8), iVar1 != 0)) {
    local_10 = 0;
  }
  return local_10;
}


// ==== kernel_get_proc_jaildir @ 0x4c10 (size 113)

undefined8 kernel_get_proc_jaildir(void)

{
  int iVar1;
  long lVar2;
  long local_18;
  undefined8 local_10;
  
  local_10 = 0;
  local_18 = 0;
  lVar2 = kernel_get_proc();
  if ((((lVar2 == 0) || (iVar1 = kernel_copyout(lVar2 + 0x48,&local_18,8), iVar1 != 0)) ||
      (local_18 == 0)) || (iVar1 = kernel_copyout(local_18 + 0x18,&local_10,8), iVar1 != 0)) {
    local_10 = 0;
  }
  return local_10;
}


// ==== kernel_set_proc_rootdir @ 0x4c90 (size 107)

int kernel_set_proc_rootdir(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 local_20;
  long local_18;
  
  local_18 = 0;
  local_20 = param_2;
  lVar3 = kernel_get_proc();
  iVar2 = 0;
  if (((lVar3 != 0) && (iVar1 = kernel_copyout(lVar3 + 0x48,&local_18,8), iVar1 == 0)) &&
     (iVar2 = 0, local_18 != 0)) {
    iVar2 = kernel_copyin(&local_20,local_18 + 0x10,8);
    iVar2 = -(uint)(iVar2 != 0);
  }
  return iVar2;
}


// ==== kernel_set_proc_jaildir @ 0x4d00 (size 107)

int kernel_set_proc_jaildir(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 local_20;
  long local_18;
  
  local_18 = 0;
  local_20 = param_2;
  lVar3 = kernel_get_proc();
  iVar2 = 0;
  if (((lVar3 != 0) && (iVar1 = kernel_copyout(lVar3 + 0x48,&local_18,8), iVar1 == 0)) &&
     (iVar2 = 0, local_18 != 0)) {
    iVar2 = kernel_copyin(&local_20,local_18 + 0x18,8);
    iVar2 = -(uint)(iVar2 != 0);
  }
  return iVar2;
}


// ==== __rtld_find_file @ 0x4d70 (size 946)

int __rtld_find_file(char *param_1,undefined1 *param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  long lVar5;
  undefined1 local_638 [1024];
  undefined1 local_238 [256];
  undefined1 local_138 [256];
  undefined8 local_38;
  
  local_38 = 0xff;
  iVar2 = -1;
  if (((param_1 != (char *)0x0) && (param_2 != (undefined1 *)0x0)) && (*param_1 != '\0')) {
    *param_2 = 0;
    if (*param_1 == '/') {
      iVar2 = __crt_syscall(0xbc,param_1,local_138);
      if (iVar2 == 0) {
        (*strcpy)(param_2,param_1);
      }
    }
    else {
      iVar2 = 0;
      (*sprintf)(param_2,"/system/priv/lib/%s",param_1);
      lVar3 = __crt_syscall(0xbc,param_2,local_138);
      if (lVar3 != 0) {
        iVar2 = 0;
        (*sprintf)(param_2,"/system/common/lib/%s",param_1);
        lVar3 = __crt_syscall(0xbc,param_2,local_138);
        if (lVar3 != 0) {
          iVar2 = 0;
          (*sprintf)(param_2,"/system_ex/priv_ex/lib/%s",param_1);
          lVar3 = __crt_syscall(0xbc,param_2,local_138);
          if (lVar3 != 0) {
            iVar2 = 0;
            (*sprintf)(param_2,"/system_ex/common_ex/lib/%s",param_1);
            lVar3 = __crt_syscall(0xbc,param_2,local_138);
            if (lVar3 != 0) {
              lVar3 = __crt_syscall(0x25a,0,local_238,&local_38);
              if (lVar3 == 0) {
                (*sprintf)(param_2,"/%s/priv/lib/%s",local_238,param_1);
                lVar3 = __crt_syscall(0xbc,param_2,local_138);
                if (lVar3 == 0) {
                  return 0;
                }
                (*sprintf)(param_2,"/%s/common/lib/%s",local_238,param_1);
                lVar3 = __crt_syscall(0xbc,param_2,local_138);
                if (lVar3 == 0) {
                  return 0;
                }
                (*sprintf)(param_2,"/%s/priv_ex/lib/%s",local_238,param_1);
                lVar3 = __crt_syscall(0xbc,param_2,local_138);
                if (lVar3 == 0) {
                  return 0;
                }
                (*sprintf)(param_2,"/%s/common_ex/lib/%s",local_238,param_1);
                lVar3 = __crt_syscall(0xbc,param_2,local_138);
                if (lVar3 == 0) {
                  return 0;
                }
              }
              pcVar4 = (char *)(*getenv)("LD_LIBRARY_PATH");
              if ((pcVar4 != (char *)0x0) && (cVar1 = *pcVar4, cVar1 != '\0')) {
                lVar3 = 0;
                do {
                  pcVar4 = pcVar4 + 1;
                  param_2[lVar3] = cVar1;
                  if ((param_2[lVar3 + 1] == ':') || (*pcVar4 == '\0')) {
                    *(undefined2 *)(param_2 + lVar3 + 1) = 0x2f;
                    (*strcat)(param_2,param_1);
                    lVar3 = 0;
                    lVar5 = __crt_syscall(0xbc,param_2,local_138);
                    if (lVar5 == 0) {
                      return 0;
                    }
                  }
                  else {
                    lVar3 = lVar3 + 1;
                  }
                  cVar1 = *pcVar4;
                } while (cVar1 != '\0');
              }
              iVar2 = 0;
              (*sprintf)(param_2,"/user/homebrew/lib/%s",param_1);
              lVar3 = __crt_syscall(0xbc,param_2,local_138);
              if (lVar3 != 0) {
                lVar3 = __crt_syscall(0x146,local_638,0x400);
                if (lVar3 == 0) {
                  (*sprintf)(param_2,"%s/%s",local_638,param_1);
                  lVar3 = __crt_syscall(0xbc,param_2,local_138);
                  if (lVar3 == 0) {
                    return 0;
                  }
                }
                *param_2 = 0;
                iVar2 = -1;
              }
            }
          }
        }
      }
    }
  }
  return iVar2;
}


// ==== __rtld_lib_new @ 0x5130 (size 383)

undefined8 * __rtld_lib_new(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 local_428 [1032];
  
  lVar3 = param_1;
  do {
    lVar2 = lVar3;
    if (lVar2 == 0) break;
    lVar3 = *(long *)(lVar2 + 0x450);
  } while (*(long *)(lVar2 + 0x450) != 0);
  iVar1 = __rtld_find_file(param_2,local_428);
  if (iVar1 != 0) {
    (*strcpy)(local_428,param_2);
  }
  lVar3 = __rtld_lib_soname2lib(lVar2,local_428);
  if (lVar3 == 0) {
    uVar5 = (*strlen)(".sprx");
    uVar6 = (*strlen)(param_2);
    if ((uVar5 <= uVar6) &&
       (iVar1 = (*strncmp)((uVar6 + param_2) - uVar5,".sprx",uVar5), iVar1 == 0)) {
      puVar4 = (undefined8 *)__rtld_sprx_new(param_1,param_2);
      return puVar4;
    }
    puVar4 = (undefined8 *)__rtld_so_new(param_1,param_2);
  }
  else {
    puVar4 = (undefined8 *)(*calloc)(1,0x470);
    puVar4[0x8a] = param_1;
    puVar4[0x8d] = lVar3;
    *puVar4 = ref_open;
    puVar4[1] = ref_init;
    puVar4[2] = ref_sym2addr;
    puVar4[3] = ref_addr2sym;
    puVar4[4] = ref_fini;
    puVar4[5] = ref_close;
    puVar4[6] = ref_destroy;
    *(undefined4 *)(puVar4 + 0x89) = 0;
    puVar4[0x87] = *(undefined8 *)(lVar3 + 0x438);
    puVar4[0x88] = *(undefined8 *)(lVar3 + 0x440);
    (*strcpy)(puVar4 + 7,lVar3 + 0x38);
  }
  return puVar4;
}


// ==== __rtld_lib_soname2lib @ 0x52b0 (size 112)

long __rtld_lib_soname2lib(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  int iVar2;
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    iVar2 = (*strcmp)(param_1 + 0x38);
    if (iVar2 != 0) {
      puVar1 = *(undefined8 **)(param_1 + 0x458);
      while ((param_1 = 0, puVar1 != (undefined8 *)0x0 &&
             (param_1 = __rtld_lib_soname2lib(*puVar1,param_2), param_1 == 0))) {
        puVar1 = (undefined8 *)puVar1[1];
      }
    }
  }
  return param_1;
}


// ==== ref_open @ 0x5320 (size 42)

undefined8 ref_open(long param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  puVar2 = *(undefined8 **)(param_1 + 0x468);
  if (puVar2 == (undefined8 *)0x0) {
    return 0xffffffff;
  }
  iVar1 = *(int *)(puVar2 + 0x89);
  *(int *)(puVar2 + 0x89) = iVar1 + 1;
  if (iVar1 != 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00105348. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*(code *)*puVar2)();
  return uVar3;
}


// ==== ref_init @ 0x5350 (size 3)

undefined8 ref_init(void)

{
  return 0;
}


// ==== ref_sym2addr @ 0x5360 (size 26)

undefined8 ref_sym2addr(long param_1,long param_2)

{
  undefined8 uVar1;
  
  if ((param_2 != 0) && (*(long *)(param_1 + 0x468) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00105375. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(long *)(param_1 + 0x468) + 0x10))();
    return uVar1;
  }
  return 0;
}


// ==== ref_addr2sym @ 0x5380 (size 26)

undefined8 ref_addr2sym(long param_1,long param_2)

{
  undefined8 uVar1;
  
  if ((param_2 != 0) && (*(long *)(param_1 + 0x468) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00105395. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(long *)(param_1 + 0x468) + 0x18))();
    return uVar1;
  }
  return 0;
}


// ==== ref_fini @ 0x53a0 (size 3)

undefined8 ref_fini(void)

{
  return 0;
}


// ==== ref_close @ 0x53b0 (size 12)

void ref_close(long param_1)

{
  __rtld_lib_close(*(undefined8 *)(param_1 + 0x468));
  return;
}


// ==== ref_destroy @ 0x53c0 (size 6)

void ref_destroy(void)

{
                    /* WARNING: Could not recover jumptable at 0x001053c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*free)();
  return;
}


// ==== __rtld_lib_open @ 0x53d0 (size 35)

undefined8 __rtld_lib_open(undefined8 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_1 == (undefined8 *)0x0) {
    return 0xffffffff;
  }
  iVar1 = *(int *)(param_1 + 0x89);
  *(int *)(param_1 + 0x89) = iVar1 + 1;
  if (iVar1 != 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x001053f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)*param_1)();
  return uVar2;
}


// ==== __rtld_lib_append_dep @ 0x5400 (size 117)

undefined8 __rtld_lib_append_dep(long param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  
  uVar3 = 0xffffffff;
  if ((param_1 != 0) && (param_2 != 0)) {
    plVar2 = (long *)(*calloc)(1,0x18);
    if (plVar2 != (long *)0x0) {
      *plVar2 = param_2;
      if (*(long *)(param_1 + 0x458) == 0) {
        *(long **)(param_1 + 0x458) = plVar2;
      }
      lVar1 = *(long *)(param_1 + 0x460);
      if (lVar1 != 0) {
        plVar2[2] = lVar1;
        *(long **)(lVar1 + 8) = plVar2;
      }
      *(long **)(param_1 + 0x460) = plVar2;
      uVar3 = 0;
    }
  }
  return uVar3;
}


// ==== __rtld_lib_remove_dep @ 0x5480 (size 99)

int __rtld_lib_remove_dep(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  
  iVar2 = -1;
  if ((param_1 != 0) && (param_2 != 0)) {
    for (plVar3 = *(long **)(param_1 + 0x458); plVar3 != (long *)0x0; plVar3 = (long *)plVar3[1]) {
      if (*plVar3 == param_2) {
        lVar1 = plVar3[2];
        if (lVar1 != 0) {
          *(long *)(lVar1 + 8) = plVar3[1];
        }
        if (plVar3[1] != 0) {
          *(long *)(plVar3[1] + 0x10) = lVar1;
        }
        (*free)();
        break;
      }
    }
    iVar2 = -(uint)(plVar3 == (long *)0x0);
  }
  return iVar2;
}


// ==== __rtld_lib_init @ 0x54f0 (size 151)

void __rtld_lib_init(long param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 *puVar2;
  bool bVar3;
  
  if (param_1 == 0) {
    return;
  }
  puVar2 = *(undefined8 **)(param_1 + 0x460);
  bVar3 = false;
  if (puVar2 != (undefined8 *)0x0) {
    do {
      iVar1 = __rtld_lib_init(*puVar2,param_2,param_3,param_4);
      if (iVar1 != 0) break;
      puVar2 = (undefined8 *)puVar2[2];
      bVar3 = puVar2 == (undefined8 *)0x0;
    } while (!bVar3);
    if (!bVar3) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00105576. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 8))(param_1,param_2,param_3,param_4);
  return;
}


// ==== __rtld_lib_sym2lib @ 0x5590 (size 96)

long __rtld_lib_sym2lib(long param_1,long param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = 0;
  if (((param_1 != 0) && (param_2 != 0)) &&
     (lVar2 = (**(code **)(param_1 + 0x10))(param_1,param_2), lVar3 = param_1, lVar2 == 0)) {
    for (puVar1 = *(undefined8 **)(param_1 + 0x458); puVar1 != (undefined8 *)0x0;
        puVar1 = (undefined8 *)puVar1[1]) {
      lVar3 = __rtld_lib_sym2lib(*puVar1,param_2);
      if (lVar3 != 0) {
        return lVar3;
      }
    }
    lVar3 = 0;
  }
  return lVar3;
}


// ==== __rtld_lib_addr2lib @ 0x55f0 (size 96)

long __rtld_lib_addr2lib(long param_1,ulong param_2)

{
  undefined8 *puVar1;
  long lVar2;
  
  lVar2 = 0;
  if (((param_1 != 0) && (param_2 != 0)) &&
     ((param_2 < *(ulong *)(param_1 + 0x438) ||
      (lVar2 = param_1, *(ulong *)(param_1 + 0x438) + *(long *)(param_1 + 0x440) <= param_2)))) {
    for (puVar1 = *(undefined8 **)(param_1 + 0x458); puVar1 != (undefined8 *)0x0;
        puVar1 = (undefined8 *)puVar1[1]) {
      lVar2 = __rtld_lib_addr2lib(*puVar1,param_2);
      if (lVar2 != 0) {
        return lVar2;
      }
    }
    lVar2 = 0;
  }
  return lVar2;
}


// ==== __rtld_lib_sym2addr @ 0x5650 (size 19)

undefined8 __rtld_lib_sym2addr(long param_1,long param_2)

{
  undefined8 uVar1;
  
  if ((param_1 != 0) && (param_2 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0010565e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(param_1 + 0x10))();
    return uVar1;
  }
  return 0;
}


// ==== __rtld_lib_addr2sym @ 0x5670 (size 19)

undefined8 __rtld_lib_addr2sym(long param_1,long param_2)

{
  undefined8 uVar1;
  
  if ((param_1 != 0) && (param_2 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0010567e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(param_1 + 0x18))();
    return uVar1;
  }
  return 0;
}


// ==== __rtld_lib_fini @ 0x5690 (size 73)

undefined8 __rtld_lib_fini(long param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = (**(code **)(param_1 + 0x20))();
  if ((int)uVar1 == 0) {
    puVar2 = *(undefined8 **)(param_1 + 0x458);
    uVar1 = 0;
    if (puVar2 != (undefined8 *)0x0) {
      do {
        uVar1 = __rtld_lib_fini(*puVar2);
        if ((int)uVar1 != 0) {
          return uVar1;
        }
        puVar2 = (undefined8 *)puVar2[1];
      } while (puVar2 != (undefined8 *)0x0);
      uVar1 = 0;
    }
  }
  return uVar1;
}


// ==== __rtld_lib_close @ 0x56e0 (size 217)

ulong __rtld_lib_close(long param_1)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  iVar1 = *(int *)(param_1 + 0x448);
  *(int *)(param_1 + 0x448) = iVar1 + -1;
  uVar4 = 0;
  if (iVar1 < 2) {
    puVar2 = *(undefined8 **)(param_1 + 0x460);
    while ((puVar2 != (undefined8 *)0x0 && (uVar4 = __rtld_lib_close(*puVar2), (int)uVar4 == 0))) {
      puVar2 = (undefined8 *)puVar2[2];
    }
    if ((puVar2 == (undefined8 *)0x0) &&
       (uVar4 = (**(code **)(param_1 + 0x28))(param_1), (int)uVar4 == 0)) {
      uVar4 = 0;
      if (*(long *)(param_1 + 0x450) != 0) {
        for (plVar5 = *(long **)(*(long *)(param_1 + 0x450) + 0x458); plVar5 != (long *)0x0;
            plVar5 = (long *)plVar5[1]) {
          if (*plVar5 == param_1) {
            lVar3 = plVar5[2];
            if (lVar3 != 0) {
              *(long *)(lVar3 + 8) = plVar5[1];
            }
            if (plVar5[1] != 0) {
              *(long *)(plVar5[1] + 0x10) = lVar3;
            }
            (*free)();
            break;
          }
        }
        uVar4 = (ulong)-(uint)(plVar5 == (long *)0x0);
      }
    }
  }
  return uVar4;
}


// ==== __rtld_lib_destroy @ 0x57c0 (size 9)

void __rtld_lib_destroy(long param_1)

{
  if (param_1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x001057c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x30))();
    return;
  }
  return;
}


// ==== __rtld_init @ 0x57d0 (size 406)

ulong __rtld_init(void)

{
  uint uVar1;
  ulong uVar2;
  
  uVar2 = 0xffffffff;
  strcpy = kernel_dynlib_dlsym(0xffffffff,2,"strcpy");
  if (strcpy != 0) {
    strcat = kernel_dynlib_dlsym(0xffffffff,2,"strcat");
    if (strcat != 0) {
      strcmp = kernel_dynlib_dlsym(0xffffffff,2,"strcmp");
      if (strcmp != 0) {
        strncmp = kernel_dynlib_dlsym(0xffffffff,2,"strncmp");
        if (strncmp != 0) {
          strlen = kernel_dynlib_dlsym(0xffffffff,2,"strlen");
          if (strlen != 0) {
            sprintf = kernel_dynlib_dlsym(0xffffffff,2,"sprintf");
            if (sprintf != 0) {
              calloc = kernel_dynlib_dlsym(0xffffffff,2,"calloc");
              if (calloc != 0) {
                free = kernel_dynlib_dlsym(0xffffffff,2,&DAT_0010d085);
                if (free != 0) {
                  getenv = kernel_dynlib_dlsym(0xffffffff,2,"getenv");
                  if (getenv != 0) {
                    uVar1 = __rtld_sprx_init();
                    uVar2 = (ulong)uVar1;
                    if (uVar1 == 0) {
                      uVar1 = __rtld_so_init();
                      uVar2 = (ulong)uVar1;
                      if (uVar1 == 0) {
                        uVar1 = __rtld_payload_init();
                        uVar2 = (ulong)uVar1;
                        if (uVar1 == 0) {
                          uVar2 = __rtld_dlfcn_init();
                          return uVar2;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}


// ==== __rtld_so_new @ 0x5970 (size 156)

undefined8 * __rtld_so_new(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(*calloc)(1,0x4d0);
  puVar1[0x8a] = param_1;
  *puVar1 = so_open;
  puVar1[1] = so_init;
  puVar1[2] = so_sym2addr;
  puVar1[3] = so_addr2sym;
  puVar1[4] = so_fini;
  puVar1[5] = so_close;
  puVar1[6] = so_destroy;
  *(undefined4 *)(puVar1 + 0x89) = 0;
  (*strcpy)(puVar1 + 7,param_2);
  return puVar1;
}


// ==== so_open @ 0x5a10 (size 2355)

/* WARNING: Type propagation algorithm not settling */

undefined8 so_open(ulong param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  uint *puVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  char *pcVar16;
  uint uVar17;
  bool bVar18;
  bool bVar19;
  undefined1 local_478 [1032];
  long local_70;
  ulong local_68;
  long local_60;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  long local_40;
  long local_38;
  
  uVar5 = __rtld_find_file(param_1 + 0x38,local_478);
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  local_38 = param_1 + 0x38;
  iVar3 = __crt_syscall(5,local_478,0);
  if (iVar3 < 0) {
    klog_perror();
LAB_00105b31:
    lVar7 = 0;
    goto LAB_00105b34;
  }
  lVar6 = __crt_syscall(0x1de,iVar3,0,2);
  if ((lVar6 < 0) || (lVar7 = __crt_syscall(0x1de,iVar3,0,0), lVar7 < 0)) {
    pcVar16 = "lseek";
LAB_00105b09:
    klog_perror(pcVar16);
  }
  else {
    lVar7 = (*malloc)(lVar6);
    if (lVar7 == 0) {
      pcVar16 = "malloc";
      goto LAB_00105b09;
    }
    lVar8 = __crt_syscall(3,iVar3,lVar7,lVar6);
    if (lVar8 == lVar6) {
      lVar6 = __crt_syscall(6,iVar3);
      if (-1 < lVar6) goto LAB_00105b34;
      klog_perror("close");
      (*free)();
      goto LAB_00105b31;
    }
    klog_perror(&DAT_0010d119);
    (*free)(lVar7);
  }
  lVar7 = 0;
  __crt_syscall(6,iVar3);
LAB_00105b34:
  *(long *)(param_1 + 0x468) = lVar7;
  if (lVar7 != 0) {
    *(long *)(param_1 + 0x470) = lVar7;
    lVar6 = *(long *)(lVar7 + 0x20);
    *(long *)(param_1 + 0x478) = lVar7 + lVar6;
    *(long *)(param_1 + 0x480) = *(long *)(lVar7 + 0x28) + lVar7;
    if ((ulong)*(ushort *)(lVar7 + 0x38) == 0) {
      lVar6 = 0x4000;
    }
    else {
      lVar6 = lVar6 + 0x28 + lVar7;
      uVar9 = 0xffffffffffffffff;
      lVar8 = 0;
      uVar13 = 0;
      do {
        uVar10 = *(ulong *)(lVar6 + -0x18 + lVar8);
        if (uVar10 < uVar9) {
          uVar9 = uVar10;
        }
        uVar10 = uVar10 + *(long *)(lVar6 + lVar8);
        if (uVar10 < uVar13) {
          uVar10 = uVar13;
        }
        lVar8 = lVar8 + 0x38;
        uVar13 = uVar10;
      } while ((ulong)*(ushort *)(lVar7 + 0x38) * 0x38 - lVar8 != 0);
      lVar6 = (uVar10 + 0x3fff & 0xffffffffffffc000) - (uVar9 & 0xffffffffffffc000);
    }
    *(long *)(param_1 + 0x440) = lVar6;
    if (*(short *)(lVar7 + 0x10) == 3) {
      lVar6 = __crt_syscall(0x1dd,0,lVar6,3,0x1002,0xffffffff,0);
      *(long *)(param_1 + 0x438) = lVar6;
      if (lVar6 != -1) {
        uVar9 = 0;
        local_48 = param_1;
        if (*(short *)(*(long *)(param_1 + 0x470) + 0x38) != 0) {
          uVar13 = 0;
          uVar9 = 0;
LAB_00105c60:
          lVar6 = *(long *)(param_1 + 0x478);
          lVar7 = uVar13 * 0x38;
          if (*(int *)(lVar6 + lVar7) == 2) {
            lVar8 = *(long *)(param_1 + 0x468);
            lVar7 = *(long *)(lVar6 + 8 + lVar7);
            plVar12 = (long *)(lVar8 + 8 + lVar7);
            puVar11 = (uint *)0x0;
            do {
              switch(plVar12[-1]) {
              case 0:
                goto switchD_00105cf4_caseD_0;
              case 2:
                *(long *)(param_1 + 0x4a8) = *plVar12;
                plVar12 = plVar12 + 2;
                break;
              case 5:
                *(long *)(param_1 + 0x488) = *(long *)(lVar6 + 8) + lVar8 + *plVar12;
                plVar12 = plVar12 + 2;
                break;
              case 6:
                *(long *)(param_1 + 0x490) = *(long *)(lVar6 + 8) + lVar8 + *plVar12;
                plVar12 = plVar12 + 2;
                break;
              case 0x17:
                *(long *)(param_1 + 0x4a0) = *(long *)(lVar6 + 8) + lVar8 + *plVar12;
                plVar12 = plVar12 + 2;
                break;
              case 0x19:
                *(long *)(param_1 + 0x4b0) = *(long *)(param_1 + 0x438) + *plVar12;
                plVar12 = plVar12 + 2;
                break;
              case 0x1a:
                *(long *)(param_1 + 0x4c0) = *(long *)(param_1 + 0x438) + *plVar12;
                plVar12 = plVar12 + 2;
                break;
              case 0x1b:
                *(long *)(param_1 + 0x4b8) = *plVar12;
                plVar12 = plVar12 + 2;
                break;
              case 0x1c:
                *(long *)(param_1 + 0x4c8) = *plVar12;
              case 1:
              case 3:
              case 4:
              case 7:
              case 8:
              case 9:
              case 10:
              case 0xb:
              case 0xc:
              case 0xd:
              case 0xe:
              case 0xf:
              case 0x10:
              case 0x11:
              case 0x12:
              case 0x13:
              case 0x14:
              case 0x15:
              case 0x16:
              case 0x18:
switchD_00105cf4_caseD_1:
                plVar12 = plVar12 + 2;
                break;
              default:
                if (plVar12[-1] != 0x6ffffef5) goto switchD_00105cf4_caseD_1;
                puVar11 = (uint *)(*(long *)(lVar6 + 8) + lVar8 + *plVar12);
                plVar12 = plVar12 + 2;
              }
            } while( true );
          }
          if (((*(int *)(lVar6 + lVar7) == 1) && (uVar9 = 0, *(long *)(lVar6 + 0x28 + lVar7) != 0))
             && (*(long *)(lVar6 + 0x20 + lVar7) != 0)) {
            (*memcpy)(*(long *)(param_1 + 0x438) + *(long *)(lVar6 + 0x10 + lVar7),
                      *(long *)(param_1 + 0x468) + *(long *)(lVar6 + 8 + lVar7));
            uVar9 = 0;
          }
          goto LAB_00105ee1;
        }
LAB_00105efc:
        bVar18 = *(short *)(*(long *)(param_1 + 0x470) + 0x3c) == 0;
        bVar19 = (int)uVar9 != 0;
        uVar13 = (ulong)(bVar19 || bVar18);
        if (!bVar19 && !bVar18) {
          uVar13 = 0;
          uVar10 = 0;
          do {
            lVar6 = *(long *)(param_1 + 0x480);
            uVar15 = uVar10 * 0x40;
            local_58 = uVar10;
            if (((*(int *)(lVar6 + 4 + uVar15) == 4) && (0x17 < *(ulong *)(lVar6 + 0x20 + uVar15)))
               && ((int)uVar9 == 0)) {
              lVar6 = *(long *)(param_1 + 0x468) + *(long *)(lVar6 + 0x18 + uVar15);
              uVar10 = 0;
              local_68 = uVar13;
              local_50 = uVar15;
              do {
                uVar13 = *(ulong *)(lVar6 + 8 + uVar10 * 0x18);
                iVar3 = (int)uVar13;
                if (7 < iVar3 - 1U) {
switchD_00105fc1_caseD_2:
                  klog_printf("Unsupported relocation type %x\n",
                              *(undefined8 *)(lVar6 + 8 + local_58 * 0x18));
                  uVar13 = local_68;
                  goto LAB_001061b5;
                }
                plVar12 = (long *)(lVar6 + uVar10 * 0x18);
                switch(iVar3) {
                case 1:
                  local_70 = *(long *)(param_1 + 0x490);
                  uVar13 = uVar13 >> 0x20;
                  local_40 = 0;
                  lVar7 = param_1;
                  do {
                    lVar8 = lVar7;
                    lVar7 = *(long *)(lVar8 + 0x450);
                  } while (lVar7 != 0);
                  lVar14 = *(long *)(param_1 + 0x488) + (ulong)*(uint *)(local_70 + uVar13 * 0x18);
                  local_60 = *(long *)(param_1 + 0x438) + *plVar12;
                  lVar7 = __rtld_lib_sym2lib(lVar8,lVar14);
                  if (((lVar7 == 0) || (local_40 = __rtld_lib_sym2addr(lVar7,lVar14), local_40 == 0)
                      ) && ((lVar7 = __rtld_lib_sym2lib(local_48,lVar14), lVar7 == 0 ||
                            (local_40 = __rtld_lib_sym2addr(lVar7,lVar14), local_40 == 0)))) {
                    uVar9 = 0;
                    param_1 = local_48;
                    if ((*(byte *)(local_70 + 4 + uVar13 * 0x18) & 0xf0) != 0x20) {
                      klog_printf("%s: unable to resolve \'%s\'\n",local_38,lVar14);
                      uVar9 = 0xffffffff;
                      param_1 = local_48;
                    }
                  }
                  else {
                    local_40 = local_40 + *(long *)(lVar6 + 0x10 + uVar10 * 0x18);
                    (*memcpy)(local_60,&local_40,8);
                    uVar9 = 0;
                    param_1 = local_48;
                  }
                  break;
                default:
                  goto switchD_00105fc1_caseD_2;
                case 6:
                case 7:
                  uVar4 = r_glob_dat(param_1);
                  uVar9 = (ulong)uVar4;
                  break;
                case 8:
                  local_40 = *(long *)(param_1 + 0x438) + *(long *)(lVar6 + 0x10 + uVar10 * 0x18);
                  (*memcpy)(*plVar12 + *(long *)(param_1 + 0x438),&local_40,8);
                  uVar9 = 0;
                }
                uVar13 = local_50;
              } while (((int)uVar9 == 0) &&
                      (uVar10 = uVar10 + 1,
                      uVar10 < *(ulong *)(*(long *)(param_1 + 0x480) + 0x20 + local_50) / 0x18));
            }
            uVar10 = local_58 + 1;
            bVar18 = *(ushort *)(*(long *)(param_1 + 0x470) + 0x3c) <= uVar10;
            bVar19 = (int)uVar9 != 0;
            uVar13 = CONCAT71((int7)(uVar13 >> 8),bVar19 || bVar18);
          } while (!bVar19 && !bVar18);
        }
LAB_001061b5:
        if ((uVar13 & 1) != 0) {
          local_48 = uVar9;
          if (0x17 < *(ulong *)(param_1 + 0x4a8)) {
            lVar6 = 0;
            uVar9 = 0;
            do {
              uVar5 = *(undefined8 *)(*(long *)(param_1 + 0x4a0) + 8 + lVar6);
              if ((int)uVar5 == 7) {
                iVar3 = r_glob_dat(param_1,*(long *)(param_1 + 0x4a0) + lVar6);
                if (iVar3 != 0) {
                  return 0xffffffff;
                }
              }
              else {
                klog_printf("Unsupported plt relocation type %x\n",uVar5);
              }
              uVar9 = uVar9 + 1;
              lVar6 = lVar6 + 0x18;
            } while (uVar9 < *(ulong *)(param_1 + 0x4a8) / 0x18);
          }
          bVar18 = (int)local_48 == 0;
          if ((*(short *)(*(long *)(param_1 + 0x470) + 0x38) != 0) && ((int)local_48 == 0)) {
            uVar13 = 1;
            lVar6 = 0;
            uVar9 = local_48;
            do {
              lVar7 = *(long *)(param_1 + 0x478);
              if ((*(int *)(lVar7 + lVar6) == 1) &&
                 (lVar8 = *(long *)(lVar7 + 0x28 + lVar6), lVar8 != 0)) {
                bVar2 = *(byte *)(lVar7 + 4 + lVar6);
                bVar2 = bVar2 << 4 | bVar2 >> 4;
                bVar2 = bVar2 >> 2 & 0x33 | (bVar2 & 0x33) << 2;
                bVar2 = bVar2 >> 1 & 0x55 | (bVar2 & 0x55) * '\x02';
                if ((char)bVar2 >> 5 < '\0') {
                  iVar3 = kernel_mprotect(0xffffffff,
                                          *(long *)(param_1 + 0x438) +
                                          *(long *)(lVar7 + 0x10 + lVar6),
                                          lVar8 + 0x3fffU & 0xffffffffffffc000,bVar2 >> 5);
                }
                else {
                  iVar3 = __crt_syscall(0x4a);
                }
                if (iVar3 != 0) {
                  klog_perror("mprotect");
                  uVar9 = 1;
                }
              }
              bVar18 = (int)uVar9 == 0;
              if (*(ushort *)(*(long *)(param_1 + 0x470) + 0x38) <= uVar13) break;
              lVar6 = lVar6 + 0x38;
              uVar13 = uVar13 + 1;
            } while ((int)uVar9 == 0);
          }
          if (!bVar18) {
            return 0xffffffff;
          }
          (*strcpy)(local_38,local_478);
          return 0;
        }
      }
    }
    else {
      klog_printf("%s: Not a shared object\n");
    }
  }
  return 0xffffffff;
switchD_00105cf4_caseD_0:
  if (puVar11 != (uint *)0x0) {
    uVar9 = (ulong)*puVar11;
    if (uVar9 == 0) {
      lVar6 = 0x18;
    }
    else {
      uVar10 = 0;
      uVar4 = 0;
      do {
        uVar1 = puVar11[(ulong)puVar11[2] * 2 + uVar10 + 4];
        uVar17 = uVar4;
        if (puVar11[(ulong)puVar11[2] * 2 + uVar10 + 4] != 0) {
          do {
            uVar17 = uVar1;
            uVar1 = uVar17 + 1;
          } while ((puVar11[(ulong)puVar11[2] * 2 + uVar9 + (ulong)(uVar17 - puVar11[1]) + 4] & 1)
                   == 0);
          if (uVar17 <= uVar4) {
            uVar17 = uVar4;
          }
        }
        uVar4 = uVar17;
        uVar10 = uVar10 + 1;
      } while (uVar10 != uVar9);
      lVar6 = (ulong)(uVar4 + 1) * 0x18;
    }
    *(long *)(param_1 + 0x498) = lVar6;
  }
  lVar6 = *(long *)(lVar8 + lVar7);
  bVar18 = false;
  local_50 = uVar13;
  if (lVar6 != 0) {
    plVar12 = (long *)(lVar8 + 0x10 + lVar7);
    bVar18 = true;
    do {
      if (lVar6 == 1) {
        lVar7 = *(long *)(local_48 + 0x488) + plVar12[-1];
        lVar6 = __rtld_lib_new(local_48,lVar7);
        iVar3 = -1;
        if (lVar6 != 0) {
          iVar3 = __rtld_lib_open(lVar6);
          if (iVar3 == 0) {
            iVar3 = __rtld_lib_append_dep(local_48,lVar6);
          }
          else {
            klog_printf("%s: unable to load \'%s\'\n",local_38,lVar7);
            __rtld_lib_destroy(lVar6);
            iVar3 = -1;
          }
        }
        if (iVar3 != 0) break;
      }
      lVar6 = *plVar12;
      plVar12 = plVar12 + 2;
      bVar18 = lVar6 != 0;
    } while (bVar18);
  }
  uVar9 = (ulong)-(uint)bVar18;
  uVar13 = local_50;
  param_1 = local_48;
LAB_00105ee1:
  uVar13 = uVar13 + 1;
  if ((*(ushort *)(*(long *)(param_1 + 0x470) + 0x38) <= uVar13) || ((int)uVar9 != 0))
  goto LAB_00105efc;
  goto LAB_00105c60;
}


// ==== so_init @ 0x6380 (size 106)

undefined8 so_init(long param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  
  if (7 < *(ulong *)(param_1 + 0x4b8)) {
    uVar1 = 0;
    do {
      (**(code **)(*(long *)(param_1 + 0x4b0) + uVar1 * 8))(param_2,param_3,param_4);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ulong *)(param_1 + 0x4b8) >> 3);
  }
  return 0;
}


// ==== so_sym2addr @ 0x63f0 (size 188)

long so_sym2addr(long param_1,undefined8 param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  
  if ((((*(long *)(param_1 + 0x490) != 0) && (*(long *)(param_1 + 0x488) != 0)) &&
      (*(long *)(param_1 + 0x438) != 0)) && (0x17 < *(ulong *)(param_1 + 0x498))) {
    lVar3 = 0;
    uVar2 = 0;
    do {
      if ((*(long *)(*(long *)(param_1 + 0x490) + 0x10 + lVar3) != 0) &&
         (iVar1 = (*strcmp)(param_2,(ulong)*(uint *)(*(long *)(param_1 + 0x490) + lVar3) +
                                    *(long *)(param_1 + 0x488)), iVar1 == 0)) {
        return *(long *)(param_1 + 0x438) + *(long *)(*(long *)(param_1 + 0x490) + 8 + lVar3);
      }
      uVar2 = uVar2 + 1;
      lVar3 = lVar3 + 0x18;
    } while (uVar2 < *(ulong *)(param_1 + 0x498) / 0x18);
  }
  return 0;
}


// ==== so_addr2sym @ 0x64c0 (size 148)

long so_addr2sym(long param_1,ulong param_2)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  
  if (((((*(long *)(param_1 + 0x490) != 0) && (*(long *)(param_1 + 0x488) != 0)) &&
       (uVar1 = *(ulong *)(param_1 + 0x438), uVar1 != 0)) &&
      ((uVar1 <= param_2 && (param_2 <= *(long *)(param_1 + 0x440) + uVar1)))) &&
     (0x17 < *(ulong *)(param_1 + 0x498))) {
    uVar3 = *(ulong *)(param_1 + 0x498) / 0x18;
    plVar2 = (long *)(*(long *)(param_1 + 0x490) + 0x10);
    do {
      if (((*plVar2 != 0) && (plVar2[-1] + uVar1 <= param_2)) &&
         (param_2 <= plVar2[-1] + uVar1 + *plVar2)) {
        return *(long *)(param_1 + 0x488) + (ulong)*(uint *)(plVar2 + -2);
      }
      plVar2 = plVar2 + 3;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return 0;
}


// ==== so_fini @ 0x6560 (size 69)

undefined8 so_fini(long param_1)

{
  ulong uVar1;
  
  if (7 < *(ulong *)(param_1 + 0x4c8)) {
    uVar1 = 0;
    do {
      (**(code **)(*(long *)(param_1 + 0x4c0) + uVar1 * 8))();
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ulong *)(param_1 + 0x4c8) >> 3);
  }
  return 0;
}


// ==== so_close @ 0x65b0 (size 114)

undefined8 so_close(long param_1)

{
  if (*(long *)(param_1 + 0x468) != 0) {
    (*free)();
  }
  if (*(long *)(param_1 + 0x438) != 0) {
    __crt_syscall(0x49,*(long *)(param_1 + 0x438),*(undefined8 *)(param_1 + 0x440));
  }
  *(undefined1 (*) [32])(param_1 + 0x468) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [16])(param_1 + 0x488) = ZEXT416(0) << 0x20;
  *(undefined8 *)(param_1 + 0x498) = 0;
  *(undefined1 (*) [16])(param_1 + 0x438) = ZEXT416(0) << 0x20;
  return 0;
}


// ==== so_destroy @ 0x6630 (size 120)

void so_destroy(long param_1)

{
  if (*(long *)(param_1 + 0x468) != 0) {
    (*free)();
  }
  if (*(long *)(param_1 + 0x438) != 0) {
    __crt_syscall(0x49,*(long *)(param_1 + 0x438),*(undefined8 *)(param_1 + 0x440));
  }
  *(undefined1 (*) [32])(param_1 + 0x468) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [16])(param_1 + 0x488) = ZEXT416(0) << 0x20;
  *(undefined8 *)(param_1 + 0x498) = 0;
  *(undefined1 (*) [16])(param_1 + 0x438) = ZEXT416(0) << 0x20;
                    /* WARNING: Could not recover jumptable at 0x001066a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*free)(param_1);
  return;
}


// ==== __rtld_so_init @ 0x66b0 (size 239)

int __rtld_so_init(void)

{
  int iVar1;
  
  iVar1 = -1;
  strcmp = kernel_dynlib_dlsym(0xffffffff,2,"strcmp");
  if (strcmp != 0) {
    strcpy = kernel_dynlib_dlsym(0xffffffff,2,"strcpy");
    if (strcpy != 0) {
      malloc = kernel_dynlib_dlsym(0xffffffff,2,"malloc");
      if (malloc != 0) {
        calloc = kernel_dynlib_dlsym(0xffffffff,2,"calloc");
        if (calloc != 0) {
          memcpy = kernel_dynlib_dlsym(0xffffffff,2,"memcpy");
          if (memcpy != 0) {
            free = kernel_dynlib_dlsym(0xffffffff,2,&DAT_0010d085);
            iVar1 = -(uint)(free == 0);
          }
        }
      }
    }
  }
  return iVar1;
}


// ==== r_glob_dat @ 0x67a0 (size 257)

undefined8 r_glob_dat(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long local_38;
  
  lVar1 = *(long *)(param_1 + 0x490);
  lVar2 = *param_2;
  uVar3 = param_2[1];
  lVar4 = *(long *)(param_1 + 0x438);
  local_38 = 0;
  lVar5 = param_1;
  do {
    lVar7 = lVar5;
    lVar5 = *(long *)(lVar7 + 0x450);
  } while (lVar5 != 0);
  lVar8 = *(long *)(param_1 + 0x488) + (ulong)*(uint *)(lVar1 + (uVar3 >> 0x20) * 0x18);
  lVar5 = __rtld_lib_sym2lib(lVar7,lVar8);
  if (lVar5 == 0) {
LAB_00106828:
    lVar5 = __rtld_lib_sym2lib(param_1,lVar8);
    if (lVar5 != 0) {
      local_38 = __rtld_lib_sym2addr(lVar5,lVar8);
      if (local_38 != 0) goto LAB_0010684e;
    }
    uVar6 = 0;
    if ((*(byte *)(lVar1 + 4 + (uVar3 >> 0x20) * 0x18) & 0xf0) != 0x20) {
      klog_printf("%s: unable to resolve \'%s\'\n",param_1 + 0x38,lVar8);
      uVar6 = 0xffffffff;
    }
  }
  else {
    local_38 = __rtld_lib_sym2addr(lVar5,lVar8);
    if (local_38 == 0) goto LAB_00106828;
LAB_0010684e:
    (*memcpy)(lVar4 + lVar2,&local_38,8);
    uVar6 = 0;
  }
  return uVar6;
}


// ==== __rtld_sprx_new @ 0x68b0 (size 156)

undefined8 * __rtld_sprx_new(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(*calloc)(1,0x490);
  puVar1[0x8a] = param_1;
  *puVar1 = sprx_open;
  puVar1[1] = sprx_init;
  puVar1[2] = sprx_sym2addr;
  puVar1[3] = sprx_addr2sym;
  puVar1[4] = sprx_fini;
  puVar1[5] = sprx_close;
  puVar1[6] = sprx_destroy;
  *(undefined4 *)(puVar1 + 0x89) = 0;
  (*strcpy)(puVar1 + 7,param_2);
  return puVar1;
}


// ==== sprx_open @ 0x6950 (size 685)

undefined8 sprx_open(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  bool bVar7;
  undefined1 local_6e8 [1032];
  undefined1 local_2e0 [8];
  undefined8 local_2d8;
  undefined8 local_2b0;
  undefined8 local_2a8;
  undefined8 local_198;
  undefined1 local_160 [40];
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  long local_40;
  undefined4 local_34;
  
  local_34 = 0;
  lVar3 = param_1 + 0x38;
  iVar1 = (*strcmp)(lVar3,"libkernel.sprx");
  if (((iVar1 == 0) || (iVar1 = (*strcmp)(lVar3,"libkernel_web.sprx"), iVar1 == 0)) ||
     (iVar1 = (*strcmp)(lVar3,"libkernel_sys.sprx"), iVar1 == 0)) {
    lVar2 = kernel_dynlib_dlsym(0xffffffff,1,"sceKernelDlsym");
    if (lVar2 == 0) {
      local_34 = 0x2001;
    }
    else {
      local_34 = 1;
    }
LAB_00106abc:
    bVar7 = true;
    uVar5 = 0;
  }
  else {
    iVar1 = kernel_dynlib_handle(0xffffffff,lVar3,&local_34);
    if (-1 < iVar1) goto LAB_00106abc;
    iVar1 = __rtld_find_file(lVar3,local_6e8);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    puVar6 = &DAT_0010c1d8;
    uVar4 = 0;
    bVar7 = false;
    local_40 = param_1;
    do {
      iVar1 = (*strcmp)(lVar3,*(undefined8 *)(puVar6 + -2));
      if ((iVar1 == 0) && (iVar1 = (*sceSysmoduleLoadModuleInternal)(*puVar6), iVar1 != 0)) {
        klog_printf("sceSysmoduleLoadModuleInternal: 0x%x\n",iVar1);
        if (!bVar7) {
          return 0xffffffff;
        }
        break;
      }
      bVar7 = 0x87 < uVar4;
      uVar4 = uVar4 + 1;
      puVar6 = puVar6 + 4;
    } while (uVar4 != 0x89);
    local_34 = (*sceKernelLoadStartModule)(local_6e8,0,0,0,0,0);
    uVar5 = 1;
    param_1 = local_40;
  }
  iVar1 = kernel_dynlib_obj(0xffffffff,local_34,local_2e0);
  if (((-1 < iVar1) && (iVar1 = kernel_copyout(local_2d8,lVar3,0x400), -1 < iVar1)) &&
     (iVar1 = kernel_copyout(local_198,local_160,0x120), -1 < iVar1)) {
    lVar3 = (*malloc)(local_120);
    *(long *)(param_1 + 0x470) = lVar3;
    if (lVar3 == 0) {
LAB_00106bfa:
      klog_perror("malloc");
      return 0xffffffff;
    }
    iVar1 = kernel_copyout(local_128,lVar3,local_120);
    if (-1 < iVar1) {
      lVar3 = (*malloc)(local_130);
      *(long *)(param_1 + 0x478) = lVar3;
      if (lVar3 == 0) goto LAB_00106bfa;
      iVar1 = kernel_copyout(local_138,lVar3,local_130);
      if ((bool)(bVar7 & -1 < iVar1)) {
        *(undefined4 *)(param_1 + 0x468) = local_34;
        *(undefined4 *)(param_1 + 0x488) = uVar5;
        *(undefined8 *)(param_1 + 0x438) = local_2b0;
        *(undefined8 *)(param_1 + 0x440) = local_2a8;
        *(undefined8 *)(param_1 + 0x480) = local_130;
        return 0;
      }
    }
  }
  klog_puts("Unknown kernel I/O error");
  return 0xffffffff;
}


// ==== sprx_init @ 0x6c10 (size 3)

undefined8 sprx_init(void)

{
  return 0;
}


// ==== sprx_sym2addr @ 0x6c20 (size 247)

long sprx_sym2addr(long param_1,undefined8 param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined1 local_3c [12];
  
  if (*(long *)(param_1 + 0x478) == 0) {
    return 0;
  }
  if (((*(long *)(param_1 + 0x470) != 0) && (*(long *)(param_1 + 0x438) != 0)) &&
     (nid_encode(param_2,local_3c), 0x17 < *(ulong *)(param_1 + 0x480))) {
    lVar3 = 0;
    uVar2 = 0;
    do {
      if ((*(long *)(*(long *)(param_1 + 0x478) + 0x10 + lVar3) != 0) &&
         ((iVar1 = (*strncmp)(local_3c,(ulong)*(uint *)(*(long *)(param_1 + 0x478) + lVar3) +
                                       *(long *)(param_1 + 0x470),0xb), iVar1 == 0 ||
          (iVar1 = (*strncmp)(param_2,(ulong)*(uint *)(*(long *)(param_1 + 0x478) + lVar3) +
                                      *(long *)(param_1 + 0x470),0xb), iVar1 == 0)))) {
        return *(long *)(param_1 + 0x438) + *(long *)(*(long *)(param_1 + 0x478) + 8 + lVar3);
      }
      uVar2 = uVar2 + 1;
      lVar3 = lVar3 + 0x18;
    } while (uVar2 < *(ulong *)(param_1 + 0x480) / 0x18);
  }
  return 0;
}


// ==== sprx_addr2sym @ 0x6d30 (size 148)

long sprx_addr2sym(long param_1,ulong param_2)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  
  if (((((*(long *)(param_1 + 0x478) != 0) && (*(long *)(param_1 + 0x470) != 0)) &&
       (uVar1 = *(ulong *)(param_1 + 0x438), uVar1 != 0)) &&
      ((uVar1 <= param_2 && (param_2 <= *(long *)(param_1 + 0x440) + uVar1)))) &&
     (0x17 < *(ulong *)(param_1 + 0x480))) {
    uVar3 = *(ulong *)(param_1 + 0x480) / 0x18;
    plVar2 = (long *)(*(long *)(param_1 + 0x478) + 0x10);
    do {
      if (((*plVar2 != 0) && (plVar2[-1] + uVar1 <= param_2)) &&
         (param_2 <= plVar2[-1] + uVar1 + *plVar2)) {
        return *(long *)(param_1 + 0x470) + (ulong)*(uint *)(plVar2 + -2);
      }
      plVar2 = plVar2 + 3;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return 0;
}


// ==== sprx_fini @ 0x6dd0 (size 3)

undefined8 sprx_fini(void)

{
  return 0;
}


// ==== sprx_close @ 0x6de0 (size 142)

undefined8 sprx_close(long param_1)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if ((*(int *)(param_1 + 0x488) != 0) &&
     (uVar1 = (*sceKernelStopUnloadModule)(*(undefined4 *)(param_1 + 0x468),0,0,0,0,0),
     (int)uVar1 != 0)) {
    return uVar1;
  }
  if (*(long *)(param_1 + 0x470) != 0) {
    (*free)();
  }
  if (*(long *)(param_1 + 0x478) != 0) {
    (*free)();
  }
  *(undefined4 *)(param_1 + 0x468) = 0xffffffff;
  auVar2._0_12_ = ZEXT812(0);
  auVar2._12_4_ = 0;
  *(undefined1 (*) [16])(param_1 + 0x470) = auVar2;
  *(undefined8 *)(param_1 + 0x480) = 0;
  *(undefined1 (*) [16])(param_1 + 0x438) = auVar2;
  *(undefined4 *)(param_1 + 0x488) = 0;
  return 0;
}


// ==== sprx_destroy @ 0x6e70 (size 158)

void sprx_destroy(long param_1)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  if (*(int *)(param_1 + 0x488) != 0) {
    iVar1 = (*sceKernelStopUnloadModule)(*(undefined4 *)(param_1 + 0x468),0,0,0,0,0);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x488) = 0;
    }
  }
  if (*(long *)(param_1 + 0x470) != 0) {
    (*free)();
  }
  if (*(long *)(param_1 + 0x478) != 0) {
    (*free)();
  }
  *(undefined4 *)(param_1 + 0x468) = 0xffffffff;
  auVar2._0_12_ = ZEXT812(0);
  auVar2._12_4_ = 0;
  *(undefined1 (*) [16])(param_1 + 0x470) = auVar2;
  *(undefined8 *)(param_1 + 0x480) = 0;
  *(undefined1 (*) [16])(param_1 + 0x438) = auVar2;
  *(undefined4 *)(param_1 + 0x488) = 0;
                    /* WARNING: Could not recover jumptable at 0x00106f08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*free)(param_1);
  return;
}


// ==== __rtld_sprx_init @ 0x6f10 (size 462)

int __rtld_sprx_init(void)

{
  int iVar1;
  undefined8 in_RAX;
  long lVar2;
  uint uVar3;
  undefined8 uStack_28;
  
  iVar1 = -1;
  uStack_28 = in_RAX;
  lVar2 = kernel_dynlib_dlsym(0xffffffff,1,"sceKernelDlsym");
  uVar3 = (uint)(lVar2 == 0) << 0xd | 1;
  sceKernelLoadStartModule =
       (code *)kernel_dynlib_dlsym(0xffffffff,uVar3,"sceKernelLoadStartModule");
  if (((((sceKernelLoadStartModule != (code *)0x0) &&
        (sceKernelStopUnloadModule =
              kernel_dynlib_dlsym(0xffffffff,uVar3,"sceKernelStopUnloadModule"),
        sceKernelStopUnloadModule != 0)) &&
       (strcpy = kernel_dynlib_dlsym(0xffffffff,2,"strcpy"), strcpy != 0)) &&
      ((strcmp = kernel_dynlib_dlsym(0xffffffff,2,"strcmp"), strcmp != 0 &&
       (strncmp = kernel_dynlib_dlsym(0xffffffff,2,"strncmp"), strncmp != 0)))) &&
     ((calloc = kernel_dynlib_dlsym(0xffffffff,2,"calloc"), calloc != 0 &&
      ((malloc = kernel_dynlib_dlsym(0xffffffff,2,"malloc"), malloc != 0 &&
       (free = kernel_dynlib_dlsym(0xffffffff,2,&DAT_0010d085), free != 0)))))) {
    iVar1 = kernel_dynlib_handle(0xffffffff,"libSceSysmodule.sprx",(long)&uStack_28 + 4);
    if (iVar1 != 0) {
      iVar1 = (*sceKernelLoadStartModule)("/system/common/lib/libSceSysmodule.sprx",0,0,0,0,0);
      uStack_28 = CONCAT44(iVar1,(undefined4)uStack_28);
      if (iVar1 == 0) {
        return -1;
      }
    }
    sceSysmoduleLoadModuleInternal =
         kernel_dynlib_dlsym(0xffffffff,uStack_28._4_4_,"sceSysmoduleLoadModuleInternal");
    iVar1 = -(uint)(sceSysmoduleLoadModuleInternal == 0);
  }
  return iVar1;
}


// ==== __rtld_payload_new @ 0x70e0 (size 228)

undefined8 * __rtld_payload_new(undefined8 param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)(*calloc)(1,0x480);
  uVar1 = __crt_syscall(0x14);
  *puVar2 = payload_open;
  puVar2[1] = payload_init;
  puVar2[2] = payload_sym2addr;
  puVar2[3] = payload_addr2sym;
  puVar2[4] = payload_fini;
  puVar2[5] = payload_close;
  puVar2[6] = payload_destroy;
  *(undefined4 *)(puVar2 + 0x89) = 0;
  puVar2[0x87] = 0x100000;
  puVar2[0x88] = 0xe893c;
  (*strcpy)(puVar2 + 7,param_1);
  __crt_syscall(0x268,uVar1,puVar2 + 7,0x400);
  return puVar2;
}


// ==== payload_open @ 0x71d0 (size 1233)

int payload_open(long param_1)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  long lVar5;
  long lVar6;
  qword *pqVar7;
  ulong *puVar8;
  bool bVar9;
  qword qVar10;
  uint uVar11;
  char *pcVar12;
  ulong uVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  long *plVar18;
  ulong local_60;
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  byte local_31;
  
  pqVar7 = &_DYNAMIC[0].d_val;
  puVar4 = (uint *)0x0;
  qVar10 = 0;
  local_60 = 0;
  plVar18 = (long *)0x0;
  local_58 = 0;
  do {
    switch(((Elf64_Dyn *)(pqVar7 + -1))->d_tag) {
    case DT_NULL:
      goto switchD_00107228_caseD_0;
    case DT_PLTRELSZ:
      local_60 = *pqVar7;
    case DT_NEEDED:
    case DT_PLTGOT:
    case DT_HASH:
    case DT_RELAENT:
    case DT_STRSZ:
    case DT_SYMENT:
    case DT_INIT:
    case DT_FINI:
    case DT_SONAME:
    case DT_RPATH:
    case DT_SYMBOLIC:
    case DT_REL:
    case DT_RELSZ:
    case DT_RELENT:
    case DT_PLTREL:
    case DT_DEBUG:
    case DT_TEXTREL:
switchD_00107228_caseD_1:
      pqVar7 = pqVar7 + 2;
      break;
    case DT_STRTAB:
      *(qword *)(param_1 + 0x470) = *(long *)(param_1 + 0x438) + *pqVar7;
      pqVar7 = pqVar7 + 2;
      break;
    case DT_SYMTAB:
      *(qword *)(param_1 + 0x468) = *(long *)(param_1 + 0x438) + *pqVar7;
      pqVar7 = pqVar7 + 2;
      break;
    case DT_RELA:
      plVar18 = (long *)(*(long *)(param_1 + 0x438) + *pqVar7);
      pqVar7 = pqVar7 + 2;
      break;
    case DT_RELASZ:
      qVar10 = *pqVar7;
      pqVar7 = pqVar7 + 2;
      break;
    case DT_JMPREL:
      local_58 = *(long *)(param_1 + 0x438) + *pqVar7;
      pqVar7 = pqVar7 + 2;
      break;
    default:
      if (((Elf64_Dyn *)(pqVar7 + -1))->d_tag != DT_GNU_HASH) goto switchD_00107228_caseD_1;
      puVar4 = (uint *)(*(long *)(param_1 + 0x438) + *pqVar7);
      pqVar7 = pqVar7 + 2;
    }
  } while( true );
switchD_00107228_caseD_0:
  if (puVar4 != (uint *)0x0) {
    uVar17 = (ulong)*puVar4;
    if (uVar17 == 0) {
      lVar5 = 0x18;
    }
    else {
      uVar13 = 0;
      uVar11 = 0;
      do {
        uVar2 = puVar4[(ulong)puVar4[2] * 2 + uVar13 + 4];
        uVar14 = uVar11;
        if (puVar4[(ulong)puVar4[2] * 2 + uVar13 + 4] != 0) {
          do {
            uVar14 = uVar2;
            uVar2 = uVar14 + 1;
          } while ((puVar4[(ulong)puVar4[2] * 2 + uVar17 + (ulong)(uVar14 - puVar4[1]) + 4] & 1) ==
                   0);
          if (uVar14 <= uVar11) {
            uVar14 = uVar11;
          }
        }
        uVar11 = uVar14;
        uVar13 = uVar13 + 1;
      } while (uVar13 != uVar17);
      lVar5 = (ulong)(uVar11 + 1) * 0x18;
    }
    *(long *)(param_1 + 0x478) = lVar5;
  }
  pqVar7 = &_DYNAMIC[0].d_val;
  do {
    if (((Elf64_Dyn *)(pqVar7 + -1))->d_tag == DT_NEEDED) {
      lVar16 = *(long *)(param_1 + 0x470) + *pqVar7;
      lVar5 = __rtld_lib_new(param_1,lVar16);
      if (lVar5 == 0) {
        klog_printf("Unable to load %s\n",lVar16);
LAB_001073b7:
        iVar3 = -1;
      }
      else {
        iVar3 = __rtld_lib_open(lVar5);
        if (iVar3 < 0) {
          klog_printf("unable to load \'%s\'\n",lVar16);
          __rtld_lib_destroy(lVar5);
          goto LAB_001073b7;
        }
        iVar3 = __rtld_lib_append_dep(param_1,lVar5);
      }
      if (iVar3 != 0) {
        return -1;
      }
    }
    else if (((Elf64_Dyn *)(pqVar7 + -1))->d_tag == DT_NULL) {
      if (qVar10 < 0x18) goto LAB_001073f1;
      uVar17 = qVar10 / 0x18;
      break;
    }
    pqVar7 = pqVar7 + 2;
  } while( true );
  do {
    lVar5 = plVar18[1];
    switch((int)lVar5) {
    case 1:
      local_48 = *(long *)(param_1 + 0x468);
      local_50 = ((ulong)plVar18[1] >> 0x20) * 3;
      lVar5 = (ulong)*(uint *)(local_48 + ((ulong)plVar18[1] >> 0x20) * 0x18) +
              *(long *)(param_1 + 0x470);
      lVar16 = *(long *)(param_1 + 0x438) + *plVar18;
      local_40 = 0;
      lVar6 = __rtld_lib_sym2lib(param_1,lVar5);
      if ((lVar6 != 0) && (local_40 = __rtld_lib_sym2addr(lVar6,lVar5), local_40 != 0)) {
        local_40 = local_40 + plVar18[2];
        break;
      }
LAB_00107530:
      if ((*(byte *)(local_48 + 4 + local_50 * 8) & 0xf0) != 0x20) {
        pcVar12 = "Unable to resolve \'%s\'\n";
LAB_001076c9:
        klog_printf(pcVar12,lVar5);
        return -1;
      }
      goto LAB_00107547;
    default:
      pcVar12 = "Unsupported relocation type %x\n";
      goto LAB_001076c9;
    case 6:
    case 7:
      local_48 = *(long *)(param_1 + 0x468);
      local_50 = ((ulong)plVar18[1] >> 0x20) * 3;
      lVar5 = (ulong)*(uint *)(local_48 + ((ulong)plVar18[1] >> 0x20) * 0x18) +
              *(long *)(param_1 + 0x470);
      lVar16 = *(long *)(param_1 + 0x438) + *plVar18;
      local_40 = 0;
      lVar6 = __rtld_lib_sym2lib(param_1,lVar5);
      if ((lVar6 == 0) || (local_40 = __rtld_lib_sym2addr(lVar6,lVar5), local_40 == 0))
      goto LAB_00107530;
      break;
    case 8:
      lVar16 = *plVar18 + *(long *)(param_1 + 0x438);
      local_40 = *(long *)(param_1 + 0x438) + plVar18[2];
    }
    (*memcpy)(lVar16,&local_40,8);
LAB_00107547:
    plVar18 = plVar18 + 3;
    uVar17 = uVar17 - 1;
  } while (uVar17 != 0);
LAB_001073f1:
  uVar11 = (uint)(0x17 < local_60);
  if (0x17 < local_60) {
    puVar8 = (ulong *)(local_58 + 8);
    uVar17 = 1;
    bVar9 = true;
    do {
      if ((int)*puVar8 == 7) {
        lVar5 = *(long *)(param_1 + 0x468);
        uVar13 = *puVar8;
        lVar15 = (ulong)*(uint *)(lVar5 + (uVar13 >> 0x20) * 0x18) + *(long *)(param_1 + 0x470);
        lVar16 = *(long *)(param_1 + 0x438);
        uVar1 = puVar8[-1];
        local_40 = 0;
        local_31 = bVar9;
        lVar6 = __rtld_lib_sym2lib(param_1,lVar15);
        if ((lVar6 == 0) || (local_40 = __rtld_lib_sym2addr(lVar6,lVar15), local_40 == 0)) {
          if ((*(byte *)(lVar5 + 4 + (uVar13 >> 0x20) * 0x18) & 0xf0) != 0x20) {
            klog_printf("Unable to resolve \'%s\'\n",lVar15);
            uVar11 = (uint)local_31;
            break;
          }
        }
        else {
          (*memcpy)(lVar16 + uVar1,&local_40,8);
        }
      }
      else {
        klog_printf("Unsupported plt type %x\n");
      }
      bVar9 = uVar17 < local_60 / 0x18;
      uVar11 = (uint)bVar9;
      puVar8 = puVar8 + 3;
      lVar5 = (1 - local_60 / 0x18) + uVar17;
      uVar17 = uVar17 + 1;
    } while (lVar5 != 1);
  }
  return -(uVar11 & 1);
}


// ==== payload_init @ 0x76e0 (size 109)

/* WARNING: Removing unreachable block (ram,0x001076fe) */
/* WARNING: Removing unreachable block (ram,0x00107720) */

undefined8 payload_init(void)

{
  return 0;
}


// ==== payload_sym2addr @ 0x7750 (size 178)

long payload_sym2addr(long param_1,undefined8 param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  
  if (*(long *)(param_1 + 0x468) == 0) {
    return 0;
  }
  if ((*(long *)(param_1 + 0x470) != 0) && (0x17 < *(ulong *)(param_1 + 0x478))) {
    lVar3 = 0;
    uVar2 = 0;
    do {
      if ((*(long *)(*(long *)(param_1 + 0x468) + 0x10 + lVar3) != 0) &&
         (iVar1 = (*strcmp)(param_2,(ulong)*(uint *)(*(long *)(param_1 + 0x468) + lVar3) +
                                    *(long *)(param_1 + 0x470)), iVar1 == 0)) {
        return *(long *)(param_1 + 0x438) + *(long *)(*(long *)(param_1 + 0x468) + 8 + lVar3);
      }
      uVar2 = uVar2 + 1;
      lVar3 = lVar3 + 0x18;
    } while (uVar2 < *(ulong *)(param_1 + 0x478) / 0x18);
  }
  return 0;
}


// ==== payload_addr2sym @ 0x7810 (size 141)

long payload_addr2sym(long param_1,ulong param_2)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  
  if ((((*(long *)(param_1 + 0x468) != 0) && (*(long *)(param_1 + 0x470) != 0)) &&
      (uVar1 = *(ulong *)(param_1 + 0x438), uVar1 <= param_2)) &&
     ((param_2 <= *(long *)(param_1 + 0x440) + uVar1 && (0x17 < *(ulong *)(param_1 + 0x478))))) {
    uVar3 = *(ulong *)(param_1 + 0x478) / 0x18;
    plVar2 = (long *)(*(long *)(param_1 + 0x468) + 0x10);
    do {
      if (((*plVar2 != 0) && (plVar2[-1] + uVar1 <= param_2)) &&
         (param_2 <= plVar2[-1] + uVar1 + *plVar2)) {
        return *(long *)(param_1 + 0x470) + (ulong)*(uint *)(plVar2 + -2);
      }
      plVar2 = plVar2 + 3;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return 0;
}


// ==== payload_fini @ 0x78a0 (size 89)

/* WARNING: Removing unreachable block (ram,0x001078ba) */
/* WARNING: Removing unreachable block (ram,0x001078e0) */

undefined8 payload_fini(void)

{
  return 0;
}


// ==== payload_close @ 0x7900 (size 3)

undefined8 payload_close(void)

{
  return 0;
}


// ==== payload_destroy @ 0x7910 (size 6)

void payload_destroy(void)

{
                    /* WARNING: Could not recover jumptable at 0x00107910. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*free)();
  return;
}


// ==== __rtld_payload_init @ 0x7920 (size 200)

int __rtld_payload_init(void)

{
  int iVar1;
  
  iVar1 = -1;
  calloc = kernel_dynlib_dlsym(0xffffffff,2,"calloc");
  if (calloc != 0) {
    memcpy = kernel_dynlib_dlsym(0xffffffff,2,"memcpy");
    if (memcpy != 0) {
      free = kernel_dynlib_dlsym(0xffffffff,2,&DAT_0010d085);
      if (free != 0) {
        strcpy = kernel_dynlib_dlsym(0xffffffff,2,"strcpy");
        if (strcpy != 0) {
          strcmp = kernel_dynlib_dlsym(0xffffffff,2,"strcmp");
          iVar1 = -(uint)(strcmp == 0);
        }
      }
    }
  }
  return iVar1;
}


// ==== __dlopen @ 0x79f0 (size 215)

long __dlopen(long param_1,ulong param_2)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  
  if ((param_2 & 3) == 0) {
    g_dlerrno = 0x16;
  }
  else {
    if (((param_2 & 0x200) == 0) && ((param_2 & 0x2000) == 0)) {
      if (param_1 == 0) {
        return g_root;
      }
      lVar2 = __rtld_lib_new(g_root,param_1);
      if (lVar2 == 0) {
        g_dlerrno = 0xc;
        lVar2 = 0;
      }
      else {
        g_dlerrno = __rtld_lib_open(lVar2);
        if (g_dlerrno == 0) {
          if ((param_2 & 0x100) != 0) {
            __rtld_lib_append_dep(g_root,lVar2);
          }
          uVar1 = (*getargc)();
          uVar3 = (*getargv)();
          __rtld_lib_init(lVar2,uVar1,uVar3,environ);
          g_dlerrno = 0;
        }
        else {
          __rtld_lib_destroy(lVar2);
          lVar2 = 0;
        }
      }
      return lVar2;
    }
    g_dlerrno = 0x4e;
  }
  return 0;
}


// ==== __dladdr @ 0x7ad0 (size 120)

bool __dladdr(undefined8 param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = __rtld_lib_addr2lib(g_root,param_1);
  if (lVar1 == 0) {
    g_dlerrno = 0x16;
  }
  else {
    *param_2 = lVar1 + 0x38;
    param_2[1] = *(long *)(lVar1 + 0x438);
    lVar2 = __rtld_lib_addr2sym(lVar1,param_1);
    param_2[2] = lVar2;
    lVar2 = __rtld_lib_sym2addr(lVar1,lVar2);
    param_2[3] = lVar2;
  }
  return lVar1 != 0;
}


// ==== __dlsym @ 0x7b50 (size 93)

long __dlsym(long param_1,undefined8 param_2)

{
  long lVar1;
  undefined4 uVar2;
  
  uVar2 = 0x4e;
  if ((1 < param_1 + 1U) && (param_1 != -3)) {
    if (param_1 == -2) {
      param_1 = g_root;
    }
    lVar1 = __rtld_lib_sym2lib(param_1);
    uVar2 = 0x16;
    if ((lVar1 != 0) && (lVar1 = __rtld_lib_sym2addr(lVar1,param_2), lVar1 != 0)) {
      return lVar1;
    }
  }
  g_dlerrno = uVar2;
  return 0;
}


// ==== __dlclose @ 0x7bb0 (size 82)

undefined4 __dlclose(long param_1)

{
  if ((param_1 != 0) && (g_root != param_1)) {
    __rtld_lib_fini();
    g_dlerrno = __rtld_lib_close(param_1);
    __rtld_lib_destroy(param_1);
    return g_dlerrno;
  }
  g_dlerrno = 0xffffffff;
  return 0xffffffff;
}


// ==== __dlerror @ 0x7c10 (size 24)

undefined8 __dlerror(void)

{
  undefined8 uVar1;
  
  if (g_dlerrno != 0) {
                    /* WARNING: Could not recover jumptable at 0x00107c23. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*_Strerror)(g_dlerrno,0);
    return uVar1;
  }
  return 0;
}


// ==== __rtld_dlfcn_setroot @ 0x7c30 (size 8)

void __rtld_dlfcn_setroot(undefined8 param_1)

{
  g_root = param_1;
  return;
}


// ==== __rtld_dlfcn_init @ 0x7c40 (size 353)

undefined8 __rtld_dlfcn_init(void)

{
  undefined8 uVar1;
  
  uVar1 = 0xffffffff;
  calloc = kernel_dynlib_dlsym(0xffffffff,2,"calloc");
  if (((calloc != 0) && (free = kernel_dynlib_dlsym(0xffffffff,2,&DAT_0010d085), free != 0)) &&
     (_Strerror = kernel_dynlib_dlsym(0xffffffff,2,"_Strerror"), _Strerror != 0)) {
    getargc = kernel_dynlib_dlsym(0xffffffff,1,"getargc");
    if ((getargc == 0) && (getargc = kernel_dynlib_dlsym(0xffffffff,0x2001,"getargc"), getargc == 0)
       ) {
      return 0xffffffff;
    }
    getargv = kernel_dynlib_dlsym(0xffffffff,1,"getargv");
    if ((getargv == 0) && (getargv = kernel_dynlib_dlsym(0xffffffff,0x2001,"getargv"), getargv == 0)
       ) {
      return 0xffffffff;
    }
    environ = kernel_dynlib_dlsym(0xffffffff,1,"environ");
    if ((environ == 0) && (environ = kernel_dynlib_dlsym(0xffffffff,0x2001,"environ"), environ == 0)
       ) {
      return 0xffffffff;
    }
    uVar1 = 0;
  }
  return uVar1;
}


// ==== mdbg_copyout @ 0x7db0 (size 43)

void mdbg_copyout(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 local_28 [2];
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  local_28[0] = param_1;
  local_20 = param_2;
  local_18 = param_3;
  local_10 = param_4;
  mdbg_memop(0x12,local_28);
  return;
}


// ==== mdbg_memop @ 0x7de0 (size 307)

uint mdbg_memop(uint param_1,int *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  undefined1 local_68 [16];
  undefined8 local_58;
  ulong local_50;
  long local_48;
  int local_40 [2];
  long local_38;
  
  iVar2 = __crt_syscall(0x14);
  local_58 = 1;
  if (*param_2 < 0) {
    *param_2 = iVar2;
  }
  local_50 = (ulong)param_1;
  iVar3 = kernel_get_ucred_caps(iVar2,local_68);
  uVar5 = 0xffffffff;
  if (iVar3 == 0) {
    local_48 = kernel_get_ucred_authid(iVar2);
    if (local_48 != 0) {
      iVar3 = kernel_set_ucred_authid(iVar2,0x4800000000000006);
      if (iVar3 == 0) {
        iVar3 = kernel_set_ucred_caps(iVar2,mdbg_memop_privcaps);
        if (iVar3 == 0) {
          while( true ) {
            local_40[0] = 0;
            local_38 = 0;
            lVar4 = __crt_syscall(0x23d,&local_58,param_2,local_40);
            if (lVar4 == -1) break;
            *(long *)(param_2 + 2) = *(long *)(param_2 + 2) + local_38;
            *(long *)(param_2 + 4) = *(long *)(param_2 + 4) + local_38;
            lVar1 = *(long *)(param_2 + 6);
            *(long *)(param_2 + 6) = lVar1 - local_38;
            if (((local_40[0] == 0) || (local_38 == 0)) || (lVar1 == local_38)) break;
          }
          iVar3 = kernel_set_ucred_authid(iVar2,local_48);
          if (iVar3 == 0) {
            iVar2 = kernel_set_ucred_caps(iVar2,local_68);
            uVar5 = -(uint)(iVar2 != 0) | (uint)lVar4;
          }
        }
      }
    }
  }
  return uVar5;
}


// ==== mdbg_copyin @ 0x7f20 (size 43)

void mdbg_copyin(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 local_28 [2];
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  local_28[0] = param_1;
  local_20 = param_3;
  local_18 = param_2;
  local_10 = param_4;
  mdbg_memop(0x13,local_28);
  return;
}


// ==== mdbg_setchar @ 0x7f50 (size 54)

void mdbg_setchar(undefined4 param_1,undefined8 param_2,undefined1 param_3)

{
  undefined4 local_30 [2];
  undefined8 local_28;
  undefined1 *local_20;
  undefined8 local_18;
  undefined1 local_9;
  
  local_20 = &local_9;
  local_18 = 1;
  local_30[0] = param_1;
  local_28 = param_2;
  local_9 = param_3;
  mdbg_memop(0x13,local_30);
  return;
}


// ==== mdbg_setshort @ 0x7f90 (size 55)

void mdbg_setshort(undefined4 param_1,undefined8 param_2,undefined2 param_3)

{
  undefined4 local_30 [2];
  undefined8 local_28;
  undefined2 *local_20;
  undefined8 local_18;
  undefined2 local_a;
  
  local_20 = &local_a;
  local_18 = 2;
  local_30[0] = param_1;
  local_28 = param_2;
  local_a = param_3;
  mdbg_memop(0x13,local_30);
  return;
}


// ==== mdbg_setint @ 0x7fd0 (size 54)

void mdbg_setint(undefined4 param_1,undefined8 param_2,undefined4 param_3)

{
  undefined4 local_30 [2];
  undefined8 local_28;
  undefined4 *local_20;
  undefined8 local_18;
  undefined4 local_c;
  
  local_20 = &local_c;
  local_18 = 4;
  local_30[0] = param_1;
  local_28 = param_2;
  local_c = param_3;
  mdbg_memop(0x13,local_30);
  return;
}


// ==== mdbg_setlong @ 0x8010 (size 55)

void mdbg_setlong(undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 local_30 [2];
  undefined8 local_28;
  undefined8 *local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  local_20 = &local_10;
  local_18 = 8;
  local_30[0] = param_1;
  local_28 = param_2;
  local_10 = param_3;
  mdbg_memop(0x13,local_30);
  return;
}


// ==== mdbg_getlong @ 0x8050 (size 63)

undefined8 mdbg_getlong(undefined4 param_1,undefined8 param_2)

{
  undefined4 local_30 [2];
  undefined8 local_28;
  undefined8 *local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  local_10 = 0;
  local_20 = &local_10;
  local_18 = 8;
  local_30[0] = param_1;
  local_28 = param_2;
  mdbg_memop(0x12,local_30);
  return local_10;
}


// ==== mdbg_getint @ 0x8090 (size 61)

undefined4 mdbg_getint(undefined4 param_1,undefined8 param_2)

{
  undefined4 local_30 [2];
  undefined8 local_28;
  undefined4 *local_20;
  undefined8 local_18;
  undefined4 local_c;
  
  local_c = 0;
  local_20 = &local_c;
  local_18 = 4;
  local_30[0] = param_1;
  local_28 = param_2;
  mdbg_memop(0x12,local_30);
  return local_c;
}


// ==== mdbg_getshort @ 0x80d0 (size 61)

undefined2 mdbg_getshort(undefined4 param_1,undefined8 param_2)

{
  undefined4 local_30 [2];
  undefined8 local_28;
  undefined2 *local_20;
  undefined8 local_18;
  undefined2 local_a;
  
  local_a = 0;
  local_20 = &local_a;
  local_18 = 2;
  local_30[0] = param_1;
  local_28 = param_2;
  mdbg_memop(0x12,local_30);
  return local_a;
}


// ==== mdbg_getchar @ 0x8110 (size 59)

undefined1 mdbg_getchar(undefined4 param_1,undefined8 param_2)

{
  undefined4 local_30 [2];
  undefined8 local_28;
  undefined1 *local_20;
  undefined8 local_18;
  undefined1 local_9;
  
  local_9 = 0;
  local_20 = &local_9;
  local_18 = 1;
  local_30[0] = param_1;
  local_28 = param_2;
  mdbg_memop(0x12,local_30);
  return local_9;
}


// ==== __patch_init @ 0x8150 (size 272)

int __patch_init(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  uint local_48;
  undefined4 uStack_44;
  undefined8 local_28;
  byte local_19;
  
  uVar1 = __crt_syscall(0x14);
  iVar2 = kernel_get_ucred_caps(uVar1,&local_28);
  iVar3 = -1;
  if ((iVar2 == 0) && (iVar2 = kernel_get_ucred_attrs(uVar1,&local_48), iVar2 == 0)) {
    local_28._0_6_ = CONCAT15(0x1c,(undefined5)local_28);
    local_28 = CONCAT17(0x40,(undefined7)local_28);
    local_19 = local_19 | 0x40;
    local_48 = local_48 | 0x80000000;
    iVar2 = kernel_set_ucred_caps(uVar1,&local_28);
    if (iVar2 == 0) {
      iVar3 = kernel_set_ucred_attrs(uVar1,&local_48);
      iVar3 = -(uint)(iVar3 != 0);
      if (iVar3 == 0) {
        uVar1 = __crt_syscall(0x14);
        lVar4 = kernel_get_proc(uVar1);
        iVar3 = -1;
        if ((lVar4 != 0) && (iVar2 = kernel_copyout(lVar4 + 1000,&local_48,8), -1 < iVar2)) {
          local_28 = 0;
          iVar2 = kernel_copyin(&local_28,CONCAT44(uStack_44,local_48) + 0xf0,8);
          if (-1 < iVar2) {
            local_28 = 0xffffffffffffffff;
            iVar3 = kernel_copyin(&local_28,CONCAT44(uStack_44,local_48) + 0xf8,8);
            iVar3 = iVar3 >> 0x1f;
          }
        }
      }
    }
  }
  return iVar3;
}


// ==== kernel_proc_copyin @ 0x8260 (size 530)

int kernel_proc_copyin(undefined4 param_1,long param_2,long param_3,undefined8 *param_4)

{
  sbyte sVar1;
  sbyte sVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  byte bVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong local_70;
  long local_60;
  long local_58;
  ulong local_50;
  undefined8 *local_48;
  ulong local_40;
  bool local_31;
  
  iVar4 = mdbg_copyin();
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    lVar6 = kernel_get_proc(param_1);
    iVar4 = -1;
    if (lVar6 != 0) {
      iVar5 = kernel_copyout(lVar6 + 0x200,&local_60,8);
      if (iVar5 == 0) {
        puVar10 = &KERNEL_OFFSET_VMSPACE_VM_PMAP;
        if (KERNEL_OFFSET_VMSPACE_VM_PMAP != 0) {
          iVar5 = kernel_copyout(KERNEL_OFFSET_VMSPACE_VM_PMAP + 0x20 + local_60,&local_58,8);
          if (iVar5 == 0) {
            iVar5 = kernel_copyout(local_60 + 0x28 + KERNEL_OFFSET_VMSPACE_VM_PMAP,&local_50,8);
            if (iVar5 == 0) {
              local_31 = param_4 != (undefined8 *)0x0;
              if (local_31) {
                puVar7 = (undefined8 *)0x0;
                do {
                  lVar6 = local_58 - local_50;
                  local_40 = local_50;
                  uVar9 = 0x30;
                  local_48 = puVar10;
                  do {
                    local_40 = local_40 & 0xffffffffff000;
                    iVar4 = kernel_copyout(local_40 + lVar6 +
                                           (ulong)((uint)((ulong)((long)puVar7 + param_3) >>
                                                         ((ulong)((int)uVar9 - 9) & 0x3f)) & 0x1ff)
                                           * 8,&local_40,8);
                    if ((iVar4 != 0) || ((local_40 & 1) == 0)) break;
                    if ((uVar9 == 0x15) || ((local_40 & 0x80) != 0)) {
                      bVar8 = (char)uVar9 - 9;
                      uVar9 = local_40 & 0x10000000000000U - (1L << ((ulong)bVar8 & 0x3f));
                      sVar1 = (bVar8 < 0x41) * ('@' - bVar8);
                      sVar2 = (bVar8 < 0x41) * ('@' - bVar8);
                      local_70 = (ulong)((long)puVar7 + param_3 << sVar2) >> sVar2 | uVar9;
                      puVar10 = (undefined8 *)
                                ((((ulong)(-1L << sVar1) >> sVar1 | uVar9) - local_70) + 1);
                      bVar3 = true;
                      goto LAB_0010840f;
                    }
                    uVar9 = uVar9 - 9;
                  } while (0x14 < uVar9);
                  bVar3 = false;
                  puVar10 = local_48;
LAB_0010840f:
                  if (!bVar3) break;
                  if (param_4 <= puVar10) {
                    puVar10 = param_4;
                  }
                  iVar4 = kernel_copyin(param_2 + (long)puVar7,(local_58 + local_70) - local_50,
                                        puVar10);
                  if (iVar4 != 0) break;
                  puVar7 = (undefined8 *)((long)puVar7 + (long)puVar10);
                  local_31 = puVar7 < param_4;
                } while (local_31);
              }
              iVar4 = -(local_31 & 1);
            }
          }
        }
      }
    }
  }
  return iVar4;
}


// ==== kernel_proc_copyout @ 0x8480 (size 531)

int kernel_proc_copyout(undefined4 param_1,long param_2,long param_3,undefined8 *param_4)

{
  sbyte sVar1;
  sbyte sVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  byte bVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong local_70;
  long local_60;
  long local_58;
  ulong local_50;
  undefined8 *local_48;
  ulong local_40;
  bool local_31;
  
  iVar4 = mdbg_copyout();
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    lVar6 = kernel_get_proc(param_1);
    iVar4 = -1;
    if (lVar6 != 0) {
      iVar5 = kernel_copyout(lVar6 + 0x200,&local_60,8);
      if (iVar5 == 0) {
        puVar10 = &KERNEL_OFFSET_VMSPACE_VM_PMAP;
        if (KERNEL_OFFSET_VMSPACE_VM_PMAP != 0) {
          iVar5 = kernel_copyout(KERNEL_OFFSET_VMSPACE_VM_PMAP + 0x20 + local_60,&local_58,8);
          if (iVar5 == 0) {
            iVar5 = kernel_copyout(local_60 + 0x28 + KERNEL_OFFSET_VMSPACE_VM_PMAP,&local_50,8);
            if (iVar5 == 0) {
              local_31 = param_4 != (undefined8 *)0x0;
              if (local_31) {
                puVar7 = (undefined8 *)0x0;
                do {
                  lVar6 = local_58 - local_50;
                  local_40 = local_50;
                  uVar9 = 0x30;
                  local_48 = puVar10;
                  do {
                    local_40 = local_40 & 0xffffffffff000;
                    iVar4 = kernel_copyout(local_40 + lVar6 +
                                           (ulong)((uint)((ulong)((long)puVar7 + param_2) >>
                                                         ((ulong)((int)uVar9 - 9) & 0x3f)) & 0x1ff)
                                           * 8,&local_40,8);
                    if ((iVar4 != 0) || ((local_40 & 1) == 0)) break;
                    if ((uVar9 == 0x15) || ((local_40 & 0x80) != 0)) {
                      bVar8 = (char)uVar9 - 9;
                      uVar9 = local_40 & 0x10000000000000U - (1L << ((ulong)bVar8 & 0x3f));
                      sVar1 = (bVar8 < 0x41) * ('@' - bVar8);
                      sVar2 = (bVar8 < 0x41) * ('@' - bVar8);
                      local_70 = (ulong)((long)puVar7 + param_2 << sVar2) >> sVar2 | uVar9;
                      puVar10 = (undefined8 *)
                                ((((ulong)(-1L << sVar1) >> sVar1 | uVar9) - local_70) + 1);
                      bVar3 = true;
                      goto LAB_0010862f;
                    }
                    uVar9 = uVar9 - 9;
                  } while (0x14 < uVar9);
                  bVar3 = false;
                  puVar10 = local_48;
LAB_0010862f:
                  if (!bVar3) break;
                  if (param_4 <= puVar10) {
                    puVar10 = param_4;
                  }
                  iVar4 = kernel_copyout((local_58 + local_70) - local_50,param_3 + (long)puVar7,
                                         puVar10);
                  if (iVar4 != 0) break;
                  puVar7 = (undefined8 *)((long)puVar7 + (long)puVar10);
                  local_31 = puVar7 < param_4;
                } while (local_31);
              }
              iVar4 = -(local_31 & 1);
            }
          }
        }
      }
    }
  }
  return iVar4;
}


// ==== kernel_proc_setchar @ 0x86a0 (size 37)

void kernel_proc_setchar(undefined8 param_1,undefined8 param_2,undefined1 param_3)

{
  undefined1 local_9;
  
  local_9 = param_3;
  kernel_proc_copyin(param_1,&local_9,param_2,1);
  return;
}


// ==== kernel_proc_setshort @ 0x86d0 (size 38)

void kernel_proc_setshort(undefined8 param_1,undefined8 param_2,undefined2 param_3)

{
  undefined2 local_a;
  
  local_a = param_3;
  kernel_proc_copyin(param_1,&local_a,param_2,2);
  return;
}


// ==== kernel_proc_setint @ 0x8700 (size 37)

void kernel_proc_setint(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  undefined4 local_c;
  
  local_c = param_3;
  kernel_proc_copyin(param_1,&local_c,param_2,4);
  return;
}


// ==== kernel_proc_setlong @ 0x8730 (size 38)

void kernel_proc_setlong(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 local_10;
  
  local_10 = param_3;
  kernel_proc_copyin(param_1,&local_10,param_2,8);
  return;
}


// ==== kernel_proc_getchar @ 0x8760 (size 36)

undefined1 kernel_proc_getchar(undefined8 param_1,undefined8 param_2)

{
  undefined1 local_9;
  
  local_9 = 0;
  kernel_proc_copyout(param_1,param_2,&local_9,1);
  return local_9;
}


// ==== kernel_proc_getshort @ 0x8790 (size 38)

undefined2 kernel_proc_getshort(undefined8 param_1,undefined8 param_2)

{
  undefined2 local_a;
  
  local_a = 0;
  kernel_proc_copyout(param_1,param_2,&local_a,2);
  return local_a;
}


// ==== kernel_proc_getint @ 0x87c0 (size 38)

undefined4 kernel_proc_getint(undefined8 param_1,undefined8 param_2)

{
  undefined4 local_c;
  
  local_c = 0;
  kernel_proc_copyout(param_1,param_2,&local_c,4);
  return local_c;
}


// ==== kernel_proc_getlong @ 0x87f0 (size 40)

undefined8 kernel_proc_getlong(undefined8 param_1,undefined8 param_2)

{
  undefined8 local_10;
  
  local_10 = 0;
  kernel_proc_copyout(param_1,param_2,&local_10,8);
  return local_10;
}


// ==== main @ 0x8820 (size 2871)

/* WARNING: Removing unreachable block (ram,0x00108c4f) */

undefined8 main(void)

{
  undefined1 auVar1 [16];
  int iVar2;
  uint extraout_EAX;
  uint extraout_EAX_00;
  uint extraout_EAX_01;
  uint extraout_EAX_02;
  void *pvVar3;
  FILE *pFVar4;
  undefined8 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  size_t sVar10;
  ulong uVar11;
  ulong uVar12;
  char *__ptr;
  uint uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  sockaddr *__buf;
  ulong uVar17;
  bool bVar18;
  size_t local_3f8 [32];
  sockaddr local_2f8;
  undefined8 local_2e8;
  long local_2e0;
  long local_2d8;
  ulong local_2d0;
  undefined8 local_2c8;
  undefined8 local_2c0;
  undefined8 local_1f8;
  long local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  undefined8 local_a8;
  undefined1 local_a0;
  int local_9f;
  long local_98;
  ulong local_90;
  undefined8 local_88;
  undefined4 local_80;
  long local_48;
  ulong local_40;
  long local_38;
  ssize_t sVar5;
  
  local_3f8[0] = 0;
  local_2f8.sa_data[6] = '\b';
  local_2f8.sa_data[7] = '\0';
  local_2f8.sa_data[8] = '\0';
  local_2f8.sa_data[9] = '\0';
  local_2f8.sa_data[10] = '\0';
  local_2f8.sa_data[0xb] = '\0';
  local_2f8.sa_data[0xc] = '\0';
  local_2f8.sa_data[0xd] = '\0';
  local_2f8.sa_family = 1;
  local_2f8.sa_data[0] = '\0';
  local_2f8.sa_data[1] = '\0';
  local_2f8.sa_data[2] = '\x0e';
  local_2f8.sa_data[3] = '\0';
  local_2f8.sa_data[4] = '\0';
  local_2f8.sa_data[5] = '\0';
  iVar2 = sysctl((int *)&local_2f8,4,(void *)0x0,local_3f8,(void *)0x0,0);
  if (local_3f8[0] == 0 || iVar2 != 0) {
LAB_001088e7:
    PID = -1;
  }
  else {
    local_3f8[0] = (local_3f8[0] >> 2) + local_3f8[0];
    pvVar3 = malloc(local_3f8[0]);
    if (((pvVar3 == (void *)0x0) ||
        (iVar2 = sysctl((int *)&local_2f8,4,pvVar3,local_3f8,(void *)0x0,0), sVar10 = local_3f8[0],
        iVar2 != 0)) || (local_3f8[0] < 0x440)) {
      free(pvVar3);
      goto LAB_001088e7;
    }
    lVar14 = 0;
    local_38 = CONCAT44(local_38._4_4_,0xffffffff);
    do {
      lVar15 = (long)*(int *)((long)pvVar3 + lVar14);
      if (lVar15 < 0x440) break;
      iVar2 = strcmp((char *)((long)pvVar3 + lVar14 + 0x1bf),"eboot.bin");
      if (iVar2 == 0) {
        local_38 = CONCAT44(local_38._4_4_,*(undefined4 *)((long)pvVar3 + lVar14 + 0x48));
      }
      lVar16 = lVar14 + 0x440;
      lVar14 = lVar14 + lVar15;
    } while ((ulong)(lVar16 + lVar15) <= sVar10);
    free(pvVar3);
    PID = (int)local_38;
    if (-1 < (int)local_38) {
      uVar8 = 2;
      g_sock = socket(2,1,0);
      if (-1 < g_sock) {
        local_2f8 = (sockaddr)ZEXT816(0x100007fe8020200);
        iVar2 = connect(g_sock,&local_2f8,0x10);
        if (iVar2 == 0) {
          snprintf((char *)local_3f8,0x100,"pid %d, ps5debug ok");
          pFVar4 = fopen("/data/leonida_loader.log","a");
          if (pFVar4 != (FILE *)0x0) {
            fputs((char *)local_3f8,pFVar4);
            fputc(10,pFVar4);
            fclose(pFVar4);
          }
          __buf = &local_2f8;
          auVar1._8_8_ = 0;
          auVar1[0] = local_2f8.sa_data[6];
          auVar1[1] = local_2f8.sa_data[7];
          auVar1[2] = local_2f8.sa_data[8];
          auVar1[3] = local_2f8.sa_data[9];
          auVar1[4] = local_2f8.sa_data[10];
          auVar1[5] = local_2f8.sa_data[0xb];
          auVar1[6] = local_2f8.sa_data[0xc];
          auVar1[7] = local_2f8.sa_data[0xd];
          local_2f8 = (sockaddr)(auVar1 << 0x40);
          dbg_read(PID,0x9200000000,__buf,8);
          if (local_2f8._0_8_ == 0x324c4e454d534242) {
            pFVar4 = fopen("/data/leonida_loader.log","a");
            uVar8 = 0;
            if (pFVar4 == (FILE *)0x0) {
              return 0;
            }
            __ptr = "menu already loaded - restart the game";
            sVar10 = 0x26;
            goto LAB_0010891b;
          }
          local_c0 = kernel_dynlib_resolve(PID,1,"1jfXLRVzisc");
          if (local_c0 == 0) {
            local_c0 = kernel_dynlib_resolve(PID,0x2001,"1jfXLRVzisc");
          }
          local_d0 = kernel_dynlib_resolve(PID,1,"ejekcaNQNq0");
          if (local_d0 == 0) {
            local_d0 = kernel_dynlib_resolve(PID,0x2001,"ejekcaNQNq0");
          }
          local_c8 = kernel_dynlib_resolve(PID,1,"-o5uEDpN+oY");
          if (local_c8 == 0) {
            local_c8 = kernel_dynlib_resolve(PID,0x2001,"-o5uEDpN+oY");
          }
          local_b8 = 4;
          local_b0 = 0x40;
          uVar12 = 0;
          lVar14 = 0;
          do {
            if ((*(int *)((long)&DAT_0010df70 + lVar14) == 1) &&
               (uVar11 = *(long *)((long)&DAT_0010df98 + lVar14) +
                         *(long *)((long)&DAT_0010df80 + lVar14), uVar12 < uVar11)) {
              uVar12 = uVar11;
            }
            lVar14 = lVar14 + 0x38;
          } while (lVar14 != 0xe0);
          uVar13 = (int)uVar12 + 0x3fffU & 0xffffc000;
          local_38 = dbg_alloc(PID,uVar13);
          local_40 = dbg_alloc(PID,0x4000);
          local_48 = dbg_alloc(PID,0x10000);
          iVar2 = 0xc;
          local_88 = 0xbdaa000effaabbcc;
          local_80 = 0x10;
          local_2f8.sa_data[2] = '\0';
          local_2f8.sa_data[3] = '\0';
          local_2f8.sa_data[4] = '\0';
          local_2f8.sa_data[5] = '\0';
          local_2f8.sa_data[6] = -0x6e;
          local_2f8.sa_data[7] = '\0';
          local_2f8.sa_data[8] = '\0';
          local_2f8.sa_data[9] = '\0';
          local_2f8.sa_family = (undefined2)PID;
          local_2f8.sa_data[0] = PID._2_1_;
          local_2f8.sa_data[1] = PID._3_1_;
          puVar9 = &local_88;
          local_2f8.sa_data[10] = '\0';
          local_2f8.sa_data[0xb] = '@';
          local_2f8.sa_data[0xc] = '\0';
          local_2f8.sa_data[0xd] = '\0';
          do {
            lVar14 = local_38;
            if (iVar2 == 0) {
              iVar2 = 0x10;
              goto LAB_00108d03;
            }
            sVar5 = write(g_sock,puVar9,(long)iVar2);
            extraout_EAX = (uint)sVar5;
            iVar2 = iVar2 - extraout_EAX;
            puVar9 = (undefined8 *)((long)puVar9 + (ulong)(extraout_EAX & 0x7fffffff));
          } while (0 < (int)extraout_EAX);
          goto LAB_00108dc5;
        }
      }
      pFVar4 = fopen("/data/leonida_loader.log","a");
      if (pFVar4 == (FILE *)0x0) {
        return 2;
      }
      __ptr = "ps5debug not reachable on 744 - load ps5debug first";
      sVar10 = 0x33;
      goto LAB_0010891b;
    }
  }
  pFVar4 = fopen("/data/leonida_loader.log","a");
  uVar8 = 1;
  if (pFVar4 == (FILE *)0x0) {
    return 1;
  }
  __ptr = "game not running";
  sVar10 = 0x10;
  goto LAB_0010891b;
  while( true ) {
    sVar5 = write(g_sock,__buf,(long)iVar2);
    extraout_EAX_00 = (uint)sVar5;
    iVar2 = iVar2 - extraout_EAX_00;
    __buf = (sockaddr *)(__buf->sa_data + ((ulong)(extraout_EAX_00 & 0x7fffffff) - 2));
    if ((int)extraout_EAX_00 < 1) break;
LAB_00108d03:
    if (iVar2 == 0) {
      puVar9 = &local_88;
      iVar2 = 4;
      local_88 = local_88 & 0xffffffff00000000;
      goto LAB_00108d4e;
    }
  }
  local_90 = 0;
  goto LAB_00108dd3;
  while( true ) {
    sVar5 = read(g_sock,puVar9,(long)iVar2);
    extraout_EAX_01 = (uint)sVar5;
    iVar2 = iVar2 - extraout_EAX_01;
    puVar9 = (undefined8 *)((long)puVar9 + (ulong)(extraout_EAX_01 & 0x7fffffff));
    if ((int)extraout_EAX_01 < 1) break;
LAB_00108d4e:
    if (iVar2 == 0) {
      bVar18 = SBORROW4(0,(int)local_88);
      goto LAB_00108d82;
    }
  }
  bVar18 = false;
LAB_00108d82:
  puVar9 = &local_88;
  iVar2 = 8;
  local_88 = 0;
  do {
    if (iVar2 == 0) break;
    sVar5 = read(g_sock,puVar9,(long)iVar2);
    extraout_EAX_02 = (uint)sVar5;
    iVar2 = iVar2 - extraout_EAX_02;
    puVar9 = (undefined8 *)((long)puVar9 + (ulong)(extraout_EAX_02 & 0x7fffffff));
  } while (0 < (int)extraout_EAX_02);
  local_90 = local_88;
  lVar14 = local_38;
  if (!bVar18) {
LAB_00108dc5:
    local_90 = 0;
    lVar14 = local_38;
  }
LAB_00108dd3:
  uVar12 = local_40;
  lVar15 = local_48;
  snprintf((char *)local_3f8,0x100,"IMAGE 0x%lx T 0x%lx ext 0x%lx ctrl 0x%lx");
  pFVar4 = fopen("/data/leonida_loader.log","a");
  if (pFVar4 != (FILE *)0x0) {
    fputs((char *)local_3f8,pFVar4);
    fputc(10,pFVar4);
    fclose(pFVar4);
  }
  if ((uVar12 == 0 || lVar14 == 0) || lVar15 == 0) {
    pFVar4 = fopen("/data/leonida_loader.log","a");
    uVar8 = 3;
    if (pFVar4 == (FILE *)0x0) {
      return 3;
    }
    __ptr = "alloc failed";
    sVar10 = 0xc;
  }
  else {
    if (local_90 == 0x9200000000) {
      if (0x7f000000 < uVar12) {
        LOG("trampoline out of rel32 reach");
        return 5;
      }
      dbg_protect(PID,lVar14,uVar13);
      dbg_protect(PID,uVar12,0x4000);
      local_90 = (ulong)uVar13;
      pvVar3 = calloc(1,local_90);
      lVar14 = local_b0;
      if (local_b8 != 0) {
        lVar16 = local_b8 * 0x38;
        lVar15 = 0;
        do {
          if (*(int *)(&menu_elf_start + lVar15 + lVar14) == 1) {
            memcpy((void *)(*(long *)(&DAT_0010df40 + lVar15 + lVar14) + (long)pvVar3),
                   &menu_elf_start + *(long *)(&DAT_0010df38 + lVar15 + lVar14),
                   *(size_t *)((long)&DAT_0010df50 + lVar15 + lVar14));
          }
          lVar15 = lVar15 + 0x38;
        } while (lVar16 - lVar15 != 0);
      }
      lVar14 = local_38;
      lVar15 = 0;
      do {
        if ((&DAT_001e149c)[lVar15 * 0x10] == 4) {
          uVar12 = (&DAT_001e14b0)[lVar15 * 8];
          uVar11 = (&DAT_001e14b8)[lVar15 * 8] + uVar12;
          for (; uVar12 < uVar11; uVar12 = uVar12 + 0x18) {
            if (*(int *)(&DAT_0010df38 + uVar12) == 8) {
              *(long *)((long)pvVar3 + *(long *)(&menu_elf_start + uVar12)) =
                   *(long *)(&DAT_0010df40 + uVar12) + local_38;
            }
          }
        }
        lVar15 = lVar15 + 1;
      } while (lVar15 != 0x12);
      dbg_write(PID,local_38,pvVar3,uVar13);
      free(pvVar3);
      local_2f8.sa_family = (undefined2)local_48;
      local_2f8.sa_data[0] = local_48._2_1_;
      local_2f8.sa_data[1] = local_48._3_1_;
      local_2f8.sa_data[2] = local_48._4_1_;
      local_2f8.sa_data[3] = local_48._5_1_;
      local_2f8.sa_data[4] = local_48._6_1_;
      local_2f8.sa_data[5] = local_48._7_1_;
      dbg_write(PID,0x9200000800,&local_2f8,8);
      uVar6 = find_hud();
      snprintf((char *)local_3f8,0x100,"hud 0x%lx");
      LOG(local_3f8);
      memset(&local_2f8,0,0x220);
      local_2f8.sa_family = 0x4242;
      builtin_strncpy(local_2f8.sa_data,"SMENL2",6);
      local_2e8 = 0x400000;
      local_88 = 0;
      local_2e0 = local_c0;
      local_2d8 = lVar14;
      local_2d0 = local_90;
      dbg_read(PID,0xa7ea780,&local_88,8);
      uVar8 = local_88;
      local_2c8 = local_88;
      local_2c0 = 0x1b53b30;
      local_1f8 = uVar6;
      dbg_write(PID,0x9200000000,&local_2f8,0x220);
      local_88 = uVar8;
      dbg_write(PID,lVar14 + 0xcc130,&local_88,8);
      local_88 = 0x9200000000;
      dbg_write(PID,lVar14 + 0xcc100,&local_88,8);
      local_88 = local_d0;
      dbg_write(PID,lVar14 + 0xcc138,&local_88,8);
      local_88 = local_c8;
      dbg_write(PID,lVar14 + 0xcc140,&local_88,8);
      local_88 = 0x1b53b30;
      dbg_write(PID,lVar14 + 0xcc120,&local_88,8);
      local_88 = lVar14 + 0x10170;
      dbg_write(PID,0xa7ea780,&local_88,8);
      local_88 = 0;
      dbg_read(PID,0xa6caff0,&local_88,8);
      if (local_88 != 0x1b53b30) {
        LOG("warn: OnAcquire slot mismatch");
      }
      local_88 = lVar14 + 0xc4b0;
      dbg_write(PID,0xa6caff0,&local_88,8);
      dbg_read(PID,0x707c1d0,&local_88,0x40);
      uVar12 = local_40;
      uVar17 = 0xffffffff;
      uVar11 = 0;
      do {
        if ((*(char *)((long)&local_88 + uVar11) == -0x18) &&
           (-(long)*(int *)((long)&local_88 + uVar11 + 1) - 0x6c7b185U == uVar11)) {
          uVar17 = uVar11 & 0xffffffff;
        }
        iVar2 = (int)uVar17;
      } while ((uVar11 < 0x3a) && (uVar11 = uVar11 + 1, iVar2 < 0));
      if (iVar2 < 0) {
        LOG("warn: PPID call site not found");
      }
      else {
        local_a0 = 0xe9;
        local_a8 = 0x5f0000003915ff57;
        iVar7 = (int)local_40;
        local_9f = 0x401043 - iVar7;
        dbg_write(PID,local_40,&local_a8,0xd);
        local_98 = lVar14 + 0x1d0;
        dbg_write(PID,uVar12 + 0x40,&local_98,8);
        local_98 = CONCAT44(local_98._4_4_,(iVar7 - iVar2) + -0x707c1d5);
        dbg_write(PID,iVar2 + 0x707c1d1,&local_98,4);
      }
      LOG("menu installed: L3 + Square");
      return 0;
    }
    pFVar4 = fopen("/data/leonida_loader.log","a");
    uVar8 = 4;
    if (pFVar4 == (FILE *)0x0) {
      return 4;
    }
    __ptr = "control page did not land at 0x9200000000 - cannot continue";
    sVar10 = 0x3b;
  }
LAB_0010891b:
  fwrite(__ptr,sVar10,1,pFVar4);
  fputc(10,pFVar4);
  fclose(pFVar4);
  return uVar8;
}


// ==== LOG @ 0x9370 (size 82)

void LOG(char *param_1)

{
  FILE *__stream;
  
  __stream = fopen("/data/leonida_loader.log","a");
  if (__stream != (FILE *)0x0) {
    fputs(param_1,__stream);
    fputc(10,__stream);
    fclose(__stream);
    return;
  }
  return;
}


// ==== dbg_alloc @ 0x93d0 (size 334)

undefined8 dbg_alloc(undefined4 param_1,undefined4 param_2)

{
  uint extraout_EAX;
  uint extraout_EAX_00;
  uint extraout_EAX_01;
  uint extraout_EAX_02;
  ulong *puVar2;
  int iVar3;
  undefined4 *__buf;
  undefined4 local_40;
  undefined4 local_3c;
  ulong local_38;
  undefined4 local_30;
  ssize_t sVar1;
  
  puVar2 = &local_38;
  iVar3 = 0xc;
  local_38 = 0xbdaa000bffaabbcc;
  local_30 = 8;
  local_40 = param_1;
  local_3c = param_2;
  while (iVar3 != 0) {
    sVar1 = write(g_sock,puVar2,(long)iVar3);
    extraout_EAX = (uint)sVar1;
    iVar3 = iVar3 - extraout_EAX;
    puVar2 = (ulong *)((long)puVar2 + (ulong)(extraout_EAX & 0x7fffffff));
    if ((int)extraout_EAX < 1) {
      return 0;
    }
  }
  __buf = &local_40;
  iVar3 = 8;
  while (iVar3 != 0) {
    sVar1 = write(g_sock,__buf,(long)iVar3);
    extraout_EAX_00 = (uint)sVar1;
    iVar3 = iVar3 - extraout_EAX_00;
    __buf = (undefined4 *)((long)__buf + (ulong)(extraout_EAX_00 & 0x7fffffff));
    if ((int)extraout_EAX_00 < 1) {
      return 0;
    }
  }
  puVar2 = &local_38;
  iVar3 = 4;
  local_38 = local_38 & 0xffffffff00000000;
  do {
    if (iVar3 == 0) {
      if (!SBORROW4(0,(int)local_38)) {
        return 0;
      }
      puVar2 = &local_38;
      iVar3 = 8;
      local_38 = 0;
      do {
        if (iVar3 == 0) {
          return local_38;
        }
        sVar1 = read(g_sock,puVar2,(long)iVar3);
        extraout_EAX_02 = (uint)sVar1;
        iVar3 = iVar3 - extraout_EAX_02;
        puVar2 = (ulong *)((long)puVar2 + (ulong)(extraout_EAX_02 & 0x7fffffff));
      } while (0 < (int)extraout_EAX_02);
      return 0;
    }
    sVar1 = read(g_sock,puVar2,(long)iVar3);
    extraout_EAX_01 = (uint)sVar1;
    iVar3 = iVar3 - extraout_EAX_01;
    puVar2 = (ulong *)((long)puVar2 + (ulong)(extraout_EAX_01 & 0x7fffffff));
  } while (0 < (int)extraout_EAX_01);
  return 0;
}


// ==== dbg_protect @ 0x9520 (size 257)

void dbg_protect(undefined4 param_1,undefined8 param_2,undefined4 param_3)

{
  uint extraout_EAX;
  uint extraout_EAX_00;
  uint extraout_EAX_01;
  ulong *puVar2;
  undefined4 *__buf;
  int iVar3;
  undefined4 local_40;
  undefined8 local_3c;
  undefined4 local_34;
  undefined4 local_30;
  ulong local_2c;
  undefined4 local_24;
  ssize_t sVar1;
  
  puVar2 = &local_2c;
  iVar3 = 0xc;
  local_30 = 7;
  local_2c = 0xbdaa0008ffaabbcc;
  local_24 = 0x14;
  local_40 = param_1;
  local_3c = param_2;
  local_34 = param_3;
  do {
    if (iVar3 == 0) {
      __buf = &local_40;
      iVar3 = 0x14;
      do {
        if (iVar3 == 0) {
          puVar2 = &local_2c;
          iVar3 = 4;
          local_2c = local_2c & 0xffffffff00000000;
          do {
            if (iVar3 == 0) {
              return;
            }
            sVar1 = read(g_sock,puVar2,(long)iVar3);
            extraout_EAX_01 = (uint)sVar1;
            iVar3 = iVar3 - extraout_EAX_01;
            puVar2 = (ulong *)((long)puVar2 + (ulong)(extraout_EAX_01 & 0x7fffffff));
          } while (0 < (int)extraout_EAX_01);
          return;
        }
        sVar1 = write(g_sock,__buf,(long)iVar3);
        extraout_EAX_00 = (uint)sVar1;
        iVar3 = iVar3 - extraout_EAX_00;
        __buf = (undefined4 *)((long)__buf + (ulong)(extraout_EAX_00 & 0x7fffffff));
      } while (0 < (int)extraout_EAX_00);
      return;
    }
    sVar1 = write(g_sock,puVar2,(long)iVar3);
    extraout_EAX = (uint)sVar1;
    iVar3 = iVar3 - extraout_EAX;
    puVar2 = (ulong *)((long)puVar2 + (ulong)(extraout_EAX & 0x7fffffff));
  } while (0 < (int)extraout_EAX);
  return;
}


// ==== dbg_write @ 0x9630 (size 330)

void dbg_write(undefined4 param_1,undefined8 param_2,void *param_3,int param_4)

{
  uint extraout_EAX;
  uint extraout_EAX_00;
  uint extraout_EAX_01;
  uint extraout_EAX_02;
  int iVar2;
  ulong *puVar3;
  undefined4 *__buf;
  undefined4 local_4c;
  undefined8 local_48;
  int local_40;
  ulong local_3c;
  undefined4 local_34;
  ssize_t sVar1;
  
  puVar3 = &local_3c;
  iVar2 = 0xc;
  local_3c = 0xbdaa0003ffaabbcc;
  local_34 = 0x10;
  local_4c = param_1;
  local_48 = param_2;
  local_40 = param_4;
  do {
    if (iVar2 == 0) {
      __buf = &local_4c;
      iVar2 = 0x10;
      do {
        if (iVar2 == 0) {
          puVar3 = &local_3c;
          iVar2 = 4;
          local_3c = local_3c & 0xffffffff00000000;
          do {
            if (iVar2 == 0) {
              if (!SBORROW4(0,(int)local_3c)) {
                return;
              }
              do {
                if (param_4 == 0) {
                  dbg_status();
                  return;
                }
                sVar1 = write(g_sock,param_3,(long)param_4);
                extraout_EAX_02 = (uint)sVar1;
                param_4 = param_4 - extraout_EAX_02;
                param_3 = (void *)((long)param_3 + (ulong)(extraout_EAX_02 & 0x7fffffff));
              } while (0 < (int)extraout_EAX_02);
              return;
            }
            sVar1 = read(g_sock,puVar3,(long)iVar2);
            extraout_EAX_01 = (uint)sVar1;
            iVar2 = iVar2 - extraout_EAX_01;
            puVar3 = (ulong *)((long)puVar3 + (ulong)(extraout_EAX_01 & 0x7fffffff));
          } while (0 < (int)extraout_EAX_01);
          return;
        }
        sVar1 = write(g_sock,__buf,(long)iVar2);
        extraout_EAX_00 = (uint)sVar1;
        iVar2 = iVar2 - extraout_EAX_00;
        __buf = (undefined4 *)((long)__buf + (ulong)(extraout_EAX_00 & 0x7fffffff));
      } while (0 < (int)extraout_EAX_00);
      return;
    }
    sVar1 = write(g_sock,puVar3,(long)iVar2);
    extraout_EAX = (uint)sVar1;
    iVar2 = iVar2 - extraout_EAX;
    puVar3 = (ulong *)((long)puVar3 + (ulong)(extraout_EAX & 0x7fffffff));
  } while (0 < (int)extraout_EAX);
  return;
}


// ==== find_hud @ 0x9780 (size 767)

long find_hud(void)

{
  undefined4 uVar1;
  long lVar2;
  uint uVar3;
  char *pcVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  bool bVar10;
  long local_d8 [15];
  undefined1 local_59;
  ulong local_50;
  long local_48;
  uint local_3c;
  long local_38;
  
  local_d8[0] = 0;
  dbg_read(PID,0xeb6f4d0,local_d8,8);
  lVar5 = local_d8[0];
  if (local_d8[0] != 0) {
    local_3c = 0;
    dbg_read(PID,local_d8[0] + 0x1c,&local_3c,4);
    local_d8[0] = 0;
    dbg_read(PID,lVar5 + 0x20,local_d8,8);
    if (local_3c != 0) {
      local_50 = 0;
      local_48 = 0;
      lVar5 = local_d8[0];
      uVar8 = 0;
      do {
        uVar1 = PID;
        local_d8[0] = 0;
        dbg_read(PID,lVar5,local_d8,8);
        lVar2 = local_d8[0];
        local_d8[0] = 0;
        dbg_read(uVar1,lVar2 + 0x1348,local_d8,8);
        lVar2 = local_d8[0];
        if (local_d8[0] != 0) {
          lVar7 = local_d8[0] + 0xc0;
          local_d8[0] = 0;
          dbg_read(PID,lVar7,local_d8,8);
          lVar7 = local_d8[0];
          if (local_d8[0] != 0) {
            lVar6 = local_d8[0] + 0x48;
            local_d8[0] = 0;
            dbg_read(PID,lVar6,local_d8,8);
            uVar1 = PID;
            if (local_d8[0] != 0) {
              lVar6 = local_d8[0] + 0x68;
              local_d8[0] = 0;
              dbg_read(PID,lVar6,local_d8,8);
              dbg_read(uVar1,local_d8[0],local_d8,0x80);
              local_59 = 0;
              pcVar4 = strstr((char *)local_d8,",824569,");
              uVar1 = PID;
              if (pcVar4 != (char *)0x0) {
                local_38 = 0;
                dbg_read(PID,lVar7 + 0x58,&local_38,8);
                lVar7 = local_38;
                local_38 = 0;
                dbg_read(uVar1,lVar7 + 0xd8,&local_38,8);
                lVar7 = local_38;
                uVar9 = 0;
                if (local_38 != 0) {
                  local_38 = 0;
                  dbg_read(PID,lVar7,&local_38,8);
                  if (local_38 != 0) {
                    lVar7 = local_38 + 0xe0;
                    local_38 = 0;
                    dbg_read(PID,lVar7,&local_38,8);
                    uVar9 = (uint)local_38;
                  }
                }
                uVar3 = (uint)local_50;
                local_50 = local_50 & 0xffffffff;
                if (uVar3 < uVar9) {
                  local_50 = (ulong)uVar9;
                }
                if (uVar3 <= uVar9) {
                  local_48 = lVar2;
                }
              }
            }
          }
        }
      } while ((uVar8 + 1 < (ulong)local_3c) &&
              (lVar5 = lVar5 + 8, bVar10 = uVar8 < 0x3f, uVar8 = uVar8 + 1, bVar10));
      if ((uint)local_50 < 10) {
        return 0;
      }
      return local_48;
    }
  }
  return 0;
}


// ==== dbg_read @ 0x9a80 (size 307)

void dbg_read(undefined4 param_1,undefined8 param_2,void *param_3,int param_4)

{
  uint extraout_EAX;
  uint extraout_EAX_00;
  uint extraout_EAX_01;
  uint extraout_EAX_02;
  int iVar2;
  ulong *puVar3;
  undefined4 *__buf;
  undefined4 local_4c;
  undefined8 local_48;
  int local_40;
  ulong local_3c;
  undefined4 local_34;
  ssize_t sVar1;
  
  puVar3 = &local_3c;
  iVar2 = 0xc;
  local_3c = 0xbdaa0002ffaabbcc;
  local_34 = 0x10;
  local_4c = param_1;
  local_48 = param_2;
  local_40 = param_4;
  do {
    if (iVar2 == 0) {
      __buf = &local_4c;
      iVar2 = 0x10;
      do {
        if (iVar2 == 0) {
          puVar3 = &local_3c;
          iVar2 = 4;
          local_3c = local_3c & 0xffffffff00000000;
          do {
            if (iVar2 == 0) {
              if (!SBORROW4(0,(int)local_3c)) {
                return;
              }
              do {
                if (param_4 == 0) {
                  return;
                }
                sVar1 = read(g_sock,param_3,(long)param_4);
                extraout_EAX_02 = (uint)sVar1;
                param_4 = param_4 - extraout_EAX_02;
                param_3 = (void *)((long)param_3 + (ulong)(extraout_EAX_02 & 0x7fffffff));
              } while (0 < (int)extraout_EAX_02);
              return;
            }
            sVar1 = read(g_sock,puVar3,(long)iVar2);
            extraout_EAX_01 = (uint)sVar1;
            iVar2 = iVar2 - extraout_EAX_01;
            puVar3 = (ulong *)((long)puVar3 + (ulong)(extraout_EAX_01 & 0x7fffffff));
          } while (0 < (int)extraout_EAX_01);
          return;
        }
        sVar1 = write(g_sock,__buf,(long)iVar2);
        extraout_EAX_00 = (uint)sVar1;
        iVar2 = iVar2 - extraout_EAX_00;
        __buf = (undefined4 *)((long)__buf + (ulong)(extraout_EAX_00 & 0x7fffffff));
      } while (0 < (int)extraout_EAX_00);
      return;
    }
    sVar1 = write(g_sock,puVar3,(long)iVar2);
    extraout_EAX = (uint)sVar1;
    iVar2 = iVar2 - extraout_EAX;
    puVar3 = (ulong *)((long)puVar3 + (ulong)(extraout_EAX & 0x7fffffff));
  } while (0 < (int)extraout_EAX);
  return;
}


// ==== dbg_status @ 0x9bc0 (size 116)

int dbg_status(void)

{
  uint in_EAX;
  uint extraout_EAX;
  void *__buf;
  int iVar2;
  undefined8 uStack_28;
  ssize_t sVar1;
  
  __buf = (void *)((long)&uStack_28 + 4);
  iVar2 = 4;
  uStack_28 = (ulong)in_EAX;
  do {
    if (iVar2 == 0) {
      return -(uint)!SBORROW4(0,uStack_28._4_4_);
    }
    sVar1 = read(g_sock,__buf,(long)iVar2);
    extraout_EAX = (uint)sVar1;
    iVar2 = iVar2 - extraout_EAX;
    __buf = (void *)((long)__buf + (ulong)(extraout_EAX & 0x7fffffff));
  } while (0 < (int)extraout_EAX);
  return -1;
}


