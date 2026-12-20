// ==== memset @ 0x0 (size 206)

void * memset(void *__s,int __c,size_t __n)

{
  undefined1 *puVar1;
  void *pvVar2;
  ulong uVar3;
  size_t sVar4;
  undefined1 uVar5;
  ulong uVar6;
  bool bVar7;
  
  pvVar2 = __s;
  if (__n == 0) {
    return pvVar2;
  }
  uVar5 = (undefined1)__c;
  if (7 < __n) {
    if (__n < 0x80) {
      uVar3 = 0;
    }
    else {
      uVar6 = 0;
      uVar3 = __n & 0xffffffffffffff80;
      do {
        puVar1 = (undefined1 *)((long)__s + uVar6);
        *puVar1 = uVar5;
        puVar1[1] = uVar5;
        puVar1[2] = uVar5;
        puVar1[3] = uVar5;
        puVar1[4] = uVar5;
        puVar1[5] = uVar5;
        puVar1[6] = uVar5;
        puVar1[7] = uVar5;
        puVar1[8] = uVar5;
        puVar1[9] = uVar5;
        puVar1[10] = uVar5;
        puVar1[0xb] = uVar5;
        puVar1[0xc] = uVar5;
        puVar1[0xd] = uVar5;
        puVar1[0xe] = uVar5;
        puVar1[0xf] = uVar5;
        puVar1[0x10] = uVar5;
        puVar1[0x11] = uVar5;
        puVar1[0x12] = uVar5;
        puVar1[0x13] = uVar5;
        puVar1[0x14] = uVar5;
        puVar1[0x15] = uVar5;
        puVar1[0x16] = uVar5;
        puVar1[0x17] = uVar5;
        puVar1[0x18] = uVar5;
        puVar1[0x19] = uVar5;
        puVar1[0x1a] = uVar5;
        puVar1[0x1b] = uVar5;
        puVar1[0x1c] = uVar5;
        puVar1[0x1d] = uVar5;
        puVar1[0x1e] = uVar5;
        puVar1[0x1f] = uVar5;
        puVar1 = (undefined1 *)((long)__s + uVar6 + 0x20);
        *puVar1 = uVar5;
        puVar1[1] = uVar5;
        puVar1[2] = uVar5;
        puVar1[3] = uVar5;
        puVar1[4] = uVar5;
        puVar1[5] = uVar5;
        puVar1[6] = uVar5;
        puVar1[7] = uVar5;
        puVar1[8] = uVar5;
        puVar1[9] = uVar5;
        puVar1[10] = uVar5;
        puVar1[0xb] = uVar5;
        puVar1[0xc] = uVar5;
        puVar1[0xd] = uVar5;
        puVar1[0xe] = uVar5;
        puVar1[0xf] = uVar5;
        puVar1[0x10] = uVar5;
        puVar1[0x11] = uVar5;
        puVar1[0x12] = uVar5;
        puVar1[0x13] = uVar5;
        puVar1[0x14] = uVar5;
        puVar1[0x15] = uVar5;
        puVar1[0x16] = uVar5;
        puVar1[0x17] = uVar5;
        puVar1[0x18] = uVar5;
        puVar1[0x19] = uVar5;
        puVar1[0x1a] = uVar5;
        puVar1[0x1b] = uVar5;
        puVar1[0x1c] = uVar5;
        puVar1[0x1d] = uVar5;
        puVar1[0x1e] = uVar5;
        puVar1[0x1f] = uVar5;
        puVar1 = (undefined1 *)((long)__s + uVar6 + 0x40);
        *puVar1 = uVar5;
        puVar1[1] = uVar5;
        puVar1[2] = uVar5;
        puVar1[3] = uVar5;
        puVar1[4] = uVar5;
        puVar1[5] = uVar5;
        puVar1[6] = uVar5;
        puVar1[7] = uVar5;
        puVar1[8] = uVar5;
        puVar1[9] = uVar5;
        puVar1[10] = uVar5;
        puVar1[0xb] = uVar5;
        puVar1[0xc] = uVar5;
        puVar1[0xd] = uVar5;
        puVar1[0xe] = uVar5;
        puVar1[0xf] = uVar5;
        puVar1[0x10] = uVar5;
        puVar1[0x11] = uVar5;
        puVar1[0x12] = uVar5;
        puVar1[0x13] = uVar5;
        puVar1[0x14] = uVar5;
        puVar1[0x15] = uVar5;
        puVar1[0x16] = uVar5;
        puVar1[0x17] = uVar5;
        puVar1[0x18] = uVar5;
        puVar1[0x19] = uVar5;
        puVar1[0x1a] = uVar5;
        puVar1[0x1b] = uVar5;
        puVar1[0x1c] = uVar5;
        puVar1[0x1d] = uVar5;
        puVar1[0x1e] = uVar5;
        puVar1[0x1f] = uVar5;
        puVar1 = (undefined1 *)((long)__s + uVar6 + 0x60);
        *puVar1 = uVar5;
        puVar1[1] = uVar5;
        puVar1[2] = uVar5;
        puVar1[3] = uVar5;
        puVar1[4] = uVar5;
        puVar1[5] = uVar5;
        puVar1[6] = uVar5;
        puVar1[7] = uVar5;
        puVar1[8] = uVar5;
        puVar1[9] = uVar5;
        puVar1[10] = uVar5;
        puVar1[0xb] = uVar5;
        puVar1[0xc] = uVar5;
        puVar1[0xd] = uVar5;
        puVar1[0xe] = uVar5;
        puVar1[0xf] = uVar5;
        puVar1[0x10] = uVar5;
        puVar1[0x11] = uVar5;
        puVar1[0x12] = uVar5;
        puVar1[0x13] = uVar5;
        puVar1[0x14] = uVar5;
        puVar1[0x15] = uVar5;
        puVar1[0x16] = uVar5;
        puVar1[0x17] = uVar5;
        puVar1[0x18] = uVar5;
        puVar1[0x19] = uVar5;
        puVar1[0x1a] = uVar5;
        puVar1[0x1b] = uVar5;
        puVar1[0x1c] = uVar5;
        puVar1[0x1d] = uVar5;
        puVar1[0x1e] = uVar5;
        puVar1[0x1f] = uVar5;
        uVar6 = uVar6 + 0x80;
      } while (uVar3 != uVar6);
      if (__n == uVar3) {
        return pvVar2;
      }
      if ((__n & 0x78) == 0) {
        __s = (void *)(uVar3 + (long)__s);
        __n = (size_t)((uint)__n & 0x7f);
        goto LAB_001000a3;
      }
    }
    uVar6 = __n & 0xfffffffffffffff8;
    do {
      *(ulong *)((long)__s + uVar3) =
           CONCAT17(uVar5,CONCAT16(uVar5,CONCAT15(uVar5,CONCAT14(uVar5,CONCAT13(uVar5,CONCAT12(uVar5
                                                  ,CONCAT11(uVar5,uVar5)))))));
      uVar3 = uVar3 + 8;
    } while (uVar6 != uVar3);
    bVar7 = __n == uVar6;
    __s = (void *)((long)__s + uVar6);
    __n = (ulong)((uint)__n & 7);
    if (bVar7) {
      return pvVar2;
    }
  }
LAB_001000a3:
  sVar4 = 0;
  do {
    *(undefined1 *)((long)__s + sVar4) = uVar5;
    sVar4 = sVar4 + 1;
  } while (__n != sVar4);
  return pvVar2;
}


// ==== memcpy @ 0xd0 (size 248)

void * memcpy(void *__dest,void *__src,size_t __n)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  void *pvVar18;
  ulong uVar19;
  size_t sVar20;
  ulong uVar21;
  bool bVar22;
  
  pvVar18 = __dest;
  if (__n == 0) {
    return pvVar18;
  }
  if (0x7f < (ulong)((long)__dest - (long)__src) && 7 < __n) {
    if (__n < 0x80) {
      uVar19 = 0;
    }
    else {
      uVar21 = 0;
      uVar19 = __n & 0xffffffffffffff80;
      do {
        puVar1 = (undefined8 *)((long)__src + uVar21);
        uVar3 = puVar1[1];
        uVar4 = puVar1[2];
        uVar5 = puVar1[3];
        puVar2 = (undefined8 *)((long)__src + uVar21 + 0x20);
        uVar6 = *puVar2;
        uVar7 = puVar2[1];
        uVar8 = puVar2[2];
        uVar9 = puVar2[3];
        puVar2 = (undefined8 *)((long)__src + uVar21 + 0x40);
        uVar10 = *puVar2;
        uVar11 = puVar2[1];
        uVar12 = puVar2[2];
        uVar13 = puVar2[3];
        puVar2 = (undefined8 *)((long)__src + uVar21 + 0x60);
        uVar14 = *puVar2;
        uVar15 = puVar2[1];
        uVar16 = puVar2[2];
        uVar17 = puVar2[3];
        puVar2 = (undefined8 *)((long)__dest + uVar21);
        *puVar2 = *puVar1;
        puVar2[1] = uVar3;
        puVar2[2] = uVar4;
        puVar2[3] = uVar5;
        puVar1 = (undefined8 *)((long)__dest + uVar21 + 0x20);
        *puVar1 = uVar6;
        puVar1[1] = uVar7;
        puVar1[2] = uVar8;
        puVar1[3] = uVar9;
        puVar1 = (undefined8 *)((long)__dest + uVar21 + 0x40);
        *puVar1 = uVar10;
        puVar1[1] = uVar11;
        puVar1[2] = uVar12;
        puVar1[3] = uVar13;
        puVar1 = (undefined8 *)((long)__dest + uVar21 + 0x60);
        *puVar1 = uVar14;
        puVar1[1] = uVar15;
        puVar1[2] = uVar16;
        puVar1[3] = uVar17;
        uVar21 = uVar21 + 0x80;
      } while (uVar19 != uVar21);
      if (__n == uVar19) {
        return pvVar18;
      }
      if ((__n & 0x78) == 0) {
        __src = (void *)((long)__src + uVar19);
        __dest = (void *)(uVar19 + (long)__dest);
        __n = (size_t)((uint)__n & 0x7f);
        goto LAB_00100196;
      }
    }
    uVar21 = __n & 0xfffffffffffffff8;
    do {
      *(undefined8 *)((long)__dest + uVar19) = *(undefined8 *)((long)__src + uVar19);
      uVar19 = uVar19 + 8;
    } while (uVar21 != uVar19);
    bVar22 = __n == uVar21;
    __src = (void *)((long)__src + uVar21);
    __dest = (void *)((long)__dest + uVar21);
    __n = (ulong)((uint)__n & 7);
    if (bVar22) {
      return pvVar18;
    }
  }
LAB_00100196:
  sVar20 = 0;
  do {
    *(undefined1 *)((long)__dest + sVar20) = *(undefined1 *)((long)__src + sVar20);
    sVar20 = sVar20 + 1;
  } while (__n != sVar20);
  return pvVar18;
}


// ==== script_hook @ 0x1d0 (size 24487)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void script_hook(undefined8 param_1,long param_2)

{
  char *pcVar1;
  undefined1 (*pauVar2) [32];
  undefined *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  short sVar8;
  ushort uVar9;
  undefined8 *puVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auVar17 [16];
  float fVar18;
  float fVar19;
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [60];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined4 *puVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined2 uVar33;
  undefined2 uVar34;
  char cVar35;
  uint uVar36;
  undefined4 uVar37;
  code *pcVar38;
  ulong uVar39;
  undefined1 uVar40;
  uint uVar41;
  int iVar42;
  long *plVar43;
  int *piVar44;
  long *plVar45;
  ulong uVar46;
  int iVar47;
  undefined1 *puVar48;
  undefined4 *puVar49;
  ulong uVar50;
  long lVar51;
  undefined8 uVar52;
  int iVar53;
  char *pcVar54;
  ulong uVar55;
  int iVar56;
  ulong uVar57;
  int iVar58;
  uint uVar59;
  uint uVar60;
  uint uVar61;
  ulong uVar62;
  ulong uVar63;
  long lVar64;
  ulong uVar65;
  char *pcVar66;
  ulong *puVar67;
  short sVar68;
  ushort uVar69;
  ushort uVar70;
  long lVar71;
  int *piVar72;
  int iVar73;
  long lVar74;
  bool bVar75;
  bool bVar76;
  float fVar77;
  undefined1 auVar78 [12];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [32];
  undefined8 extraout_XMM1_Qa;
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined8 extraout_XMM1_Qa_00;
  undefined8 extraout_XMM1_Qa_01;
  undefined8 extraout_XMM1_Qa_02;
  undefined8 extraout_XMM1_Qa_03;
  undefined8 extraout_XMM1_Qa_04;
  undefined8 extraout_XMM1_Qa_05;
  undefined8 extraout_XMM1_Qa_06;
  undefined8 extraout_XMM1_Qa_07;
  undefined8 extraout_XMM1_Qa_08;
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 extraout_var_02 [56];
  undefined1 extraout_var_03 [56];
  undefined1 extraout_var_04 [56];
  undefined1 extraout_var_05 [56];
  undefined1 extraout_var_06 [56];
  undefined1 extraout_var_07 [56];
  undefined1 extraout_var_08 [56];
  undefined1 auVar102 [64];
  undefined1 auVar103 [64];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [32];
  int iVar111;
  undefined1 in_ZMM3 [64];
  float fVar112;
  float fVar113;
  float fVar114;
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  float fVar118;
  float fVar119;
  undefined1 auVar120 [16];
  float fVar121;
  undefined1 auVar122 [16];
  float fVar123;
  float fVar124;
  float fVar125;
  float fVar128;
  float fVar129;
  float fVar130;
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  float fVar131;
  float fVar133;
  float fVar134;
  undefined1 auVar132 [16];
  float fVar135;
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  float fVar138;
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  float fVar141;
  float fVar142;
  float fVar143;
  float fVar144;
  float fVar145;
  float local_528;
  float local_518;
  float local_508;
  undefined8 local_498;
  undefined8 uStack_490;
  float fStack_488;
  int iStack_484;
  undefined8 uStack_480;
  undefined8 local_478;
  long *plStack_470;
  uint uStack_468;
  undefined4 uStack_464;
  undefined8 uStack_460;
  undefined8 local_458;
  undefined1 auStack_450 [24];
  float local_354;
  ulong local_350;
  ulong local_348;
  ulong local_340;
  long local_338;
  long *local_330;
  undefined8 local_328;
  ulong local_318;
  ulong local_310;
  undefined1 local_308 [32];
  undefined1 local_2e8 [16];
  long local_2d8;
  long *local_2d0;
  undefined8 local_2c8;
  float local_2bc;
  undefined4 local_2b8;
  float fStack_2b4;
  long *plStack_2b0;
  uint uStack_2a8;
  undefined4 uStack_2a4;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined1 auStack_290 [12];
  undefined1 auStack_284 [12];
  undefined8 uStack_278;
  float local_21c;
  ulong local_210;
  undefined1 local_208 [24];
  ulong local_1f0;
  undefined1 local_1e8 [16];
  undefined1 local_1d8 [8];
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  long *plStack_1c0;
  uint uStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  undefined4 uStack_1a8;
  uint uStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  undefined4 uStack_194;
  undefined2 uStack_190;
  undefined1 uStack_18e;
  undefined5 uStack_18d;
  undefined5 uStack_188;
  undefined1 uStack_183;
  undefined2 uStack_182;
  long *plStack_180;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 local_168 [29];
  undefined1 uStack_14b;
  undefined2 uStack_14a;
  undefined1 local_148 [16];
  char *pcStack_138;
  undefined8 uStack_130;
  undefined1 local_128 [160];
  undefined *local_88;
  long local_80;
  undefined1 local_78 [8];
  undefined1 auStack_70 [24];
  long local_50;
  ulong local_48;
  float local_40;
  float local_3c;
  long *local_38;
  
  if (g_args == 0) {
    return;
  }
  if (g_scriptFrame == g_frame) {
    return;
  }
  puVar48 = g_hookLog;
  g_scriptFrame = g_frame;
  LOCK();
  UNLOCK();
  uVar41 = g_hookPos & 0x3f;
  g_hookPos = g_hookPos + 1;
  g_hookLog[uVar41] = 0x53;
  if (g_dbgOn == 2) {
    LOCK();
    UNLOCK();
    local_78[0] = 8;
    if (g_acqFrame == g_frame) {
      uVar40 = (undefined1)g_acqIdx;
    }
    else {
      uVar40 = 0;
    }
    uVar39 = (ulong)(g_evtPos & 0xff);
    local_308[0] = uVar40;
    param_2 = uVar39 * 3;
    uVar50 = rdtsc();
    puVar48 = (undefined1 *)(uVar50 >> 0x20);
    iVar73 = (int)g_padTsc;
    g_evtPos = g_evtPos + 1;
    *(uint *)(g_evt + uVar39 * 0xc) = g_frame;
    g_evt[uVar39 * 0xc + 4] = 8;
    g_evt[uVar39 * 0xc + 5] = uVar40;
    *(undefined2 *)(g_evt + uVar39 * 0xc + 6) = 0;
    *(int *)(g_evt + uVar39 * 0xc + 8) = (int)uVar50 - iVar73;
  }
  local_1c8 = &local_498;
  plStack_1c0 = (long *)&local_2b8;
  uStack_1b8 = 0;
  local_498._0_4_ = 0.0;
  local_498._4_4_ = 0.0;
  fStack_1ac = 0.0;
  uStack_1a8 = 0;
  uStack_1a4 = 0;
  local_2b8._0_2_ = 0;
  local_2b8._2_2_ = 0;
  plStack_2b0 = (long *)0x0;
  uStack_2a8 = 0;
  uStack_2a4 = 0;
  uStack_2a0 = 0;
  local_478 = 0;
  uStack_468 = 0;
  uStack_464 = 0;
  uStack_460 = 0;
  uStack_490._4_4_ = 0;
  fStack_488 = 0.0;
  iStack_484 = 0;
  uStack_480 = 0;
  uStack_194 = 0;
  uStack_190 = 0;
  uStack_18e = 0;
  uStack_18d = 0;
  uStack_188 = 0;
  uStack_183 = 0;
  uStack_182 = 0;
  auVar103 = ZEXT1664(in_ZMM3._0_16_);
  uStack_490._0_4_ = fStack_1ac;
  plStack_470 = plStack_2b0;
  fStack_2b4 = local_498._4_4_;
  fStack_1b4 = (float)local_498;
  fStack_1b0 = local_498._4_4_;
  fStack_1a0 = (float)local_498;
  fStack_19c = local_498._4_4_;
  fStack_198 = fStack_1ac;
  (*(code *)0x6fc45c0)(&local_1c8,param_2,puVar48);
  g_ui_active = (uint)(CONCAT22(local_2b8._2_2_,(undefined2)local_2b8) != 0);
  if ((g_open != 0) && (g_ui_active == 0)) {
    lVar71 = 0;
    do {
      uVar41 = *(uint *)((long)&GTA6_CTL_DPAD_UP + lVar71);
      if ((int)uVar41 < 0x37cdd50f) {
        if (((uVar41 != 0x877f1027) && (uVar41 != 0x8cffe0a1)) && (uVar41 != 0x8bd758c)) {
LAB_001005f8:
          local_1c8 = (long *)&local_2b8;
          plStack_1c0 = &local_498;
          local_2b8._0_2_ = 0;
          local_2b8._2_2_ = 0;
          fStack_2b4 = 0.0;
          uStack_1b8 = 2;
          uStack_194 = 0;
          uStack_190 = 0;
          uStack_18e = 0;
          uStack_18d = 0;
          uStack_188 = 0;
          uStack_183 = 0;
          uStack_182 = 0;
          local_498._0_4_ = 0.0;
          local_498._4_4_ = 0.0;
          uStack_490._0_4_ = 0.0;
          uStack_490._4_4_ = 0;
          fStack_488 = 0.0;
          iStack_484 = 0;
          uStack_480 = 0;
          uStack_1a8 = 0;
          uStack_1a4 = 0;
          fStack_1a0 = 0.0;
          fStack_19c = 0.0;
          fStack_198 = 0.0;
          auVar103 = ZEXT1664(auVar103._0_16_);
          plStack_2b0 = (long *)(ulong)uVar41;
          fStack_1b4 = (float)local_498;
          fStack_1b0 = local_498._4_4_;
          fStack_1ac = (float)uStack_490;
          (*(code *)0x7031c70)(&local_1c8);
        }
      }
      else if (((uVar41 != 0x37cdd50f) && (uVar41 != 0x4989fc43)) && (uVar41 != 0x78114ab3))
      goto LAB_001005f8;
      lVar71 = lVar71 + 4;
    } while (lVar71 != 0x54);
    lVar71 = 0;
    do {
      uVar41 = *(uint *)((long)&GTA6_CTL_DPAD_DOWN + lVar71);
      if ((int)uVar41 < 0x37cdd50f) {
        if (((uVar41 != 0x877f1027) && (uVar41 != 0x8cffe0a1)) && (uVar41 != 0x8bd758c)) {
LAB_001006b3:
          local_1c8 = (long *)&local_2b8;
          plStack_1c0 = &local_498;
          local_2b8._0_2_ = 0;
          local_2b8._2_2_ = 0;
          fStack_2b4 = 0.0;
          uStack_1b8 = 2;
          uStack_194 = 0;
          uStack_190 = 0;
          uStack_18e = 0;
          uStack_18d = 0;
          uStack_188 = 0;
          uStack_183 = 0;
          uStack_182 = 0;
          local_498._0_4_ = 0.0;
          local_498._4_4_ = 0.0;
          uStack_490._0_4_ = 0.0;
          uStack_490._4_4_ = 0;
          fStack_488 = 0.0;
          iStack_484 = 0;
          uStack_480 = 0;
          uStack_1a8 = 0;
          uStack_1a4 = 0;
          fStack_1a0 = 0.0;
          fStack_19c = 0.0;
          fStack_198 = 0.0;
          auVar103 = ZEXT1664(auVar103._0_16_);
          plStack_2b0 = (long *)(ulong)uVar41;
          fStack_1b4 = (float)local_498;
          fStack_1b0 = local_498._4_4_;
          fStack_1ac = (float)uStack_490;
          (*(code *)0x7031c70)(&local_1c8);
        }
      }
      else if (((uVar41 != 0x37cdd50f) && (uVar41 != 0x4989fc43)) && (uVar41 != 0x78114ab3))
      goto LAB_001006b3;
      lVar71 = lVar71 + 4;
    } while (lVar71 != 0x40);
    lVar71 = 0;
    do {
      uVar41 = *(uint *)((long)&GTA6_CTL_DPAD_LEFT + lVar71);
      if ((int)uVar41 < 0x37cdd50f) {
        if (((uVar41 != 0x877f1027) && (uVar41 != 0x8cffe0a1)) && (uVar41 != 0x8bd758c)) {
LAB_00100773:
          local_1c8 = (long *)&local_2b8;
          plStack_1c0 = &local_498;
          local_2b8._0_2_ = 0;
          local_2b8._2_2_ = 0;
          fStack_2b4 = 0.0;
          uStack_1b8 = 2;
          uStack_194 = 0;
          uStack_190 = 0;
          uStack_18e = 0;
          uStack_18d = 0;
          uStack_188 = 0;
          uStack_183 = 0;
          uStack_182 = 0;
          local_498._0_4_ = 0.0;
          local_498._4_4_ = 0.0;
          uStack_490._0_4_ = 0.0;
          uStack_490._4_4_ = 0;
          fStack_488 = 0.0;
          iStack_484 = 0;
          uStack_480 = 0;
          uStack_1a8 = 0;
          uStack_1a4 = 0;
          fStack_1a0 = 0.0;
          fStack_19c = 0.0;
          fStack_198 = 0.0;
          auVar103 = ZEXT1664(auVar103._0_16_);
          plStack_2b0 = (long *)(ulong)uVar41;
          fStack_1b4 = (float)local_498;
          fStack_1b0 = local_498._4_4_;
          fStack_1ac = (float)uStack_490;
          (*(code *)0x7031c70)(&local_1c8);
        }
      }
      else if (((uVar41 != 0x37cdd50f) && (uVar41 != 0x4989fc43)) && (uVar41 != 0x78114ab3))
      goto LAB_00100773;
      lVar71 = lVar71 + 4;
    } while (lVar71 != 0x88);
    lVar71 = 0;
    do {
      uVar41 = *(uint *)((long)&GTA6_CTL_DPAD_RIGHT + lVar71);
      if ((int)uVar41 < 0x37cdd50f) {
        if (((uVar41 != 0x877f1027) && (uVar41 != 0x8cffe0a1)) && (uVar41 != 0x8bd758c)) {
LAB_00100843:
          local_1c8 = (long *)&local_2b8;
          plStack_1c0 = &local_498;
          local_2b8._0_2_ = 0;
          local_2b8._2_2_ = 0;
          fStack_2b4 = 0.0;
          uStack_1b8 = 2;
          uStack_194 = 0;
          uStack_190 = 0;
          uStack_18e = 0;
          uStack_18d = 0;
          uStack_188 = 0;
          uStack_183 = 0;
          uStack_182 = 0;
          local_498._0_4_ = 0.0;
          local_498._4_4_ = 0.0;
          uStack_490._0_4_ = 0.0;
          uStack_490._4_4_ = 0;
          fStack_488 = 0.0;
          iStack_484 = 0;
          uStack_480 = 0;
          uStack_1a8 = 0;
          uStack_1a4 = 0;
          fStack_1a0 = 0.0;
          fStack_19c = 0.0;
          fStack_198 = 0.0;
          auVar103 = ZEXT1664(auVar103._0_16_);
          plStack_2b0 = (long *)(ulong)uVar41;
          fStack_1b4 = (float)local_498;
          fStack_1b0 = local_498._4_4_;
          fStack_1ac = (float)uStack_490;
          (*(code *)0x7031c70)(&local_1c8);
        }
      }
      else if (((uVar41 != 0x37cdd50f) && (uVar41 != 0x4989fc43)) && (uVar41 != 0x78114ab3))
      goto LAB_00100843;
      lVar71 = lVar71 + 4;
    } while (lVar71 != 0x98);
    lVar71 = 0;
    do {
      uVar41 = *(uint *)((long)&GTA6_CTL_SQUARE + lVar71);
      if ((int)uVar41 < 0x37cdd50f) {
        if (((uVar41 != 0x877f1027) && (uVar41 != 0x8cffe0a1)) && (uVar41 != 0x8bd758c)) {
LAB_00100913:
          local_1c8 = (long *)&local_2b8;
          plStack_1c0 = &local_498;
          local_2b8._0_2_ = 0;
          local_2b8._2_2_ = 0;
          fStack_2b4 = 0.0;
          uStack_1b8 = 2;
          uStack_194 = 0;
          uStack_190 = 0;
          uStack_18e = 0;
          uStack_18d = 0;
          uStack_188 = 0;
          uStack_183 = 0;
          uStack_182 = 0;
          local_498._0_4_ = 0.0;
          local_498._4_4_ = 0.0;
          uStack_490._0_4_ = 0.0;
          uStack_490._4_4_ = 0;
          fStack_488 = 0.0;
          iStack_484 = 0;
          uStack_480 = 0;
          uStack_1a8 = 0;
          uStack_1a4 = 0;
          fStack_1a0 = 0.0;
          fStack_19c = 0.0;
          fStack_198 = 0.0;
          auVar103 = ZEXT1664(auVar103._0_16_);
          plStack_2b0 = (long *)(ulong)uVar41;
          fStack_1b4 = (float)local_498;
          fStack_1b0 = local_498._4_4_;
          fStack_1ac = (float)uStack_490;
          (*(code *)0x7031c70)(&local_1c8);
        }
      }
      else if (((uVar41 != 0x37cdd50f) && (uVar41 != 0x4989fc43)) && (uVar41 != 0x78114ab3))
      goto LAB_00100913;
      lVar71 = lVar71 + 4;
    } while (lVar71 != 0xe8);
    lVar71 = 0;
    do {
      uVar41 = *(uint *)((long)&GTA6_CTL_CIRCLE + lVar71);
      if ((int)uVar41 < 0x37cdd50f) {
        if (((uVar41 != 0x877f1027) && (uVar41 != 0x8cffe0a1)) && (uVar41 != 0x8bd758c)) {
LAB_001009e3:
          local_1c8 = (long *)&local_2b8;
          plStack_1c0 = &local_498;
          local_2b8._0_2_ = 0;
          local_2b8._2_2_ = 0;
          fStack_2b4 = 0.0;
          uStack_1b8 = 2;
          uStack_194 = 0;
          uStack_190 = 0;
          uStack_18e = 0;
          uStack_18d = 0;
          uStack_188 = 0;
          uStack_183 = 0;
          uStack_182 = 0;
          local_498._0_4_ = 0.0;
          local_498._4_4_ = 0.0;
          uStack_490._0_4_ = 0.0;
          uStack_490._4_4_ = 0;
          fStack_488 = 0.0;
          iStack_484 = 0;
          uStack_480 = 0;
          uStack_1a8 = 0;
          uStack_1a4 = 0;
          fStack_1a0 = 0.0;
          fStack_19c = 0.0;
          fStack_198 = 0.0;
          auVar103 = ZEXT1664(auVar103._0_16_);
          plStack_2b0 = (long *)(ulong)uVar41;
          fStack_1b4 = (float)local_498;
          fStack_1b0 = local_498._4_4_;
          fStack_1ac = (float)uStack_490;
          (*(code *)0x7031c70)(&local_1c8);
        }
      }
      else if (((uVar41 != 0x37cdd50f) && (uVar41 != 0x4989fc43)) && (uVar41 != 0x78114ab3))
      goto LAB_001009e3;
      lVar71 = lVar71 + 4;
    } while (lVar71 != 0xbc);
    lVar71 = 0;
    do {
      uVar41 = *(uint *)((long)&GTA6_CTL_CROSS + lVar71);
      if ((int)uVar41 < 0x37cdd50f) {
        if (((uVar41 != 0x877f1027) && (uVar41 != 0x8cffe0a1)) && (uVar41 != 0x8bd758c)) {
LAB_00100ab3:
          local_1c8 = (long *)&local_2b8;
          plStack_1c0 = &local_498;
          local_2b8._0_2_ = 0;
          local_2b8._2_2_ = 0;
          fStack_2b4 = 0.0;
          uStack_1b8 = 2;
          uStack_194 = 0;
          uStack_190 = 0;
          uStack_18e = 0;
          uStack_18d = 0;
          uStack_188 = 0;
          uStack_183 = 0;
          uStack_182 = 0;
          local_498._0_4_ = 0.0;
          local_498._4_4_ = 0.0;
          uStack_490._0_4_ = 0.0;
          uStack_490._4_4_ = 0;
          fStack_488 = 0.0;
          iStack_484 = 0;
          uStack_480 = 0;
          uStack_1a8 = 0;
          uStack_1a4 = 0;
          fStack_1a0 = 0.0;
          fStack_19c = 0.0;
          fStack_198 = 0.0;
          auVar103 = ZEXT1664(auVar103._0_16_);
          plStack_2b0 = (long *)(ulong)uVar41;
          fStack_1b4 = (float)local_498;
          fStack_1b0 = local_498._4_4_;
          fStack_1ac = (float)uStack_490;
          (*(code *)0x7031c70)(&local_1c8);
        }
      }
      else if (((uVar41 != 0x37cdd50f) && (uVar41 != 0x4989fc43)) && (uVar41 != 0x78114ab3))
      goto LAB_00100ab3;
      lVar71 = lVar71 + 4;
    } while (lVar71 != 0xd8);
  }
  lVar71 = 0;
  puVar49 = &g_sndQueue;
  do {
    if ((*(int *)((long)&g_sndQueue + lVar71) != 0) &&
       (-1 < (int)(g_frame - *(int *)((long)&g_sndDue + lVar71)))) {
      (*(code *)0x2312970)
                (0xc2c80000,0xd12ad40,*(undefined4 *)((long)&g_sndQueue + lVar71),0xc39b8368,0,0);
      LOCK();
      UNLOCK();
      local_1c8 = (long *)CONCAT44(local_1c8._4_4_,g_frame);
      local_78[0] = 5;
      uVar37 = 0;
      if (g_acqFrame == g_frame) {
        uVar37 = g_acqIdx;
      }
      uVar50 = (ulong)(byte)g_evtPos;
      local_308[0] = (char)uVar37;
      local_2b8._0_2_ = 0;
      uVar52 = rdtsc();
      local_498._0_4_ = (float)((int)uVar52 - (int)g_padTsc);
      g_evtPos = g_evtPos + 1;
      *(uint *)(g_evt + uVar50 * 0xc) = g_frame;
      g_evt[uVar50 * 0xc + 4] = 5;
      g_evt[uVar50 * 0xc + 5] = (char)uVar37;
      *(undefined2 *)(g_evt + uVar50 * 0xc + 6) = 0;
      *(float *)(g_evt + uVar50 * 0xc + 8) = (float)local_498;
      *(undefined4 *)((long)&g_sndQueue + lVar71) = 0;
    }
    lVar71 = lVar71 + 4;
  } while (lVar71 != 0x10);
  teleport_tick();
  auVar110 = auVar103._0_32_;
  auVar102._8_56_ = extraout_var;
  auVar102._0_8_ = extraout_XMM1_Qa;
  if ((((hello_tick_s_done == '\0') && (0x3b < g_frame)) && (_DAT_0b3b1b18 != 0)) &&
     ((DAT_0b3a9500 != '\0' && (hello_tick_s_done = '\x01', DAT_0b3a9500 != '\0')))) {
    (*(code *)0x5712040)
              (_DAT_0b3b1b18,
               "Leonida v0.1 beta Loaded!~n~Press ~INPUT_SCRIPT_LS~ + ~INPUT_SCRIPT_RLEFT~~n~Made By AlexZero"
              );
    auVar110 = auVar103._0_32_;
    auVar102._8_56_ = extraout_var_00;
    auVar102._0_8_ = extraout_XMM1_Qa_00;
  }
  iVar73 = g_nfReq;
  local_498 = (long *)CONCAT44(local_498._4_4_,(float)local_498);
  uStack_490 = (undefined4 *)CONCAT44(uStack_490._4_4_,(float)uStack_490);
  if (g_nfReq != 0) {
    auVar79._0_12_ = ZEXT812(0);
    auVar79._12_4_ = 0;
    g_nfReq = 0;
    local_1c8._0_4_ = auVar79._0_4_;
    uStack_1a8 = 0;
    local_1c8._4_4_ = auVar79._4_4_;
    uStack_1a4 = 0;
    plStack_1c0 = (long *)0x0;
    uStack_1b8 = 0;
    fStack_1b4 = 0.0;
    fStack_1b0 = 0.0;
    fStack_1ac = 0.0;
    fStack_1a0 = 0.0;
    fStack_19c = 0.0;
    fStack_198 = 0.0;
    uStack_194 = 0;
    uStack_190 = 0;
    uStack_18e = 0;
    uStack_18d = 0;
    _local_168 = ZEXT1632(auVar79);
    uStack_188 = auVar79._0_5_;
    uStack_188 = 0;
    uStack_183 = auVar79[5];
    uStack_183 = 0;
    uStack_182 = auVar79._6_2_;
    uStack_182 = 0;
    uStack_178 = 0;
    uStack_174 = 0;
    uStack_170 = 0;
    uStack_16c = 0;
    _local_148 = _local_168;
    local_128._0_32_ = _local_168;
    auVar81 = auVar110._0_16_;
    local_1c8._0_4_ = uStack_1a8;
    local_1c8._4_4_ = uStack_1a4;
    plStack_180 = plStack_1c0;
    local_498 = (long *)CONCAT44(local_498._4_4_,(float)local_498);
    uStack_490 = (undefined4 *)CONCAT44(uStack_490._4_4_,(float)uStack_490);
    switch(iVar73) {
    case 1:
      local_498 = (long *)CONCAT44(local_498._4_4_,(float)local_498);
      uStack_490 = (undefined4 *)CONCAT44(uStack_490._4_4_,(float)uStack_490);
      if ((_DAT_0b3b1b18 != 0) &&
         (local_498 = (long *)CONCAT44(local_498._4_4_,(float)local_498),
         uStack_490 = (undefined4 *)CONCAT44(uStack_490._4_4_,(float)uStack_490),
         DAT_0b3a9500 != '\0')) {
        auVar103 = ZEXT1664(auVar81);
        (*(code *)0x5712040)
                  (_DAT_0b3b1b18,
                   "Leonida help text ~BLIP_EMOJI_THUMBS_UP~~n~Press ~INPUT_FRONTEND_ACCEPT~ ~o~orange~s~ ~b~bold~b~"
                  );
        auVar110 = auVar103._0_32_;
        auVar102._8_56_ = extraout_var_03;
        auVar102._0_8_ = extraout_XMM1_Qa_03;
      }
      break;
    case 2:
      uStack_178 = 0x155d7f;
      uStack_174 = 0;
      local_498 = (long *)CONCAT44(local_498._4_4_,(float)local_498);
      uStack_490 = (undefined4 *)CONCAT44(uStack_490._4_4_,(float)uStack_490);
      if ((_DAT_0b3b1b18 != 0) &&
         (local_498 = (long *)CONCAT44(local_498._4_4_,(float)local_498),
         uStack_490 = (undefined4 *)CONCAT44(uStack_490._4_4_,(float)uStack_490),
         DAT_0b3a9500 != '\0')) {
        fStack_19c = -8.708468e+27;
        uStack_188 = 4;
        uStack_183 = 0;
        uStack_182 = 0x4120;
        auVar103 = ZEXT1664(auVar81);
        (*(code *)0x5712480)(_DAT_0b3b1b18,&local_1c8);
        auVar110 = auVar103._0_32_;
        auVar102._8_56_ = extraout_var_04;
        auVar102._0_8_ = extraout_XMM1_Qa_04;
        local_498 = (long *)CONCAT44(local_498._4_4_,(float)local_498);
        uStack_490 = (undefined4 *)CONCAT44(uStack_490._4_4_,(float)uStack_490);
      }
      break;
    case 3:
      local_498 = (long *)CONCAT44(local_498._4_4_,(float)local_498);
      uStack_490 = (undefined4 *)CONCAT44(uStack_490._4_4_,(float)uStack_490);
      if ((_DAT_0b3b1b18 != 0) &&
         (local_498 = (long *)CONCAT44(local_498._4_4_,(float)local_498),
         uStack_490 = (undefined4 *)CONCAT44(uStack_490._4_4_,(float)uStack_490),
         DAT_0b3a9500 != '\0')) {
        auVar103 = ZEXT1664(auVar81);
        (*(code *)0x5712b80)(_DAT_0b3b1b18,"Leonida ticker: our own text in the game feed");
        auVar110 = auVar103._0_32_;
        auVar102._8_56_ = extraout_var_02;
        auVar102._0_8_ = extraout_XMM1_Qa_02;
        local_498 = (long *)CONCAT44(local_498._4_4_,(float)local_498);
        uStack_490 = (undefined4 *)CONCAT44(uStack_490._4_4_,(float)uStack_490);
      }
      break;
    case 4:
    case 5:
    case 6:
      local_1c8._0_4_ = 0xa4fb3d0;
      local_1c8._4_4_ = 0;
      uStack_1b8 = 0xa4e36d0;
      fStack_1b4 = 0.0;
      local_168 = ZEXT1629(auVar79);
      uStack_14b = 1;
      uStack_14a = 0;
      stack0xfffffffffffffec0 = ZEXT424(0);
      local_148._0_8_ = 0xfffffff;
      pcStack_138 = "Leonida toast";
      uStack_130 = 0;
      local_128._8_24_ = ZEXT424(0);
      local_128._0_8_ = "Second line ~INPUT_FRONTEND_ACCEPT~ ~BLIP_EMOJI_FIRE~";
      fVar112 = -2.4935939e-24;
      if (iVar73 == 5) {
        fVar112 = -3.9346744e+37;
      }
      fVar118 = 3.3598994e-08;
      if (iVar73 != 4) {
        fVar118 = fVar112;
      }
      local_498 = (long *)CONCAT44(local_498._4_4_,(float)local_498);
      uStack_490 = (undefined4 *)CONCAT44(uStack_490._4_4_,(float)uStack_490);
      if ((_DAT_0b3b1b18 != 0) &&
         (local_498 = (long *)CONCAT44(local_498._4_4_,(float)local_498),
         uStack_490 = (undefined4 *)CONCAT44(uStack_490._4_4_,(float)uStack_490),
         DAT_0b3a9500 != '\0')) {
        uStack_188 = 0xc;
        uStack_183 = 0;
        uStack_182 = 0x4100;
        auVar103 = ZEXT1664(auVar81);
        fStack_19c = fVar118;
        (*(code *)0x5712bc0)(_DAT_0b3b1b18,&local_1c8);
        auVar110 = auVar103._0_32_;
        auVar102._8_56_ = extraout_var_01;
        auVar102._0_8_ = extraout_XMM1_Qa_01;
        local_498 = (long *)CONCAT44(local_498._4_4_,(float)local_498);
        uStack_490 = (undefined4 *)CONCAT44(uStack_490._4_4_,(float)uStack_490);
      }
      break;
    case 7:
      uStack_178 = 0x147d04;
      uStack_174 = 0;
      uStack_170 = 0x6ed20db5;
      local_498 = (long *)CONCAT44(local_498._4_4_,(float)local_498);
      uStack_490 = (undefined4 *)CONCAT44(uStack_490._4_4_,(float)uStack_490);
      if ((_DAT_0b3b1b18 != 0) &&
         (local_498 = (long *)CONCAT44(local_498._4_4_,(float)local_498),
         uStack_490 = (undefined4 *)CONCAT44(uStack_490._4_4_,(float)uStack_490),
         DAT_0b3a9500 != '\0')) {
        fStack_19c = 0.0;
        uStack_188 = 3;
        uStack_183 = 0;
        uStack_182 = 0x40c0;
        auVar103 = ZEXT1664(auVar81);
        (*(code *)0x5711eb0)(_DAT_0b3b1b18,&local_1c8);
        auVar110 = auVar103._0_32_;
        auVar102._8_56_ = extraout_var_06;
        auVar102._0_8_ = extraout_XMM1_Qa_06;
        local_498 = (long *)CONCAT44(local_498._4_4_,(float)local_498);
        uStack_490 = (undefined4 *)CONCAT44(uStack_490._4_4_,(float)uStack_490);
      }
      break;
    case 8:
      uStack_170 = 0x14ddef;
      uStack_16c = 0;
      stack0xfffffffffffffea0 = ZEXT424(0);
      local_168._0_8_ = "Central message with our own text";
      local_498 = (long *)CONCAT44(local_498._4_4_,(float)local_498);
      uStack_490 = (undefined4 *)CONCAT44(uStack_490._4_4_,(float)uStack_490);
      if ((_DAT_0b3b1b18 != 0) &&
         (local_498 = (long *)CONCAT44(local_498._4_4_,(float)local_498),
         uStack_490 = (undefined4 *)CONCAT44(uStack_490._4_4_,(float)uStack_490),
         DAT_0b3a9500 != '\0')) {
        fStack_19c = 0.0;
        uStack_188 = 1;
        uStack_183 = 0;
        uStack_182 = 0x40c0;
        auVar103 = ZEXT1664(auVar81);
        (*(code *)0x5711c60)(_DAT_0b3b1b18,&local_1c8);
        auVar110 = auVar103._0_32_;
        auVar102._8_56_ = extraout_var_05;
        auVar102._0_8_ = extraout_XMM1_Qa_05;
        local_498 = (long *)CONCAT44(local_498._4_4_,(float)local_498);
        uStack_490 = (undefined4 *)CONCAT44(uStack_490._4_4_,(float)uStack_490);
      }
      break;
    case 9:
      auVar22._24_8_ = 0;
      auVar22._0_24_ = auStack_70;
      _local_78 = auVar22 << 0x40;
      local_2b8._0_2_ = SUB162(ZEXT416(0) << 0x20,0);
      local_2b8._0_2_ = 0;
      local_2b8._2_2_ = SUB162(ZEXT416(0) << 0x20,2);
      local_2b8._2_2_ = 0;
      fStack_2b4 = 0.0;
      fStack_2b4 = 0.0;
      plStack_2b0 = (long *)0x0;
      local_498 = (long *)CONCAT44(local_498._4_4_,(float)local_498);
      uStack_490 = (undefined4 *)CONCAT44(uStack_490._4_4_,(float)uStack_490);
      if (_DAT_0c71fce0 != 0) {
        auVar103 = ZEXT1664(auVar81);
        (*(code *)0x367a5c0)(_DAT_0c71fce0,"Leonida objective: ~o~our own text~s~ at the bottom");
        auVar79 = auVar103._0_16_;
        local_498 = (long *)local_78;
        puVar30 = &local_2b8;
        fStack_488 = 1.4013e-45;
        uStack_480 = SUB128(ZEXT812(0),4);
        pcVar38 = (code *)0x7162260;
        goto LAB_00100e18;
      }
      break;
    case 10:
      local_498 = (long *)local_308;
      puVar30 = (undefined4 *)local_78;
      local_308._0_8_ = 4;
      _local_78 = ZEXT416(0) << 0x20;
      fStack_488 = 1.4013e-45;
      iStack_484 = 0;
      uStack_480 = 0;
      local_478 = 0;
      plStack_470 = (long *)0x0;
      uStack_468 = 0;
      uStack_464 = 0;
      uStack_460 = 0;
      local_458 = 0;
      auVar103 = ZEXT1664(auVar81);
      uStack_490 = puVar30;
      (*(code *)0x7152620)(&local_498);
      auVar79 = auVar103._0_16_;
      local_498 = (long *)&local_2b8;
      pcVar38 = (code *)0x7162180;
      fStack_488 = 0.0;
      uStack_480 = SUB128(ZEXT812(0),4);
      local_298 = 0;
      auStack_290 = ZEXT412(0);
      auStack_284 = (undefined1  [12])0x0;
      local_2b8._0_2_ = 0;
      local_2b8._2_2_ = 0;
      fStack_2b4 = 0.0;
      plStack_2b0 = (long *)0x0;
      uStack_2a8 = 0;
      uStack_2a4 = 0;
      uStack_2a0 = 0;
LAB_00100e18:
      iStack_484 = 0;
      local_478 = 0;
      uStack_468 = 0;
      plStack_470 = (long *)0x0;
      local_458 = 0;
      uStack_460 = 0;
      uStack_464 = 0;
      auVar103 = ZEXT1664(auVar79);
      uStack_490 = puVar30;
      (*pcVar38)(&local_498);
      auVar110 = auVar103._0_32_;
      auVar102._8_56_ = extraout_var_07;
      auVar102._0_8_ = extraout_XMM1_Qa_07;
    }
    if (g_sndQueue == 0) {
      lVar71 = 0;
    }
    else if (DAT_001ccdb4 == 0) {
      puVar49 = &DAT_001ccdb4;
      lVar71 = 1;
    }
    else if (DAT_001ccdb8 == 0) {
      puVar49 = &DAT_001ccdb8;
      lVar71 = 2;
    }
    else {
      if (DAT_001ccdbc != 0) {
        auVar103 = ZEXT1664(auVar110._0_16_);
        (*(code *)0x2312970)(0xd12ad40,0x45021b6f,0xc39b8368,0,0);
        auVar110 = auVar103._0_32_;
        auVar102._8_56_ = extraout_var_08;
        auVar102._0_8_ = extraout_XMM1_Qa_08;
        goto LAB_00100eae;
      }
      puVar49 = &DAT_001ccdbc;
      lVar71 = 3;
    }
    *puVar49 = 0x45021b6f;
    (&g_sndDue)[lVar71] = g_frame + 2;
  }
LAB_00100eae:
  plVar45 = _DAT_0c54ef98;
  auVar79 = auVar102._0_16_;
  if (flood_tick_shown == 0x7fffffff) {
    auVar102 = ZEXT464(0x43968000);
    g_wFlood = (int)_DAT_0e08b864;
    if (301.0 <= _DAT_0e08b864) {
      g_wFlood = 0;
    }
    if (_DAT_0e08b864 <= -51.0) {
      g_wFlood = 0;
    }
LAB_00100f0c:
    auVar79 = auVar102._0_16_;
    flood_tick_shown = g_wFlood;
    if (_DAT_9200000800 != 0) {
      _DAT_0e08b864 = (float)g_wFlood;
      if (g_wFlood < 1) {
        if (_DAT_0c54ef98 == (long *)0x0) {
          *(undefined4 *)(_DAT_9200000800 + 0x6004) = 0;
          *(undefined4 *)(_DAT_9200000800 + 0x6000) = 0;
        }
        else {
          lVar71 = *_DAT_0c54ef98;
          iVar73 = *(int *)(_DAT_9200000800 + 0x6004);
          while (iVar73 != 0) {
            *(int *)(_DAT_9200000800 + 0x6004) = *(int *)(_DAT_9200000800 + 0x6004) + -1;
            *(undefined4 *)
             ((long)plVar45 +
             (ulong)*(ushort *)
                     (_DAT_9200000800 + 0x6dc8 + (long)*(int *)(_DAT_9200000800 + 0x6004) * 0x18) *
             0xc + 0x140) =
                 *(undefined4 *)
                  (_DAT_9200000800 + 0x6ddc + (long)*(int *)(_DAT_9200000800 + 0x6004) * 0x18);
            *(undefined4 *)
             ((long)plVar45 +
             (ulong)*(ushort *)
                     (_DAT_9200000800 + 0x6dc8 + (long)*(int *)(_DAT_9200000800 + 0x6004) * 0x18) *
             0xc + 0x138) =
                 *(undefined4 *)
                  (_DAT_9200000800 + 0x6dd4 + (long)*(int *)(_DAT_9200000800 + 0x6004) * 0x18);
            uVar41 = *(uint *)(_DAT_9200000800 + 0x6dd8 +
                              (long)*(int *)(_DAT_9200000800 + 0x6004) * 0x18);
            auVar102 = ZEXT464(uVar41);
            *(uint *)((long)plVar45 +
                     (ulong)*(ushort *)
                             (_DAT_9200000800 + 0x6dc8 +
                             (long)*(int *)(_DAT_9200000800 + 0x6004) * 0x18) * 0xc + 0x13c) =
                 uVar41;
            *(undefined8 *)
             (lVar71 + (ulong)*(ushort *)
                               (_DAT_9200000800 + 0x6dca +
                               (long)*(int *)(_DAT_9200000800 + 0x6004) * 0x18) * 0x28) =
                 *(undefined8 *)
                  (_DAT_9200000800 + 0x6dcc + (long)*(int *)(_DAT_9200000800 + 0x6004) * 0x18);
            iVar73 = *(int *)(_DAT_9200000800 + 0x6004);
          }
          while (auVar79 = auVar102._0_16_, *(int *)(_DAT_9200000800 + 0x6000) != 0) {
            *(int *)(_DAT_9200000800 + 0x6000) = *(int *)(_DAT_9200000800 + 0x6000) + -1;
            *(undefined8 *)
             (lVar71 + (ulong)*(ushort *)
                               (_DAT_9200000800 + 0x6008 +
                               (long)*(int *)(_DAT_9200000800 + 0x6000) * 2) * 0x28) =
                 *(undefined8 *)
                  (_DAT_9200000800 + 0x62c8 + (long)*(int *)(_DAT_9200000800 + 0x6000) * 8);
          }
        }
      }
      else if ((_DAT_0c54ef98 != (long *)0x0 && *(int *)(_DAT_9200000800 + 0x6000) == 0) &&
              ((short)_DAT_0c54ef98[1] == 0x1c30)) {
        auVar103 = ZEXT464(0x4e6e6b28);
        auVar110 = SUB6432(ZEXT464(0x3e9eb852),0);
        lVar71 = 0;
        iVar73 = 0;
        local_50 = *_DAT_0c54ef98;
        local_80 = *_DAT_0c54ef98 + 0x1c;
        do {
          if (0x15f < *(int *)(_DAT_9200000800 + 0x6000)) break;
          lVar64 = (long)*(short *)((long)plVar45 + lVar71 * 0xc + 0x140);
          if (0 < lVar64) {
            sVar68 = *(short *)((long)plVar45 + lVar71 * 0xc + 0x142);
            local_38 = (long *)CONCAT44(local_38._4_4_,iVar73);
            auVar102 = ZEXT1664(auVar103._0_16_);
            uVar41 = ((uint)lVar71 & 0xffff) / 0x44;
            lVar51 = (long)sVar68;
            lVar64 = lVar64 + lVar51;
            iVar53 = uVar41 * 0x200;
            iVar56 = (uint)lVar71 + uVar41 * -0x44;
            bVar76 = false;
            uVar50 = (ulong)(iVar53 - 0x4c00U & 0xffff) |
                     (ulong)(iVar56 * 0x2000000 + 0xbc000000) |
                     (ulong)(ushort)((short)iVar53 + 0xb600) << 0x20 |
                     (ulong)(iVar56 * 0x200 - 0x4200) << 0x30;
            puVar67 = (ulong *)(local_50 + lVar51 * 0x28);
            bVar75 = false;
            lVar74 = lVar51;
            do {
              fVar112 = *(float *)(puVar67 + 3);
              if ((fVar112 <= 0.29) || (0.31 <= fVar112)) {
                auVar79 = vcmpss_avx(ZEXT416((uint)fVar112),auVar102._0_16_,1);
                auVar81 = vcmpss_avx(SUB6416(ZEXT464(0x3e9eb852),0),ZEXT416((uint)fVar112),1);
                auVar120 = ZEXT416((uint)fVar112);
                if ((auVar81._0_4_ & auVar79._0_4_ & 1) == 0) {
                  auVar120 = auVar102._0_16_;
                }
                auVar102 = ZEXT1664(auVar120);
              }
              else {
                bVar75 = true;
              }
              if (*puVar67 == uVar50) {
                bVar76 = true;
              }
              lVar74 = lVar74 + 1;
              puVar67 = puVar67 + 5;
            } while (lVar74 < lVar64);
            fVar112 = 0.3;
            if (!bVar75) {
              fVar112 = auVar102._0_4_;
            }
            if ((!bVar76) && (fVar112 <= 3.1)) {
              pcVar66 = (char *)(lVar51 * 0x28 + local_80);
              uVar41 = 0xffffffff;
              pcVar54 = pcVar66;
              lVar74 = lVar51;
              do {
                if (*pcVar54 == '\0') {
                  uVar36 = uVar41;
                  if (*(float *)(pcVar54 + -4) < fVar112 + 0.01) {
                    uVar36 = (uint)lVar74;
                  }
                  if (fVar112 + -0.01 < *(float *)(pcVar54 + -4)) {
                    uVar41 = uVar36;
                  }
                }
                lVar74 = lVar74 + 1;
                pcVar54 = pcVar54 + 0x28;
              } while (lVar74 < lVar64);
              if (-1 < (int)uVar41) {
                uVar39 = (ulong)uVar41;
                if ((bVar75) && (iVar73 < 0x3d)) {
                  do {
                    lVar51 = lVar51 + 1;
                    if ((((lVar51 - uVar39 != 1) && (*pcVar66 == '\0')) &&
                        (0.295 < *(float *)(pcVar66 + -4))) && (*(float *)(pcVar66 + -4) < 0.305)) {
                      lVar74 = (long)iVar73;
                      iVar73 = iVar73 + 1;
                      *(short *)((long)&local_1c8 + lVar74 * 2) = sVar68;
                    }
                    if (lVar64 <= lVar51) break;
                    pcVar66 = pcVar66 + 0x28;
                    sVar68 = sVar68 + 1;
                  } while (iVar73 < 0x3d);
                }
                *(short *)(_DAT_9200000800 + 0x6008 + (long)*(int *)(_DAT_9200000800 + 0x6000) * 2)
                     = (short)uVar41;
                lVar64 = _DAT_9200000800;
                lVar74 = (long)*(int *)(_DAT_9200000800 + 0x6000);
                *(int *)(_DAT_9200000800 + 0x6000) = *(int *)(_DAT_9200000800 + 0x6000) + 1;
                *(undefined1 *)(lVar64 + 0x62c8 + lVar74 * 8) =
                     *(undefined1 *)(local_50 + uVar39 * 0x28);
                *(undefined1 *)(lVar64 + 0x62c9 + lVar74 * 8) =
                     *(undefined1 *)(local_50 + 1 + uVar39 * 0x28);
                *(undefined1 *)(lVar64 + 0x62ca + lVar74 * 8) =
                     *(undefined1 *)(local_50 + 2 + uVar39 * 0x28);
                *(undefined1 *)(lVar64 + 0x62cb + lVar74 * 8) =
                     *(undefined1 *)(local_50 + 3 + uVar39 * 0x28);
                *(undefined1 *)(lVar64 + 0x62cc + lVar74 * 8) =
                     *(undefined1 *)(local_50 + 4 + uVar39 * 0x28);
                *(undefined1 *)(lVar64 + 0x62cd + lVar74 * 8) =
                     *(undefined1 *)(local_50 + 5 + uVar39 * 0x28);
                *(undefined1 *)(lVar64 + 0x62ce + lVar74 * 8) =
                     *(undefined1 *)(local_50 + 6 + uVar39 * 0x28);
                *(undefined1 *)(lVar64 + 0x62cf + lVar74 * 8) =
                     *(undefined1 *)(local_50 + 7 + uVar39 * 0x28);
                *(ulong *)(local_50 + uVar39 * 0x28) = uVar50;
              }
            }
          }
          lVar71 = lVar71 + 1;
        } while (lVar71 != 0xff0);
        plVar43 = plVar45 + 0x28;
        uVar50 = CONCAT62((int6)((ulong)(plVar45 + 0x27) >> 0x10),0xbe00);
        iVar53 = 0xbc00;
        lVar71 = 0;
        do {
          auVar79 = auVar103._0_16_;
          if (iVar73 <= *(int *)(_DAT_9200000800 + 0x6004)) break;
          if ((short)*plVar43 == 0) {
            iVar58 = (((uint)lVar71 & 0xffff) / 0x44) * 0x7800;
            uVar41 = (int)uVar50 + iVar58;
            local_38 = (long *)CONCAT44(local_38._4_4_,uVar41);
            uVar69 = *(ushort *)((long)&local_1c8 + (long)*(int *)(_DAT_9200000800 + 0x6004) * 2);
            uVar39 = (ulong)uVar69;
            *(short *)(_DAT_9200000800 + 0x6dc8 + (long)*(int *)(_DAT_9200000800 + 0x6004) * 0x18) =
                 (short)lVar71;
            *(ushort *)(_DAT_9200000800 + 0x6dca + (long)*(int *)(_DAT_9200000800 + 0x6004) * 0x18)
                 = uVar69;
            lVar64 = _DAT_9200000800;
            iVar56 = *(int *)(_DAT_9200000800 + 0x6004);
            *(int *)(_DAT_9200000800 + 0x6ddc + (long)iVar56 * 0x18) = (int)*plVar43;
            *(long *)(lVar64 + 0x6dd4 + (long)iVar56 * 0x18) = plVar43[-1];
            lVar64 = _DAT_9200000800;
            lVar74 = (long)*(int *)(_DAT_9200000800 + 0x6004);
            *(int *)(_DAT_9200000800 + 0x6004) = *(int *)(_DAT_9200000800 + 0x6004) + 1;
            *(undefined1 *)(lVar64 + 0x6dcc + lVar74 * 0x18) =
                 *(undefined1 *)(local_50 + uVar39 * 0x28);
            *(undefined1 *)(lVar64 + 0x6dcd + lVar74 * 0x18) =
                 *(undefined1 *)(local_50 + 1 + uVar39 * 0x28);
            *(undefined1 *)(lVar64 + 0x6dce + lVar74 * 0x18) =
                 *(undefined1 *)(local_50 + 2 + uVar39 * 0x28);
            *(undefined1 *)(lVar64 + 0x6dcf + lVar74 * 0x18) =
                 *(undefined1 *)(local_50 + 3 + uVar39 * 0x28);
            *(undefined1 *)(lVar64 + 0x6dd0 + lVar74 * 0x18) =
                 *(undefined1 *)(local_50 + 4 + uVar39 * 0x28);
            *(undefined1 *)(lVar64 + 0x6dd1 + lVar74 * 0x18) =
                 *(undefined1 *)(local_50 + 5 + uVar39 * 0x28);
            *(undefined1 *)(lVar64 + 0x6dd2 + lVar74 * 0x18) =
                 *(undefined1 *)(local_50 + 6 + uVar39 * 0x28);
            *(undefined1 *)(lVar64 + 0x6dd3 + lVar74 * 0x18) =
                 *(undefined1 *)(local_50 + 7 + uVar39 * 0x28);
            iVar56 = (((uint)lVar71 & 0xffff) / 0x44) * 0x200;
            *(ulong *)(local_50 + uVar39 * 0x28) =
                 (ulong)(iVar56 - 0x4c00) & 0xffff |
                 (ulong)(uint)((iVar58 + iVar53) * 0x10000) |
                 (ulong)(iVar56 - 0x4a00U & 0xffff) << 0x20 | (ulong)uVar41 << 0x30;
            uVar41 = *(uint *)(local_50 + 0x18 + uVar39 * 0x28);
            auVar103 = ZEXT464(uVar41);
            *(uint *)((long)plVar43 + -4) = uVar41;
            *(uint *)(plVar43 + -1) = uVar41;
            *(uint *)plVar43 = (uint)uVar69 * 0x10000 + 1;
          }
          auVar79 = auVar103._0_16_;
          lVar71 = lVar71 + 1;
          uVar50 = (ulong)((int)uVar50 + 0x200);
          iVar53 = iVar53 + 0x200;
          plVar43 = (long *)((long)plVar43 + 0xc);
        } while (lVar71 != 0xff0);
      }
    }
  }
  else if (g_wFlood != flood_tick_shown) goto LAB_00100f0c;
  lVar71 = _DAT_0db96a38;
  uVar41 = _DAT_0db96a00;
  uVar50 = (ulong)_DAT_0db96a00;
  if ((((ushort)(_DAT_0db97190 - 1) < 0x2000 && _DAT_0db97188 != 0) &
      _DAT_0db96a00 - 1 < 0x100 &
      _DAT_0db96a38 != 0 & ((0 < g_wLook || 0 < g_wWave) | water_tick_on)) == 1) {
    uVar60 = 0;
    uVar36 = (uint)_DAT_0db97190;
LAB_00101708:
    do {
      uVar59 = uVar36 + uVar60 >> 1;
      uVar61 = *(uint *)(_DAT_0db97188 + (ulong)(uVar59 * 4) * 4);
      if (uVar61 == 0x45c49d82) {
        lVar64 = *(long *)(_DAT_0db97188 + 8 + (ulong)(uVar59 * 4) * 4);
        if (((lVar64 != 0) && (*(int *)(lVar64 + 4) == 8)) &&
           ((*(long *)(lVar64 + 0x28) == 0 &&
            (puVar10 = *(undefined8 **)(lVar64 + 8), puVar10 != (undefined8 *)0x0)))) {
          if (0 < g_wLook || 0 < g_wWave) {
            if ((water_tick_on & 1) == 0) {
              if ((ulong)((long)&water_tick_saved - (long)puVar10) < 0x20) {
                lVar64 = 0;
                do {
                  (&water_tick_saved)[lVar64] = *(undefined1 *)((long)puVar10 + lVar64);
                  lVar64 = lVar64 + 1;
                } while (lVar64 != 0x60);
              }
              else {
                _water_tick_saved = *puVar10;
                uRam00000000001d47e8 = puVar10[1];
                uRam00000000001d47f0 = puVar10[2];
                uRam00000000001d47f8 = puVar10[3];
                _DAT_001d4800 = puVar10[4];
                uRam00000000001d4808 = puVar10[5];
                uRam00000000001d4810 = puVar10[6];
                uRam00000000001d4818 = puVar10[7];
                _DAT_001d4820 = puVar10[8];
                uRam00000000001d4828 = puVar10[9];
                uRam00000000001d4830 = puVar10[10];
                uRam00000000001d4838 = puVar10[0xb];
              }
              water_tick_on = 1;
            }
            if ((water_tick_look != g_wLook) || (water_tick_wave != g_wWave)) {
              uVar37 = 0;
              water_tick_look = g_wLook;
              water_tick_wave = g_wWave;
              iVar73 = 0;
              if (g_wLook - 1U < 10) {
                iVar73 = g_wLook;
              }
              if (iVar73 != 0) {
                uVar37 = 0x3f800000;
              }
              lVar64 = (long)iVar73;
              *(undefined4 *)puVar10 = 0x504;
              *(undefined4 *)((long)puVar10 + 4) = uVar37;
              puVar10[1] = 0x50500000000;
              uVar36 = *(uint *)(kWaterLookV + lVar64 * 0x18 + 4);
              uVar60 = *(uint *)(kWaterLookV + lVar64 * 0x18 + 8);
              uVar61 = *(uint *)(kWaterLookV + lVar64 * 0x18 + 0xc);
              uVar52 = vmovlps_avx(ZEXT416(*(uint *)(kWaterLookV + lVar64 * 0x18)));
              puVar10[2] = uVar52;
              *(undefined4 *)(puVar10 + 3) = 0x506;
              uVar52 = vmovlps_avx(ZEXT416(uVar36));
              *(undefined8 *)((long)puVar10 + 0x1c) = uVar52;
              *(undefined4 *)((long)puVar10 + 0x24) = 0x507;
              uVar52 = vmovlps_avx(ZEXT416(uVar60));
              puVar10[5] = uVar52;
              *(undefined4 *)(puVar10 + 6) = 0x508;
              uVar52 = vmovlps_avx(ZEXT416(uVar61));
              *(undefined8 *)((long)puVar10 + 0x34) = uVar52;
              *(undefined4 *)((long)puVar10 + 0x3c) = 0x509;
              uVar52 = vmovlps_avx(ZEXT416(*(uint *)(kWaterLookV + lVar64 * 0x18 + 0x10)));
              puVar10[8] = uVar52;
              *(undefined4 *)(puVar10 + 9) = 0x50a;
              uVar52 = vmovlps_avx(ZEXT416(*(uint *)(kWaterLookV + lVar64 * 0x18 + 0x14)));
              *(undefined8 *)((long)puVar10 + 0x4c) = uVar52;
              if (water_tick_wave < 1) {
                *(undefined4 *)((long)puVar10 + 0x5c) = *(undefined4 *)(puVar10 + 1);
                *(undefined8 *)((long)puVar10 + 0x54) = *puVar10;
              }
              else {
                fVar112 = (float)water_tick_wave;
                *(undefined4 *)((long)puVar10 + 0x54) = 0x4da;
                *(float *)(puVar10 + 0xb) = fVar112 * 0.1;
                *(undefined4 *)((long)puVar10 + 0x5c) = 0;
              }
            }
            if (_DAT_0db96d10 < uVar41 && -1 < (int)_DAT_0db96d10) {
              uVar36 = _DAT_0db96d10 * 0x38;
              if (((&water_tick_orig)[_DAT_0db96d10] == 0) &&
                 (iVar73 = *(int *)(lVar71 + 0x20 + (ulong)uVar36), iVar73 != 0x45c49d82)) {
                (&water_tick_orig)[_DAT_0db96d10] = iVar73;
              }
              *(undefined4 *)(lVar71 + 0x20 + (ulong)uVar36) = 0x45c49d82;
            }
            if (_DAT_0db96d14 < uVar41 && -1 < (int)_DAT_0db96d14) {
              uVar36 = _DAT_0db96d14 * 0x38;
              if (((&water_tick_orig)[_DAT_0db96d14] == 0) &&
                 (iVar73 = *(int *)(lVar71 + 0x20 + (ulong)uVar36), iVar73 != 0x45c49d82)) {
                (&water_tick_orig)[_DAT_0db96d14] = iVar73;
              }
              *(undefined4 *)(lVar71 + 0x20 + (ulong)uVar36) = 0x45c49d82;
            }
            if (_DAT_0db96d4c < uVar41 && -1 < (int)_DAT_0db96d4c) {
              uVar41 = _DAT_0db96d4c * 0x38;
              if (((&water_tick_orig)[_DAT_0db96d4c] == 0) &&
                 (iVar73 = *(int *)(lVar71 + 0x20 + (ulong)uVar41), iVar73 != 0x45c49d82)) {
                (&water_tick_orig)[_DAT_0db96d4c] = iVar73;
              }
              *(undefined4 *)(lVar71 + 0x20 + (ulong)uVar41) = 0x45c49d82;
            }
            break;
          }
          if (uVar50 == 0) goto LAB_0010321c;
          if ((_DAT_0db96a00 < 0x10) ||
             ((puVar49 = (undefined4 *)(_DAT_0db96a38 + 0x20), puVar49 < &water_tick_orig + uVar50
              && (&water_tick_orig < (undefined4 *)(_DAT_0db96a38 + -0x14 + uVar50 * 0x38))))) {
            uVar39 = 0;
            goto LAB_00102e2b;
          }
          uVar60 = _DAT_0db96a00 * 4;
          uVar62 = 0;
          auVar81._0_12_ = ZEXT812(0);
          auVar81._12_4_ = 0;
          auVar79 = vpcmpeqd_avx(auVar79,auVar79);
          auVar110 = vpcmpeqd_avx2(auVar110,auVar110);
          uVar36 = _DAT_0db96a00 & 0x1f8;
          uVar39 = (ulong)uVar36;
          do {
            auVar22 = *(undefined1 (*) [32])((long)&water_tick_orig + uVar62);
            auVar122 = auVar22._0_16_;
            auVar120 = vpcmpeqd_avx(auVar122,auVar81);
            if ((~auVar120._0_4_ & 1) != 0) {
              *puVar49 = auVar22._0_4_;
            }
            auVar120 = vpcmpeqd_avx(auVar122,auVar81);
            auVar120 = vpshuflw_avx(auVar120,0xaa);
            if (((auVar120[2] ^ auVar79[2]) & 1) != 0) {
              puVar49[0xe] = auVar22._4_4_;
            }
            auVar120 = vpshufd_avx(auVar122,0xaa);
            auVar120 = vpcmpeqd_avx(auVar120,auVar81);
            if (((auVar120[4] ^ auVar79[4]) & 1) != 0) {
              puVar49[0x1c] = auVar22._8_4_;
            }
            auVar120 = vpcmpeqd_avx(auVar122,auVar81);
            auVar120 = vpsrldq_avx(auVar120,6);
            if (((auVar120[6] ^ auVar79[6]) & 1) != 0) {
              puVar49[0x2a] = auVar22._12_4_;
            }
            auVar120._8_8_ = auVar22._16_8_;
            auVar120._0_8_ = auVar22._16_8_;
            auVar120 = vpcmpeqd_avx(auVar120,auVar81);
            if (((auVar120[8] ^ auVar79[8]) & 1) != 0) {
              puVar49[0x38] = auVar22._16_4_;
            }
            auVar120 = vpcmpeqd_avx(auVar22._16_16_,auVar81);
            auVar122 = vpslldq_avx(auVar120,6);
            if (((auVar122[10] ^ auVar79[10]) & 1) != 0) {
              puVar49[0x46] = auVar22._20_4_;
            }
            auVar122 = vpshufd_avx(auVar22._16_16_,0xaa);
            auVar122 = vpcmpeqd_avx(auVar122,auVar81);
            if (((auVar122[0xc] ^ auVar79[0xc]) & 1) != 0) {
              puVar49[0x54] = auVar22._24_4_;
            }
            auVar120 = vpshufhw_avx(auVar120,0xaa);
            if (((auVar120[0xe] ^ auVar79[0xe]) & 1) != 0) {
              puVar49[0x62] = auVar22._28_4_;
            }
            auVar22 = vpcmpeqd_avx2(auVar22,ZEXT1232(ZEXT812(0)));
            pauVar2 = (undefined1 (*) [32])((long)&water_tick_orig + uVar62);
            puVar49 = puVar49 + 0x70;
            uVar62 = uVar62 + 0x20;
            auVar22 = vpmaskmovd_avx2(auVar22 ^ auVar110,ZEXT1232(ZEXT812(0)));
            *pauVar2 = auVar22;
          } while ((uVar60 & 0x7e0) != uVar62);
          if (uVar36 != uVar41) {
LAB_00102e2b:
            uVar62 = (ulong)(uint)((int)uVar39 << 2);
            piVar44 = (int *)(uVar39 * 0x38 + 0x20 + lVar71);
            lVar71 = 0;
            do {
              iVar73 = *(int *)((long)&water_tick_orig + uVar62 + lVar71 * 4);
              if (iVar73 != 0) {
                *piVar44 = iVar73;
                *(undefined4 *)((long)&water_tick_orig + lVar71 * 4 + uVar62) = 0;
              }
              lVar71 = lVar71 + 1;
              piVar44 = piVar44 + 0xe;
            } while (uVar50 - uVar39 != lVar71);
          }
LAB_0010321c:
          uVar32 = uRam00000000001d47f8;
          uVar31 = uRam00000000001d47f0;
          uVar52 = uRam00000000001d47e8;
          if (puVar10 + -0x3a8fc < (undefined8 *)0x20) {
            lVar71 = 0;
            do {
              *(undefined1 *)((long)puVar10 + lVar71) = (&water_tick_saved)[lVar71];
              lVar71 = lVar71 + 1;
            } while (lVar71 != 0x60);
          }
          else {
            *puVar10 = _water_tick_saved;
            puVar10[1] = uVar52;
            puVar10[2] = uVar31;
            puVar10[3] = uVar32;
            uVar32 = uRam00000000001d4818;
            uVar31 = uRam00000000001d4810;
            uVar52 = uRam00000000001d4808;
            puVar10[4] = _DAT_001d4800;
            puVar10[5] = uVar52;
            puVar10[6] = uVar31;
            puVar10[7] = uVar32;
            uVar32 = uRam00000000001d4838;
            uVar31 = uRam00000000001d4830;
            uVar52 = uRam00000000001d4828;
            puVar10[8] = _DAT_001d4820;
            puVar10[9] = uVar52;
            puVar10[10] = uVar31;
            puVar10[0xb] = uVar32;
          }
          water_tick_on = 0;
          water_tick_wave = -1;
          water_tick_look = -1;
        }
        break;
      }
      if (0x45c49d81 < uVar61) goto LAB_00101700;
      uVar60 = uVar59 + 1;
    } while (uVar60 < uVar36);
  }
LAB_0010174d:
  lVar71 = _DAT_0db96a38;
  uVar41 = _DAT_0db96a00;
  iVar56 = g_wxWind;
  iVar53 = g_wxReq;
  local_2b8._0_2_ = 0;
  local_2b8._2_2_ = 0;
  fStack_2b4 = 0.0;
  plStack_2b0 = (long *)0x0;
  uStack_2a8 = 0;
  uStack_2a4 = 0;
  uStack_2a0 = 0;
  iVar73 = *(int *)(kWxWindHash + (long)g_wxWind * 4);
  bVar75 = 0xfffffff6 < g_wxClouds - 10;
  bVar76 = _DAT_0db96a18 != 0;
  if (0xfffffeff < _DAT_0db96a00 - 0x101 && _DAT_0db96a38 != 0) {
    uVar50 = (ulong)_DAT_0db96a00;
    piVar44 = (int *)(_DAT_0db96a38 + 0x14);
    piVar72 = &wind_tick_orig;
    lVar74 = 0;
    lVar64 = _DAT_0db96a18 + 0x1590 + (ulong)g_wxClouds * 0x170;
    do {
      if ((iVar56 == 0) && (*piVar72 != 0)) {
        *piVar44 = *piVar72;
        *piVar72 = 0;
      }
      if ((!bVar75 || !bVar76) && (*(long *)((long)&wind_tick_origC + lVar74) != 0)) {
        *(long *)(piVar44 + 5) = *(long *)((long)&wind_tick_origC + lVar74);
        *(undefined8 *)((long)&wind_tick_origC + lVar74) = 0;
      }
      piVar44 = piVar44 + 0xe;
      piVar72 = piVar72 + 1;
      lVar74 = lVar74 + 8;
    } while (uVar50 * 8 - lVar74 != 0);
    if (-1 < (int)_DAT_0db96d10 && _DAT_0db96d10 < uVar41) {
      uVar50 = (ulong)_DAT_0db96d10;
      lVar74 = uVar50 * 0x38;
      if (iVar56 != 0) {
        if (((&wind_tick_orig)[uVar50] == 0) &&
           (iVar58 = *(int *)(lVar71 + 0x14 + lVar74), iVar58 != iVar73)) {
          (&wind_tick_orig)[uVar50] = iVar58;
        }
        *(int *)(lVar71 + 0x14 + lVar74) = iVar73;
      }
      if ((bVar75 && bVar76) && (lVar51 = *(long *)(lVar71 + 0x28 + lVar74), lVar51 != 0)) {
        if (((&wind_tick_origC)[uVar50] == 0) && (lVar51 != lVar64)) {
          (&wind_tick_origC)[uVar50] = lVar51;
        }
        *(long *)(lVar71 + 0x28 + lVar74) = lVar64;
      }
    }
    if (_DAT_0db96d14 < uVar41 && -1 < (int)_DAT_0db96d14) {
      uVar50 = (ulong)_DAT_0db96d14;
      lVar74 = uVar50 * 0x38;
      if (iVar56 != 0) {
        if (((&wind_tick_orig)[uVar50] == 0) &&
           (iVar58 = *(int *)(lVar71 + 0x14 + lVar74), iVar58 != iVar73)) {
          (&wind_tick_orig)[uVar50] = iVar58;
        }
        *(int *)(lVar71 + 0x14 + lVar74) = iVar73;
      }
      if ((bVar75 && bVar76) && (lVar51 = *(long *)(lVar71 + 0x28 + lVar74), lVar51 != 0)) {
        if (((&wind_tick_origC)[uVar50] == 0) && (lVar51 != lVar64)) {
          (&wind_tick_origC)[uVar50] = lVar51;
        }
        *(long *)(lVar71 + 0x28 + lVar74) = lVar64;
      }
    }
    if (_DAT_0db96d4c < uVar41 && -1 < (int)_DAT_0db96d4c) {
      uVar50 = (ulong)_DAT_0db96d4c;
      lVar74 = uVar50 * 0x38;
      if (iVar56 != 0) {
        if (((&wind_tick_orig)[uVar50] == 0) &&
           (iVar56 = *(int *)(lVar71 + 0x14 + lVar74), iVar56 != iVar73)) {
          (&wind_tick_orig)[uVar50] = iVar56;
        }
        *(int *)(lVar71 + 0x14 + lVar74) = iVar73;
      }
      if ((bVar75 && bVar76) && (lVar51 = *(long *)(lVar71 + 0x28 + lVar74), lVar51 != 0)) {
        if (((&wind_tick_origC)[uVar50] == 0) && (lVar51 != lVar64)) {
          (&wind_tick_origC)[uVar50] = lVar51;
        }
        *(long *)(lVar71 + 0x28 + lVar74) = lVar64;
      }
    }
  }
  if (iVar53 != 0) {
    g_wxReq = 0;
    bVar75 = iVar53 != 1;
    if (bVar75) {
      local_498._0_4_ = (float)iVar53;
      fStack_488 = (float)(uint)(g_wxHold != 0);
      pcVar38 = (code *)0x6fc52e0;
      uStack_1b8 = 7;
    }
    else {
      uStack_1b8 = 0;
      uStack_460 = 0;
      local_498._0_4_ = 0.0;
      fStack_488 = 0.0;
      pcVar38 = (code *)0x6fcc050;
    }
    fStack_1b0 = 0.0;
    fStack_1a0 = 0.0;
    fStack_1b4 = 0.0;
    local_478 = 0;
    local_498._4_4_ = 0.0;
    plStack_1c0 = (long *)&local_2b8;
    uStack_182 = 0;
    uStack_183 = 0;
    uStack_188 = 0;
    uStack_18d = 0;
    uStack_18e = 0;
    uStack_190 = 0;
    uStack_194 = 0;
    fStack_198 = 0.0;
    uStack_1a4 = 0;
    uStack_1a8 = 0;
    fStack_1ac = 0.0;
    uStack_464 = 0;
    uStack_468 = (uint)bVar75;
    plStack_470 = (long *)0x0;
    uStack_480 = 0;
    iStack_484 = 0;
    uStack_490._4_4_ = 0;
    uStack_490._0_4_ = (float)(uint)bVar75;
    fStack_19c = fStack_1b0;
    local_1c8 = &local_498;
    (*pcVar38)(&local_1c8);
    if (g_sndQueue == 0) {
      puVar49 = &g_sndQueue;
      lVar71 = 0;
    }
    else if (DAT_001ccdb4 == 0) {
      puVar49 = &DAT_001ccdb4;
      lVar71 = 1;
    }
    else if (DAT_001ccdb8 == 0) {
      puVar49 = &DAT_001ccdb8;
      lVar71 = 2;
    }
    else {
      if (DAT_001ccdbc != 0) {
        (*(code *)0x2312970)(0xc2c80000,0xd12ad40,0x45021b6f,0xc39b8368,0,0);
        goto LAB_00101b03;
      }
      puVar49 = &DAT_001ccdbc;
      lVar71 = 3;
    }
    *puVar49 = 0x45021b6f;
    (&g_sndDue)[lVar71] = g_frame + 2;
  }
LAB_00101b03:
  iVar73 = g_fxReq;
  auVar78 = ZEXT812(0);
  local_2b8._0_2_ = auVar78._0_2_;
  local_2b8._0_2_ = 0;
  local_2b8._2_2_ = auVar78._2_2_;
  local_2b8._2_2_ = 0;
  fStack_2b4 = auVar78._4_4_;
  fStack_2b4 = 0.0;
  plStack_2b0 = (long *)0x0;
  uStack_2a8 = 0;
  uStack_2a4 = 0;
  uStack_2a0 = 0;
  if (g_fxReq != 0) {
    g_fxReq = 0;
    fStack_1b4 = 0.0;
    fStack_198 = 0.0;
    if (iVar73 != 1) {
      local_498._0_4_ = (float)iVar73;
      local_498._4_4_ = 0.0;
      plStack_1c0 = (long *)&local_2b8;
      uStack_1b8 = 1;
      uStack_1a8 = 0;
      uStack_1a4 = 0;
      uStack_194 = 0;
      uStack_190 = 0;
      uStack_18e = 0;
      uStack_18d = 0;
      uStack_188 = 0;
      uStack_183 = 0;
      uStack_182 = 0;
      fStack_1b0 = fStack_2b4;
      fStack_1ac = fStack_198;
      fStack_1a0 = fStack_1b4;
      fStack_19c = fStack_2b4;
      local_1c8 = &local_498;
      (*(code *)0x6f87970)(&local_1c8);
      pcVar38 = (code *)0x6f88150;
      local_498._0_4_ = 1.0;
    }
    else {
      local_478 = 0;
      uStack_468 = 0;
      uStack_464 = 0;
      uStack_460 = 0;
      uStack_490 = (undefined4 *)0x0;
      fStack_488 = 0.0;
      iStack_484 = 0;
      uStack_480 = 0;
      pcVar38 = (code *)0x6f84040;
      local_498._0_4_ = fStack_1b4;
      plStack_470 = plStack_2b0;
    }
    fStack_1b0 = 0.0;
    fStack_1b4 = 0.0;
    local_498._4_4_ = 0.0;
    plStack_1c0 = (long *)&local_2b8;
    fStack_198 = 0.0;
    fStack_1ac = 0.0;
    uStack_182 = 0;
    uStack_183 = 0;
    uStack_188 = 0;
    uStack_18d = 0;
    uStack_18e = 0;
    uStack_190 = 0;
    uStack_194 = 0;
    uStack_1a4 = 0;
    uStack_1a8 = 0;
    uStack_1b8 = (uint)(iVar73 != 1);
    fStack_1a0 = fStack_1b4;
    fStack_19c = fStack_1b0;
    local_1c8 = &local_498;
    (*pcVar38)(&local_1c8);
    if (g_sndQueue == 0) {
      puVar49 = &g_sndQueue;
      lVar71 = 0;
    }
    else if (DAT_001ccdb4 == 0) {
      puVar49 = &DAT_001ccdb4;
      lVar71 = 1;
    }
    else if (DAT_001ccdb8 == 0) {
      puVar49 = &DAT_001ccdb8;
      lVar71 = 2;
    }
    else {
      if (DAT_001ccdbc != 0) {
        (*(code *)0x2312970)(0xc2c80000,0xd12ad40,0x45021b6f,0xc39b8368,0,0);
        goto LAB_00101ca1;
      }
      puVar49 = &DAT_001ccdbc;
      lVar71 = 3;
    }
    *puVar49 = 0x45021b6f;
    (&g_sndDue)[lVar71] = g_frame + 2;
  }
LAB_00101ca1:
  fVar112 = _DAT_0e0ec6e8;
  uVar36 = _DAT_0e0ec6e4;
  uVar41 = _DAT_0e0ec6e0;
  iVar73 = g_tmReq;
  uVar50 = (ulong)_DAT_0e0ec6e4;
  if (_DAT_0e0ec6e4 < 0x3c && _DAT_0e0ec6e0 < 0x18) {
    if ((g_frame * -0x33333333 >> 1 | g_frame * -0x80000000) < 0x1999999a) {
      local_2b8._0_2_ = 0;
      local_2b8._2_2_ = 0;
      fStack_2b4 = 0.0;
      auVar110._24_8_ = 0;
      auVar110._0_24_ = auStack_70;
      _local_78 = auVar110 << 0x40;
      local_1c8._0_4_ = SUB124(ZEXT812(0),0);
      local_498._0_4_ = 0.0;
      local_1c8._4_4_ = SUB124(ZEXT812(0),4);
      local_498._4_4_ = 0.0;
      local_1c8 = (long *)0x0;
      plStack_1c0 = (long *)0x0;
      uStack_490._0_4_ = 0.0;
      uStack_490._4_4_ = 0;
      local_498 = (long *)0x0;
      uStack_490 = (undefined4 *)0x0;
      if ((g_fnGettimeofday == (code *)0x0) ||
         (local_498 = local_1c8, uStack_490 = (undefined4 *)0x0, g_fnUtcToLocal == (code *)0x0))
      goto LAB_00101cec;
      local_1c8._0_4_ = (uint)(float)local_498;
      local_1c8._4_4_ = (uint)local_498._4_4_;
      iVar53 = (*g_fnGettimeofday)(&local_1c8);
      local_498 = (long *)CONCAT44(local_498._4_4_,(float)local_498);
      uStack_490 = (undefined4 *)CONCAT44(uStack_490._4_4_,(float)uStack_490);
      if ((long)local_1c8 < 1 || iVar53 != 0) goto LAB_00101cec;
      iVar53 = (*g_fnUtcToLocal)(local_1c8,&local_2b8,&local_498,local_78);
      puVar49 = (undefined4 *)CONCAT44(uStack_490._4_4_,(float)uStack_490);
      plVar45 = (long *)CONCAT44(local_498._4_4_,(float)local_498);
      uVar39 = CONCAT44(fStack_2b4,CONCAT22(local_2b8._2_2_,(undefined2)local_2b8));
      local_498 = (long *)CONCAT44(local_498._4_4_,(float)local_498);
      uStack_490 = (undefined4 *)CONCAT44(uStack_490._4_4_,(float)uStack_490);
      if ((long)uVar39 < 1 || iVar53 != 0) goto LAB_00101cec;
      uVar39 = uVar39 % 0x15180;
      uVar59 = (uint)(uVar39 / 0xe10);
      uVar60 = (int)uVar39 + uVar59 * -0xe10;
      uVar61 = uVar60 * 0x889 >> 0x11;
      fVar118 = (float)((int)uVar39 + (int)(uVar39 / 0x3c) * -0x3c);
      if (fVar118 != time_tick_conS) {
        auVar79 = vpinsrb_avx(ZEXT416((uint)(uVar39 / 36000)),
                              (uint)(byte)((char)(uVar39 * 0x123457 >> 0x20) +
                                          (char)(uVar59 / 10) * -10),1);
        auVar79 = vpinsrb_avx(auVar79,(uint)(((ulong)uVar60 & 0xffff) >> 3) / 0x4b,3);
        auVar79 = vpinsrb_avx(auVar79,(uint)(byte)((char)uVar61 + (char)((uVar61 & 0xff) / 10) * -10
                                                  ),4);
        uVar60 = ((int)fVar118 * 0xcd & 0xffffU) >> 0xb;
        auVar79 = vpinsrb_avx(auVar79,uVar60,6);
        auVar79 = vpinsrb_avx(auVar79,CONCAT31((int3)((uint)fVar118 >> 8),
                                               SUB41(fVar118,0) + (char)uVar60 * -10),7);
        auVar79 = vpor_avx(auVar79,_s_00_00_00_0012fc10);
        g_tmConsole._0_8_ = auVar79._0_8_;
        g_tmConsole[8] = '\0';
        time_tick_conS = fVar118;
        if (g_page == 0x20) {
          g_rev = g_rev + 1;
        }
      }
      local_498 = plVar45;
      uStack_490 = puVar49;
      if (iVar73 != 0 || g_tmSync == 0) goto LAB_00101cec;
      if ((g_tmH == time_tick_shownH) && (g_tmM == time_tick_shownM)) {
        if (fVar112 != fVar118 || (uVar36 != uVar61 || uVar41 != uVar59)) {
          local_1c8 = &local_498;
          plStack_1c0 = (long *)&local_2b8;
          local_498._4_4_ = 0.0;
          uStack_1b8 = 4;
          fStack_1b4 = 0.0;
          fStack_2b4 = 0.0;
          fStack_1ac = 0.0;
          uStack_1a8 = 0;
          uStack_1a4 = 0;
          local_2b8._0_2_ = 0;
          local_2b8._2_2_ = 0;
          plStack_2b0 = (long *)0x0;
          uStack_2a8 = 0;
          uStack_2a4 = 0;
          uStack_2a0 = 0;
          uStack_194 = 0;
          uStack_190 = 0;
          uStack_18e = 0;
          uStack_18d = 0;
          uStack_188 = 0;
          uStack_183 = 0;
          uStack_182 = 0;
          uStack_490._4_4_ = 0;
          iStack_484 = 0;
          uStack_480 = 0;
          local_498._0_4_ = (float)uVar59;
          uStack_490._0_4_ = (float)uVar61;
          fStack_488 = fVar118;
          fStack_1b0 = fStack_2b4;
          fStack_1a0 = fStack_1b4;
          fStack_19c = fStack_2b4;
          fStack_198 = fStack_1ac;
          (*(code *)0x6f144d0)(&local_1c8);
          fVar112 = fVar118;
          uVar41 = uVar59;
          uVar36 = uVar61;
        }
        time_tick_frozen = '\0';
      }
LAB_00101fd9:
      uVar61 = g_tmM;
      uVar60 = g_tmH;
      if (g_tmH == time_tick_shownH) {
        if ((-1 < (int)time_tick_shownH) && (g_tmM != time_tick_shownM)) {
LAB_0010212b:
          plStack_1c0 = (long *)&local_2b8;
          g_tmSync = 0;
          uStack_1b8 = 4;
          local_498._0_4_ = (float)g_tmH;
          local_498._4_4_ = (float)((int)g_tmH >> 0x1f);
          uStack_490._0_4_ = (float)g_tmM;
          uStack_490._4_4_ = (int)g_tmM >> 0x1f;
          fStack_488 = 0.0;
          iStack_484 = 0;
          uStack_480 = 0;
          fStack_1b4 = 0.0;
          fStack_1b0 = 0.0;
          fStack_1ac = 0.0;
          uStack_1a8 = 0;
          uStack_1a4 = 0;
          local_2b8._0_2_ = 0;
          local_2b8._2_2_ = 0;
          plStack_2b0 = (long *)0x0;
          uStack_2a4 = 0;
          uStack_2a0 = 0;
          fStack_1a0 = 0.0;
          fStack_19c = 0.0;
          fStack_198 = 0.0;
          uStack_194 = 0;
          uStack_190 = 0;
          uStack_18e = 0;
          uStack_18d = 0;
          uStack_188 = 0;
          uStack_183 = 0;
          uStack_182 = 0;
          fStack_2b4 = fStack_1b0;
          uStack_2a8 = uStack_1a4;
          local_1c8 = &local_498;
          (*(code *)0x6f144d0)(&local_1c8);
          fVar112 = 0.0;
          time_tick_frozen = '\0';
          uVar41 = uVar60;
          uVar36 = uVar61;
        }
      }
      else if (-1 < (int)time_tick_shownH) goto LAB_0010212b;
    }
    else {
LAB_00101cec:
      if (iVar73 == 0) goto LAB_00101fd9;
      g_tmReq = 0;
      g_tmSync = 0;
      if (iVar73 == 0x65) {
        iVar53 = uVar41 + 0x17;
      }
      else if (iVar73 == 100) {
        iVar53 = uVar41 + 1;
      }
      else {
        iVar53 = iVar73 + -1;
      }
      uVar39 = 0;
      local_2b8._0_2_ = 0;
      local_2b8._2_2_ = 0;
      fStack_2b4 = 0.0;
      plStack_2b0 = (long *)0x0;
      uStack_2a8 = 0;
      uStack_2a4 = 0;
      uStack_2a0 = 0;
      plStack_1c0 = (long *)&local_2b8;
      uVar41 = iVar53 + (((uint)(iVar53 / 6 + (iVar53 >> 0x1f)) >> 2) - (iVar53 >> 0x1f)) * -0x18;
      local_1c8 = &local_498;
      if (iVar73 < 100) {
        uVar50 = uVar39;
        fVar112 = 0.0;
      }
      uStack_1b8 = 4;
      fStack_1b4 = 0.0;
      fStack_1ac = 0.0;
      uStack_1a8 = 0;
      uStack_1a4 = 0;
      uStack_194 = 0;
      uStack_190 = 0;
      uStack_18e = 0;
      uStack_18d = 0;
      uStack_188 = 0;
      uStack_183 = 0;
      uStack_182 = 0;
      local_498._4_4_ = (float)((int)uVar41 >> 0x1f);
      uStack_490._0_4_ = (float)uVar50;
      uVar36 = (uint)(float)uStack_490;
      uStack_490._4_4_ = 0;
      iStack_484 = (int)fVar112 >> 0x1f;
      uStack_480 = 0;
      local_498._0_4_ = (float)uVar41;
      fStack_488 = fVar112;
      fStack_1b0 = fStack_2b4;
      fStack_1a0 = fStack_1b4;
      fStack_19c = fStack_2b4;
      fStack_198 = fStack_1ac;
      (*(code *)0x6f144d0)(&local_1c8);
      time_tick_frozen = '\0';
      if (g_sndQueue == 0) {
        puVar49 = &g_sndQueue;
LAB_00102232:
        *puVar49 = 0x45021b6f;
        (&g_sndDue)[uVar39] = g_frame + 2;
      }
      else {
        if (DAT_001ccdb4 == 0) {
          puVar49 = &DAT_001ccdb4;
          uVar39 = 1;
          goto LAB_00102232;
        }
        if (DAT_001ccdb8 == 0) {
          puVar49 = &DAT_001ccdb8;
          uVar39 = 2;
          goto LAB_00102232;
        }
        if (DAT_001ccdbc == 0) {
          puVar49 = &DAT_001ccdbc;
          uVar39 = 3;
          goto LAB_00102232;
        }
        (*(code *)0x2312970)(0xc2c80000,0xd12ad40,0x45021b6f,0xc39b8368,0,0);
      }
    }
    if ((g_tmFreeze == 0) || (g_tmSync != 0)) {
      time_tick_frozen = '\0';
      if (uVar41 == time_tick_shownH) goto LAB_0010232f;
    }
    else {
      if (time_tick_frozen != '\x01') {
        time_tick_frozen = '\x01';
        time_tick_fz_0 = uVar41;
        time_tick_fz_1 = uVar36;
        time_tick_fz_2 = fVar112;
      }
      uVar36 = time_tick_fz_1;
      uVar41 = time_tick_fz_0;
      local_498._4_4_ = (float)((int)time_tick_fz_0 >> 0x1f);
      uStack_490._4_4_ = (int)time_tick_fz_1 >> 0x1f;
      plStack_1c0 = (long *)&local_2b8;
      iStack_484 = (int)time_tick_fz_2 >> 0x1f;
      uStack_480 = 0;
      local_2b8._0_2_ = 0;
      local_2b8._2_2_ = 0;
      fStack_2b4 = 0.0;
      plStack_2b0 = (long *)0x0;
      uStack_2a8 = 0;
      uStack_2a4 = 0;
      uStack_2a0 = 0;
      uStack_1b8 = 4;
      fStack_1b4 = 0.0;
      fStack_1ac = 0.0;
      uStack_1a8 = 0;
      uStack_1a4 = 0;
      uStack_194 = 0;
      uStack_190 = 0;
      uStack_18e = 0;
      uStack_18d = 0;
      uStack_188 = 0;
      uStack_183 = 0;
      uStack_182 = 0;
      local_498._0_4_ = (float)time_tick_fz_0;
      uStack_490._0_4_ = (float)time_tick_fz_1;
      fStack_488 = time_tick_fz_2;
      fStack_1b0 = fStack_2b4;
      fStack_1a0 = fStack_1b4;
      fStack_19c = fStack_2b4;
      fStack_198 = fStack_1ac;
      local_1c8 = &local_498;
      (*(code *)0x6f144d0)(&local_1c8);
      if (uVar41 == time_tick_shownH) {
LAB_0010232f:
        if (uVar36 == time_tick_shownM) goto LAB_00102365;
      }
    }
    time_tick_shownH = uVar41;
    time_tick_shownM = uVar36;
    g_tmH = uVar41;
    g_tmM = uVar36;
    if (g_page == 0x20) {
      g_rev = g_rev + 1;
    }
  }
LAB_00102365:
  lVar71 = _DAT_0e0dbcb0;
  local_308 = ZEXT1232(ZEXT812(0));
  local_38 = _DAT_0dc27180;
  if (g_vsDelete != 0) {
    plStack_1c0 = (long *)&local_2b8;
    g_vsDelete = 0;
    local_2b8._0_2_ = 0;
    local_2b8._2_2_ = 0;
    local_498._4_4_ = 0.0;
    plStack_2b0 = (long *)0x0;
    uStack_2a8 = 0;
    uStack_2a4 = 0;
    uStack_2a0 = 0;
    local_478 = 0;
    uStack_468 = 0;
    uStack_464 = 0;
    uStack_460 = 0;
    local_498._0_4_ = 0.0;
    uStack_490._0_4_ = 0.0;
    uStack_490._4_4_ = 0;
    fStack_488 = 0.0;
    iStack_484 = 0;
    uStack_480 = 0;
    uStack_1b8 = 0;
    uStack_1a8 = 0;
    uStack_1a4 = 0;
    uStack_194 = 0;
    uStack_190 = 0;
    uStack_18e = 0;
    uStack_18d = 0;
    uStack_188 = 0;
    uStack_183 = 0;
    uStack_182 = 0;
    plStack_470 = plStack_2b0;
    fStack_2b4 = local_498._4_4_;
    fStack_1b4 = (float)local_498;
    fStack_1b0 = local_498._4_4_;
    fStack_1ac = (float)uStack_490;
    fStack_1a0 = (float)local_498;
    fStack_19c = local_498._4_4_;
    fStack_198 = (float)uStack_490;
    local_1c8 = &local_498;
    (*(code *)0x707c1d0)(&local_1c8);
    auVar110 = _local_78;
    plVar45 = plStack_2b0;
    fVar112 = fStack_2b4;
    uVar34 = local_2b8._2_2_;
    uVar33 = (undefined2)local_2b8;
    local_338 = CONCAT44(fStack_2b4,CONCAT22(local_2b8._2_2_,(undefined2)local_2b8));
    local_330 = plStack_2b0;
    if (plStack_2b0 != (long *)0x0 || local_338 != 0) {
      local_1c8 = (long *)local_78;
      auStack_70._0_8_ = plStack_2b0;
      local_78 = (undefined1  [8])local_338;
      auStack_70._16_8_ = auVar110._24_8_;
      auStack_70._8_8_ = 1;
      uStack_1b8 = 3;
      local_498._0_4_ = 0.0;
      local_498._4_4_ = 0.0;
      fStack_1ac = 0.0;
      uStack_1a8 = 0;
      uStack_1a4 = 0;
      uStack_490._4_4_ = 0;
      fStack_488 = 0.0;
      iStack_484 = 0;
      uStack_480 = 0;
      uStack_194 = 0;
      uStack_190 = 0;
      uStack_18e = 0;
      uStack_18d = 0;
      uStack_188 = 0;
      uStack_183 = 0;
      uStack_182 = 0;
      uStack_490._0_4_ = fStack_1ac;
      plStack_1c0 = &local_498;
      fStack_1b4 = (float)local_498;
      fStack_1b0 = local_498._4_4_;
      fStack_1a0 = (float)local_498;
      fStack_19c = local_498._4_4_;
      fStack_198 = fStack_1ac;
      (*(code *)0x6f5d2e0)(&local_1c8);
      if (g_vsLast._8_8_ == 0 && g_vsLast._0_8_ == 0) {
        lVar64 = 0;
      }
      else {
        lVar64 = (*(code *)0xaccc70)(g_vsLast);
      }
      local_1c8 = (long *)&local_2b8;
      uStack_2a8 = 0;
      uStack_2a4 = 0;
      uStack_1b8 = 3;
      local_498._0_4_ = 0.0;
      local_498._4_4_ = 0.0;
      fStack_1ac = 0.0;
      uStack_1a8 = 0;
      uStack_1a4 = 0;
      uStack_490._4_4_ = 0;
      fStack_488 = 0.0;
      iStack_484 = 0;
      uStack_480 = 0;
      uStack_194 = 0;
      uStack_190 = 0;
      uStack_18e = 0;
      uStack_18d = 0;
      uStack_188 = 0;
      uStack_183 = 0;
      uStack_182 = 0;
      uStack_490._0_4_ = fStack_1ac;
      local_2b8._0_2_ = uVar33;
      local_2b8._2_2_ = uVar34;
      fStack_2b4 = fVar112;
      plStack_2b0 = plVar45;
      plStack_1c0 = &local_498;
      fStack_1b4 = (float)local_498;
      fStack_1b0 = local_498._4_4_;
      fStack_1a0 = (float)local_498;
      fStack_19c = local_498._4_4_;
      fStack_198 = fStack_1ac;
      (*(code *)0x6eeeb50)(&local_1c8);
      if ((lVar64 != 0) && (*(char *)(lVar64 + 0x30) == '\x02')) {
        if (CONCAT44(uStack_490._4_4_,(float)uStack_490) == 0 &&
            CONCAT44(local_498._4_4_,(float)local_498) == 0) {
LAB_0010253d:
          (*(code *)0x2cca6b0)(lVar64);
        }
        else {
          lVar74 = (*(code *)0xaccc70)(&local_498);
          if (lVar64 == lVar74) {
            g_vsOld = g_vsLast;
          }
          else if (*(char *)(lVar64 + 0x30) == '\x02') goto LAB_0010253d;
        }
      }
      g_vsLast._0_12_ = ZEXT812(0);
      g_vsLast._12_4_ = 0;
      if (g_sndQueue == 0) {
        puVar49 = &g_sndQueue;
        lVar64 = 0;
      }
      else if (DAT_001ccdb4 == 0) {
        puVar49 = &DAT_001ccdb4;
        lVar64 = 1;
      }
      else if (DAT_001ccdb8 == 0) {
        puVar49 = &DAT_001ccdb8;
        lVar64 = 2;
      }
      else {
        if (DAT_001ccdbc != 0) {
          (*(code *)0x2312970)(0xc2c80000,0xd12ad40,0x45021b6f,0xc39b8368,0,0);
          goto LAB_001025fd;
        }
        puVar49 = &DAT_001ccdbc;
        lVar64 = 3;
      }
      *puVar49 = 0x45021b6f;
      (&g_sndDue)[lVar64] = g_frame + 2;
    }
  }
LAB_001025fd:
  if ((g_vsOld._8_8_ != 0 || g_vsOld._0_8_ != 0) &&
     ((g_frame * -0x11111111 >> 1 | g_frame * -0x80000000) < 0x8888889)) {
    plStack_1c0 = (long *)&local_2b8;
    uStack_1b8 = 0;
    local_498._0_4_ = 0.0;
    local_498._4_4_ = 0.0;
    fStack_1ac = 0.0;
    uStack_1a8 = 0;
    uStack_1a4 = 0;
    local_2b8._0_2_ = 0;
    local_2b8._2_2_ = 0;
    plStack_2b0 = (long *)0x0;
    uStack_2a8 = 0;
    uStack_2a4 = 0;
    uStack_2a0 = 0;
    local_478 = 0;
    uStack_468 = 0;
    uStack_464 = 0;
    uStack_460 = 0;
    uStack_490._4_4_ = 0;
    fStack_488 = 0.0;
    iStack_484 = 0;
    uStack_480 = 0;
    uStack_194 = 0;
    uStack_190 = 0;
    uStack_18e = 0;
    uStack_18d = 0;
    uStack_188 = 0;
    uStack_183 = 0;
    uStack_182 = 0;
    uStack_490._0_4_ = fStack_1ac;
    plStack_470 = plStack_2b0;
    fStack_2b4 = local_498._4_4_;
    fStack_1b4 = (float)local_498;
    fStack_1b0 = local_498._4_4_;
    fStack_1a0 = (float)local_498;
    fStack_19c = local_498._4_4_;
    fStack_198 = fStack_1ac;
    local_1c8 = &local_498;
    (*(code *)0x707c1d0)(&local_1c8);
    auVar110 = _local_78;
    plVar45 = plStack_2b0;
    fVar112 = fStack_2b4;
    uVar34 = local_2b8._2_2_;
    uVar33 = (undefined2)local_2b8;
    lVar64 = CONCAT44(fStack_2b4,CONCAT22(local_2b8._2_2_,(undefined2)local_2b8));
    if (lVar64 != 0 || plStack_2b0 != (long *)0x0) {
      local_1c8 = (long *)local_78;
      auStack_70._0_8_ = plStack_2b0;
      local_78 = (undefined1  [8])lVar64;
      auStack_70._16_8_ = auVar110._24_8_;
      auStack_70._8_8_ = 1;
      uStack_1b8 = 3;
      local_498._0_4_ = 0.0;
      local_498._4_4_ = 0.0;
      fStack_1ac = 0.0;
      uStack_1a8 = 0;
      uStack_1a4 = 0;
      uStack_490._4_4_ = 0;
      fStack_488 = 0.0;
      iStack_484 = 0;
      uStack_480 = 0;
      uStack_194 = 0;
      uStack_190 = 0;
      uStack_18e = 0;
      uStack_18d = 0;
      uStack_188 = 0;
      uStack_183 = 0;
      uStack_182 = 0;
      uStack_490._0_4_ = fStack_1ac;
      plStack_1c0 = &local_498;
      fStack_1b4 = (float)local_498;
      fStack_1b0 = local_498._4_4_;
      fStack_1a0 = (float)local_498;
      fStack_19c = local_498._4_4_;
      fStack_198 = fStack_1ac;
      (*(code *)0x6f5d2e0)(&local_1c8);
      if (g_vsOld._8_8_ == 0 && g_vsOld._0_8_ == 0) {
        lVar64 = 0;
      }
      else {
        lVar64 = (*(code *)0xaccc70)(g_vsOld);
      }
      local_1c8 = (long *)&local_2b8;
      uStack_2a8 = 0;
      uStack_2a4 = 0;
      uStack_1b8 = 3;
      local_498._0_4_ = 0.0;
      local_498._4_4_ = 0.0;
      fStack_1ac = 0.0;
      uStack_1a8 = 0;
      uStack_1a4 = 0;
      uStack_490._4_4_ = 0;
      fStack_488 = 0.0;
      iStack_484 = 0;
      uStack_480 = 0;
      uStack_194 = 0;
      uStack_190 = 0;
      uStack_18e = 0;
      uStack_18d = 0;
      uStack_188 = 0;
      uStack_183 = 0;
      uStack_182 = 0;
      uStack_490._0_4_ = fStack_1ac;
      local_2b8._0_2_ = uVar33;
      local_2b8._2_2_ = uVar34;
      fStack_2b4 = fVar112;
      plStack_2b0 = plVar45;
      plStack_1c0 = &local_498;
      fStack_1b4 = (float)local_498;
      fStack_1b0 = local_498._4_4_;
      fStack_1a0 = (float)local_498;
      fStack_19c = local_498._4_4_;
      fStack_198 = fStack_1ac;
      (*(code *)0x6eeeb50)(&local_1c8);
      if ((lVar64 == 0) || (*(char *)(lVar64 + 0x30) != '\x02')) {
LAB_001027c6:
        g_vsOld._0_12_ = ZEXT812(0);
        g_vsOld._12_4_ = 0;
      }
      else {
        if (CONCAT44(uStack_490._4_4_,(float)uStack_490) == 0 &&
            CONCAT44(local_498._4_4_,(float)local_498) == 0) {
LAB_001027bc:
          (*(code *)0x2cca6b0)(lVar64);
          goto LAB_001027c6;
        }
        lVar74 = (*(code *)0xaccc70)(&local_498);
        if (lVar64 != lVar74) {
          if (*(char *)(lVar64 + 0x30) != '\x02') goto LAB_001027c6;
          goto LAB_001027bc;
        }
      }
    }
  }
  if (veh_spawn_tick_v == 0) {
    DAT_001d5884 = 0;
    DAT_001d589c = (float)g_vsDist;
    lVar71 = g_vsReq;
    if ((ulong)g_vsIdx < 0x147) {
      lVar64 = (ulong)g_vsIdx * 0x10;
      lVar71 = *(long *)(kVeh + lVar64);
      DAT_001d5884 = (byte)kVeh[lVar64 + 0xd] & 1;
      if ((kVeh[lVar64 + 0xd] & 0x16) != 0) {
        DAT_001d589c = 14.0;
      }
    }
    g_vsIdx = 0xffffffff;
    if (lVar71 != 0) {
      g_vsReq = 0;
      local_498._0_4_ = (float)lVar71;
      local_498._4_4_ = (float)((ulong)lVar71 >> 0x20);
      plStack_1c0 = (long *)local_308;
      DAT_001d5890 = 0;
      veh_spawn_tick_v = 1;
      uStack_490._0_4_ = 0.0;
      uStack_490._4_4_ = 0;
      uStack_1b8 = 2;
      fStack_1b4 = 0.0;
      fStack_1b0 = 0.0;
      fStack_1ac = 0.0;
      uStack_1a8 = 0;
      uStack_1a4 = 0;
      uStack_190 = 0;
      uStack_18e = 0;
      uStack_18d = 0;
      uStack_188 = 0;
      uStack_183 = 0;
      uStack_182 = 0;
      DAT_001d5888 = lVar71;
      fStack_1a0 = fStack_1b4;
      fStack_19c = fStack_1b0;
      fStack_198 = fStack_1ac;
      uStack_194 = uStack_1a8;
      local_1c8 = &local_498;
      (*(code *)0x70d1e10)(&local_1c8);
    }
  }
  else {
    if (local_38 != (long *)0x0 && lVar71 != 0) {
      plStack_1c0 = (long *)&local_2b8;
      uStack_1b8 = 0;
      local_498._0_4_ = 0.0;
      local_498._4_4_ = 0.0;
      fStack_1ac = 0.0;
      uStack_1a8 = 0;
      uStack_1a4 = 0;
      local_2b8._0_2_ = 0;
      local_2b8._2_2_ = 0;
      plStack_2b0 = (long *)0x0;
      uStack_2a8 = 0;
      uStack_2a4 = 0;
      uStack_2a0 = 0;
      local_478 = 0;
      uStack_468 = 0;
      uStack_464 = 0;
      uStack_460 = 0;
      uStack_490._4_4_ = 0;
      fStack_488 = 0.0;
      iStack_484 = 0;
      uStack_480 = 0;
      uStack_194 = 0;
      uStack_190 = 0;
      uStack_18e = 0;
      uStack_18d = 0;
      uStack_188 = 0;
      uStack_183 = 0;
      uStack_182 = 0;
      uStack_490._0_4_ = fStack_1ac;
      plStack_470 = plStack_2b0;
      fStack_2b4 = local_498._4_4_;
      fStack_1b4 = (float)local_498;
      fStack_1b0 = local_498._4_4_;
      fStack_1a0 = (float)local_498;
      fStack_19c = local_498._4_4_;
      fStack_198 = fStack_1ac;
      local_1c8 = &local_498;
      (*(code *)0x707c1d0)(&local_1c8);
      auVar110 = _local_78;
      plVar45 = plStack_2b0;
      lVar64 = CONCAT44(fStack_2b4,CONCAT22(local_2b8._2_2_,(undefined2)local_2b8));
      local_338 = lVar64;
      local_330 = plStack_2b0;
      if (plStack_2b0 != (long *)0x0 || lVar64 != 0) {
        local_1c8 = (long *)local_78;
        auStack_70._0_8_ = plStack_2b0;
        local_78 = (undefined1  [8])lVar64;
        auStack_70._16_8_ = auVar110._24_8_;
        auStack_70._8_8_ = 1;
        uStack_1b8 = 3;
        local_498._0_4_ = 0.0;
        local_498._4_4_ = 0.0;
        fStack_1ac = 0.0;
        uStack_1a8 = 0;
        uStack_1a4 = 0;
        uStack_490._4_4_ = 0;
        fStack_488 = 0.0;
        iStack_484 = 0;
        uStack_480 = 0;
        uStack_194 = 0;
        uStack_190 = 0;
        uStack_18e = 0;
        uStack_18d = 0;
        uStack_188 = 0;
        uStack_183 = 0;
        uStack_182 = 0;
        uStack_490._0_4_ = fStack_1ac;
        plStack_1c0 = &local_498;
        fStack_1b4 = (float)local_498;
        fStack_1b0 = local_498._4_4_;
        fStack_1a0 = (float)local_498;
        fStack_19c = local_498._4_4_;
        fStack_198 = fStack_1ac;
        (*(code *)0x6f5d2e0)(&local_1c8);
        auVar110 = local_128._0_32_;
        fVar112 = (float)uStack_490;
        lVar74 = local_38[4];
        if (*(uint *)((long)local_38 + 0xc) < 0x1001 && lVar74 != 0) {
          uVar50 = (ulong)*(uint *)((long)local_38 + 0xc);
          if (veh_spawn_tick_v == 1) {
            local_2bc = 0.0;
            auVar122._0_12_ = ZEXT812(0);
            auVar122._12_4_ = 0;
            local_128._12_4_ = 0;
            local_128._0_12_ = ZEXT812(0);
            fStack_198 = 0.0;
            uVar39 = *(ulong *)(lVar71 + 0x50);
            auVar80._8_8_ = 0;
            auVar80._0_8_ = uVar39;
            _DAT_001d58a0 = ZEXT1632(auVar122);
            _DAT_001d58e0 = ZEXT1632(auVar122);
            _DAT_001d5960 = ZEXT1632(auVar122);
            _DAT_001d5a60 = ZEXT1632(auVar122);
            plStack_1c0 = (long *)0x0;
            uStack_1b8 = 0;
            fStack_1b4 = 0.0;
            fStack_1b0 = 0.0;
            fStack_19c = 0.0;
            uStack_194 = 0;
            uStack_190 = 0;
            uStack_18d = 0;
            uStack_188 = 0;
            uStack_182 = 0;
            uStack_178 = 0;
            uStack_170 = 0;
            uStack_16c = 0;
            fVar118 = 0.0;
            fVar113 = 0.0;
            uStack_490._0_4_ = 0.0;
            uStack_490._4_4_ = 0;
            fStack_488 = 0.0;
            iStack_484 = 0;
            uStack_480 = 0;
            local_478 = 0;
            uStack_468 = 0;
            uStack_464 = 0;
            uStack_460 = 0;
            auStack_450 = ZEXT424(0);
            fStack_1a0 = fVar112 + -0.9;
            local_128._16_16_ = auVar110._16_16_;
            auVar107._0_4_ = (float)uVar39 * DAT_001d589c + (float)local_498;
            auVar107._4_4_ = (float)(uVar39 >> 0x20) * DAT_001d589c + local_498._4_4_;
            auVar107._8_4_ = DAT_001d589c * 0.0 + 0.0;
            auVar107._12_4_ = DAT_001d589c * 0.0 + 0.0;
            _DAT_001d5894 = vmovlps_avx(auVar107);
            local_1c8._0_4_ = (uint)DAT_001d5888;
            local_1c8._4_4_ = (uint)((ulong)DAT_001d5888 >> 0x20);
            fStack_1ac = -NAN;
            uVar52 = vmovlps_avx(auVar107);
            uStack_1a8 = (undefined4)uVar52;
            uStack_1a4 = (uint)((ulong)uVar52 >> 0x20);
            auVar122 = vmovshdup_avx(auVar80);
            auVar88._0_8_ = uVar39 ^ 0x8000000080000000;
            auVar88._8_4_ = 0x80000000;
            auVar88._12_4_ = 0x80000000;
            auVar89._0_8_ = auVar122._0_8_ ^ 0x8000000080000000;
            auVar89._8_4_ = auVar122._8_4_ ^ 0x80000000;
            auVar89._12_4_ = auVar122._12_4_ ^ 0x80000000;
            auVar79 = vmaxss_avx(auVar80,auVar88);
            auVar81 = vmaxss_avx(auVar89,auVar122);
            auVar120 = vmaxss_avx(auVar81,auVar79);
            fVar112 = auVar120._0_4_;
            if ((fVar112 != 0.0) || (NAN(fVar112))) {
              auVar120 = vminss_avx(auVar79,auVar81);
              auVar79 = vcmpss_avx(auVar81,auVar79,1);
              fVar112 = auVar120._0_4_ / fVar112;
              fVar121 = fVar112 * fVar112;
              fVar112 = fVar112 * (fVar121 * (fVar121 * (fVar121 * (fVar121 * (fVar121 * -0.0117212
                                                                              + 0.05265332) +
                                                                   -0.11643287) + 0.19354346) +
                                             -0.33262348) + 0.99997723);
              auVar79 = vblendvps_avx(ZEXT416((uint)fVar112),ZEXT416((uint)(1.5707964 - fVar112)),
                                      auVar79);
              auVar115._0_12_ = ZEXT812(0);
              auVar115._12_4_ = 0;
              auVar81 = vcmpss_avx(auVar122,auVar115,1);
              auVar120 = vcmpss_avx(auVar115,auVar80,1);
              auVar79 = vblendvps_avx(auVar79,ZEXT416((uint)(3.1415927 - auVar79._0_4_)),auVar81);
              auVar104._0_8_ = auVar79._0_8_ ^ 0x8000000080000000;
              auVar104._8_4_ = auVar79._8_4_ ^ 0x80000000;
              auVar104._12_4_ = auVar79._12_4_ ^ 0x80000000;
              auVar79 = vblendvps_avx(auVar79,auVar104,auVar120);
              fStack_198 = auVar79._0_4_;
            }
            uStack_18e = 1;
            uStack_183 = 1;
            uStack_174 = 0x40400000;
            _DAT_001d58c0 = _DAT_001d58a0;
            _DAT_001d5900 = _DAT_001d58e0;
            _DAT_001d5920 = _DAT_001d58e0;
            _DAT_001d5940 = _DAT_001d58e0;
            _DAT_001d5980 = _DAT_001d5960;
            _DAT_001d59a0 = _DAT_001d5960;
            _DAT_001d59c0 = _DAT_001d5960;
            _DAT_001d59e0 = _DAT_001d5960;
            _DAT_001d5a00 = _DAT_001d5960;
            _DAT_001d5a20 = _DAT_001d5960;
            _DAT_001d5a40 = _DAT_001d5960;
            _DAT_001d5a80 = _DAT_001d5a60;
            local_498._0_4_ = fVar118;
            local_498._4_4_ = fVar113;
            plStack_470 = plStack_1c0;
            local_458 = local_478;
            plStack_180 = plStack_1c0;
            _local_168 = _DAT_001d5a60;
            _local_148 = _DAT_001d5a60;
            if (g_vsReplace != 0) {
              if (g_vsLast._8_8_ == 0 && g_vsLast._0_8_ == 0) {
                lVar71 = 0;
              }
              else {
                lVar71 = (*(code *)0xaccc70)(g_vsLast);
              }
              auStack_290 = ZEXT812(0);
              plStack_2b0 = (long *)local_78;
              local_2d0 = plVar45;
              local_2c8 = 0;
              local_2b8._0_2_ = SUB82(&local_2d8,0);
              local_2b8._2_2_ = (undefined2)((ulong)&local_2d8 >> 0x10);
              fStack_2b4 = (float)((ulong)&local_2d8 >> 0x20);
              uStack_2a8 = 3;
              _local_78 = ZEXT1232(auStack_290);
              uStack_2a4 = 0;
              uStack_2a0 = auStack_290._4_8_;
              local_298 = 0;
              auStack_284 = ZEXT412(0);
              uStack_278 = 0;
              local_2d8 = lVar64;
              (*(code *)0x6eeeb50)(&local_2b8);
              if ((lVar71 != 0) && (*(char *)(lVar71 + 0x30) == '\x02')) {
                if (auStack_70._0_8_ == 0 && local_78 == (undefined1  [8])0x0) {
LAB_00102de2:
                  (*(code *)0x2cca6b0)(lVar71);
                }
                else {
                  lVar64 = (*(code *)0xaccc70)(local_78);
                  if (lVar71 == lVar64) {
                    g_vsOld = g_vsLast;
                  }
                  else if (*(char *)(lVar71 + 0x30) == '\x02') goto LAB_00102de2;
                }
              }
              g_vsLast._0_12_ = ZEXT812(0);
              g_vsLast._12_4_ = 0;
            }
            if (uVar50 != 0) {
              uVar39 = 0;
              do {
                if ((~*(uint *)(lVar74 + uVar39 * 4) & 0x1ffff) == 0) {
                  (&DAT_001d58a0)[uVar39 >> 3 & 0x1fffffff] =
                       (&DAT_001d58a0)[uVar39 >> 3 & 0x1fffffff] | '\x01' << ((byte)uVar39 & 7);
                }
                uVar39 = uVar39 + 1;
              } while (uVar50 != uVar39);
            }
            iVar73 = (*(code *)0x71dd370)(&local_1c8,&local_498,&local_2bc);
            if (local_2bc != 1.4013e-45) {
              if (local_2bc == 7.00649e-45 && iVar73 != -1) {
                veh_spawn_tick_v = 2;
                DAT_001d5890 = 0;
                goto LAB_0010345f;
              }
              goto LAB_00103353;
            }
            DAT_001d5890 = DAT_001d5890 + 1;
            bVar75 = DAT_001d5890 < 300;
          }
          else {
            if (uVar50 != 0) {
              uVar39 = 0;
              lVar71 = *local_38;
              do {
                if (((((~*(uint *)(lVar74 + uVar39 * 4) & 0x1ffff) == 0) &&
                     (((byte)(&DAT_001d58a0)[uVar39 >> 3 & 0x1fffffff] >> ((uint)uVar39 & 7) & 1) ==
                      0)) && (*(long *)(lVar71 + 0x20) != 0)) &&
                   (*(long *)(*(long *)(lVar71 + 0x20) + 0x60) == DAT_001d5888)) {
                  (*(code *)0xc962f0)(lVar71,g_vsLast,2);
                  if ((g_vsInside == 0) || (DAT_001d5884 != 0)) {
                    sound(3);
                  }
                  else {
                    warp_seat(DAT_001d5894,DAT_001d5898,&local_338,lVar71,0xffffffff);
                  }
                  local_1c8 = (long *)&local_2b8;
                  uStack_1b8 = 2;
                  local_498._0_4_ = 0.0;
                  local_498._4_4_ = 0.0;
                  fStack_1ac = 0.0;
                  uStack_1a8 = 0;
                  uStack_1a4 = 0;
                  uStack_490._4_4_ = 0;
                  fStack_488 = 0.0;
                  iStack_484 = 0;
                  uStack_480 = 0;
                  uStack_194 = 0;
                  uStack_190 = 0;
                  uStack_18e = 0;
                  uStack_18d = 0;
                  uStack_188 = 0;
                  uStack_183 = 0;
                  uStack_182 = 0;
                  local_2b8._0_2_ = (undefined2)DAT_001d5888;
                  local_2b8._2_2_ = (undefined2)((ulong)DAT_001d5888 >> 0x10);
                  fStack_2b4 = (float)((ulong)DAT_001d5888 >> 0x20);
                  plStack_2b0 = (long *)0x0;
                  uStack_490._0_4_ = fStack_1ac;
                  plStack_1c0 = &local_498;
                  fStack_1b4 = (float)local_498;
                  fStack_1b0 = local_498._4_4_;
                  fStack_1a0 = (float)local_498;
                  fStack_19c = local_498._4_4_;
                  fStack_198 = fStack_1ac;
                  (*(code *)0x70d6590)(&local_1c8);
                  veh_spawn_tick_v = 0;
                  goto LAB_0010345f;
                }
                uVar39 = uVar39 + 1;
                lVar71 = lVar71 + (ulong)*(uint *)(local_38 + 1);
              } while (uVar50 != uVar39);
            }
            DAT_001d5890 = DAT_001d5890 + 1;
            bVar75 = DAT_001d5890 < 600;
          }
          if (bVar75) goto LAB_0010345f;
        }
      }
    }
LAB_00103353:
    if (DAT_001d5888 != 0) {
      local_2b8._0_2_ = (undefined2)DAT_001d5888;
      local_2b8._2_2_ = (undefined2)((ulong)DAT_001d5888 >> 0x10);
      fStack_2b4 = (float)((ulong)DAT_001d5888 >> 0x20);
      local_1c8 = (long *)&local_2b8;
      plStack_2b0 = (long *)0x0;
      uStack_1b8 = 2;
      local_498._0_4_ = 0.0;
      local_498._4_4_ = 0.0;
      fStack_1ac = 0.0;
      uStack_1a8 = 0;
      uStack_1a4 = 0;
      uStack_490._4_4_ = 0;
      fStack_488 = 0.0;
      iStack_484 = 0;
      uStack_480 = 0;
      uStack_194 = 0;
      uStack_190 = 0;
      uStack_18e = 0;
      uStack_18d = 0;
      uStack_188 = 0;
      uStack_183 = 0;
      uStack_182 = 0;
      uStack_490._0_4_ = fStack_1ac;
      plStack_1c0 = &local_498;
      fStack_1b4 = (float)local_498;
      fStack_1b0 = local_498._4_4_;
      fStack_1a0 = (float)local_498;
      fStack_19c = local_498._4_4_;
      fStack_198 = fStack_1ac;
      (*(code *)0x70d6590)(&local_1c8);
    }
    veh_spawn_tick_v = 0;
    if (g_sndQueue == 0) {
      puVar49 = &g_sndQueue;
      lVar71 = 0;
    }
    else if (DAT_001ccdb4 == 0) {
      puVar49 = &DAT_001ccdb4;
      lVar71 = 1;
    }
    else if (DAT_001ccdb8 == 0) {
      puVar49 = &DAT_001ccdb8;
      lVar71 = 2;
    }
    else {
      if (DAT_001ccdbc != 0) {
        (*(code *)0x2312970)(0xd12ad40,0xc9206cac,0xc39b8368,0,0);
        goto LAB_0010345f;
      }
      puVar49 = &DAT_001ccdbc;
      lVar71 = 3;
    }
    *puVar49 = 0xc9206cac;
    (&g_sndDue)[lVar71] = g_frame + 2;
  }
LAB_0010345f:
  uVar41 = veh_item_tick_txt + 1;
  uVar36 = veh_item_tick_txt & 0x7f;
  veh_item_tick_txt = uVar41;
  if (uVar36 == 0) {
    local_1c8 = (long *)&local_2b8;
    local_2b8._0_2_ = 0xafbc;
    local_2b8._2_2_ = 0x990c;
    fStack_2b4 = 0.0;
    uStack_1b8 = 2;
    local_498._0_4_ = 0.0;
    local_498._4_4_ = 0.0;
    fStack_1ac = 0.0;
    uStack_1a8 = 0;
    uStack_1a4 = 0;
    plStack_2b0 = (long *)0x0;
    uStack_490._4_4_ = 0;
    fStack_488 = 0.0;
    iStack_484 = 0;
    uStack_480 = 0;
    uStack_194 = 0;
    uStack_190 = 0;
    uStack_18e = 0;
    uStack_18d = 0;
    uStack_188 = 0;
    uStack_183 = 0;
    uStack_182 = 0;
    uStack_490._0_4_ = fStack_1ac;
    plStack_1c0 = &local_498;
    fStack_1b4 = (float)local_498;
    fStack_1b0 = local_498._4_4_;
    fStack_1a0 = (float)local_498;
    fStack_19c = local_498._4_4_;
    fStack_198 = fStack_1ac;
    (*(code *)0x7110690)(&local_1c8);
    if (((uint)(float)local_498 & 1) == 0) {
      local_1c8 = (long *)&local_2b8;
      local_2b8._0_2_ = 0xafbc;
      local_2b8._2_2_ = 0x990c;
      fStack_2b4 = 0.0;
      plStack_2b0 = (long *)0x0;
      uStack_1b8 = 2;
      local_498._0_4_ = 0.0;
      local_498._4_4_ = 0.0;
      fStack_1ac = 0.0;
      uStack_1a8 = 0;
      uStack_1a4 = 0;
      uStack_490._4_4_ = 0;
      fStack_488 = 0.0;
      iStack_484 = 0;
      uStack_480 = 0;
      uStack_194 = 0;
      uStack_190 = 0;
      uStack_18e = 0;
      uStack_18d = 0;
      uStack_188 = 0;
      uStack_183 = 0;
      uStack_182 = 0;
      uStack_490._0_4_ = fStack_1ac;
      plStack_1c0 = &local_498;
      fStack_1b4 = (float)local_498;
      fStack_1b0 = local_498._4_4_;
      fStack_1a0 = (float)local_498;
      fStack_19c = local_498._4_4_;
      fStack_198 = fStack_1ac;
      (*(code *)0x71104a0)(&local_1c8);
    }
  }
  lVar71 = _DAT_0ea7dac0;
  iVar56 = g_rgbB;
  iVar53 = g_rgbG;
  iVar73 = g_rgbR;
  if (g_rgbReq != 0) {
    g_rgbReq = 0;
    if (((_DAT_0d065280 != 0) &&
        (lVar64 = *(long *)(_DAT_0d065280 + 0x18), lVar64 != 0 && _DAT_0ea7dac0 != 0)) &&
       (uVar41 = *(uint *)(_DAT_0d065280 + 0x14), 0xfffcf2c0 < uVar41 - 200000)) {
      uVar36 = 0xffffffff;
      uVar39 = 0;
      iVar58 = (&kPaintCat)[(int)(g_rgbZone + -1 + (uint)(g_rgbZone == 0))];
      plVar45 = (long *)0x0;
      uVar50 = (ulong)uVar41;
      iVar42 = g_rgbZone;
LAB_0010365d:
      uVar39 = uVar39 & 0xffffffff;
      do {
        uVar39 = uVar39 + 1;
        uVar62 = (ulong)*(uint *)(lVar64 + -4 + uVar39 * 4);
        if (((uVar62 != 0) && (*(long *)(lVar71 + uVar62) == 0xa515b30)) &&
           (*(char *)(lVar71 + 0x19 + uVar62) == '\x01')) {
          lVar74 = *(long *)(lVar71 + 0x10 + uVar62);
          if (lVar74 == 0) {
            if (iVar58 == 0) goto LAB_001036af;
          }
          else if (*(int *)(lVar74 + 0xc) == iVar58) goto LAB_001036af;
        }
        if ((1 - (ulong)uVar41) + uVar39 == 1) goto LAB_001037c1;
      } while( true );
    }
    g_vcReq = 0;
    goto LAB_001035cb;
  }
LAB_00103819:
  uVar41 = g_vcReq;
  local_308 = ZEXT1232(ZEXT812(0));
  if ((g_vcReq != 0) || (g_vcScan != 0)) {
    plStack_1c0 = (long *)&local_2b8;
    g_vcReq = 0;
    local_2b8._0_2_ = 0;
    local_2b8._2_2_ = 0;
    local_498._4_4_ = 0.0;
    plStack_2b0 = (long *)0x0;
    uStack_2a8 = 0;
    uStack_2a4 = 0;
    uStack_2a0 = 0;
    local_478 = 0;
    uStack_468 = 0;
    uStack_464 = 0;
    uStack_460 = 0;
    local_498._0_4_ = 0.0;
    uStack_490._0_4_ = 0.0;
    uStack_490._4_4_ = 0;
    fStack_488 = 0.0;
    iStack_484 = 0;
    uStack_480 = 0;
    uStack_1b8 = 0;
    uStack_1a8 = 0;
    uStack_1a4 = 0;
    uStack_194 = 0;
    uStack_190 = 0;
    uStack_18e = 0;
    uStack_18d = 0;
    uStack_188 = 0;
    uStack_183 = 0;
    uStack_182 = 0;
    plStack_470 = plStack_2b0;
    fStack_2b4 = local_498._4_4_;
    fStack_1b4 = (float)local_498;
    fStack_1b0 = local_498._4_4_;
    fStack_1ac = (float)uStack_490;
    fStack_1a0 = (float)local_498;
    fStack_19c = local_498._4_4_;
    fStack_198 = (float)uStack_490;
    _local_78 = local_308;
    local_1c8 = &local_498;
    (*(code *)0x707c1d0)(&local_1c8);
    plVar45 = plStack_2b0;
    fVar112 = fStack_2b4;
    uVar37 = CONCAT22(local_2b8._2_2_,(undefined2)local_2b8);
    lVar71 = CONCAT44(fStack_2b4,uVar37);
    if (lVar71 != 0 || plStack_2b0 != (long *)0x0) {
      local_1c8 = &local_2d8;
      local_2d0 = plStack_2b0;
      local_2c8 = 1;
      uStack_1b8 = 3;
      local_498._0_4_ = 0.0;
      local_498._4_4_ = 0.0;
      fStack_1ac = 0.0;
      uStack_1a8 = 0;
      uStack_1a4 = 0;
      uStack_490._4_4_ = 0;
      fStack_488 = 0.0;
      iStack_484 = 0;
      uStack_480 = 0;
      uStack_194 = 0;
      uStack_190 = 0;
      uStack_18e = 0;
      uStack_18d = 0;
      uStack_188 = 0;
      uStack_183 = 0;
      uStack_182 = 0;
      uStack_490._0_4_ = fStack_1ac;
      local_2d8 = lVar71;
      plStack_1c0 = &local_498;
      fStack_1b4 = (float)local_498;
      fStack_1b0 = local_498._4_4_;
      fStack_1a0 = (float)local_498;
      fStack_19c = local_498._4_4_;
      fStack_198 = fStack_1ac;
      (*(code *)0x6f5d2e0)(&local_1c8);
      plStack_1c0 = (long *)local_78;
      local_498._4_4_ = fVar112;
      uStack_490._0_4_ = SUB84(plVar45,0);
      uStack_490._4_4_ = (int)((ulong)plVar45 >> 0x20);
      fStack_488 = 0.0;
      iStack_484 = 0;
      uStack_1b8 = 3;
      fStack_1b4 = 0.0;
      fStack_1b0 = 0.0;
      fStack_1ac = 0.0;
      uStack_1a8 = 0;
      uStack_1a4 = 0;
      fStack_198 = 0.0;
      uStack_194 = 0;
      uStack_190 = 0;
      uStack_18e = 0;
      uStack_18d = 0;
      uStack_188 = 0;
      uStack_183 = 0;
      uStack_182 = 0;
      local_498._0_4_ = (float)uVar37;
      fStack_1a0 = fStack_1b4;
      fStack_19c = fStack_1b0;
      local_1c8 = &local_498;
      (*(code *)0x6eeeb50)(&local_1c8);
      if (auStack_70._0_8_ == 0 && local_78 == (undefined1  [8])0x0) {
LAB_00103a3d:
        lVar71 = 0;
        lVar64 = 0;
        iVar73 = g_vcScan;
      }
      else {
        lVar71 = (*(code *)0xaccc70)(local_78);
        if (lVar71 == 0) goto LAB_00103a3d;
        lVar64 = (*(code *)0xa9cb50)(*(undefined4 *)(lVar71 + 0x9c));
        iVar73 = g_vcScan;
      }
      if (iVar73 == 0) {
                    /* WARNING: Read-only address (ram,0x0012f7e0) is written */
                    /* WARNING: Read-only address (ram,0x0012faa0) is written */
                    /* WARNING: Read-only address (ram,0x0012fb00) is written */
                    /* WARNING: Read-only address (ram,0x0012fb40) is written */
                    /* WARNING: Read-only address (ram,0x0012fc10) is written */
                    /* WARNING: Read-only address (ram,0x0012fc30) is written */
        g_vcScan = iVar73;
        if (lVar64 == 0) {
          if (g_sndQueue == 0) {
            lVar71 = 0;
            g_sndQueue = -0x36df9354;
          }
          else if (DAT_001ccdb4 == 0) {
            lVar71 = 1;
            DAT_001ccdb4 = -0x36df9354;
          }
          else if (DAT_001ccdb8 == 0) {
            lVar71 = 2;
            DAT_001ccdb8 = -0x36df9354;
          }
          else {
            if (DAT_001ccdbc != 0) {
              uVar52 = 0xc9206cac;
              goto LAB_001041c1;
            }
            lVar71 = 3;
            DAT_001ccdbc = -0x36df9354;
          }
        }
        else {
          local_2b8._0_2_ = local_78._0_2_;
          local_2b8._2_2_ = local_78._2_2_;
          fStack_2b4 = local_78._4_4_;
          plStack_2b0 = (long *)auStack_70._0_8_;
          uStack_2a8 = uVar41;
          uStack_2a4 = 0;
          if (g_vcCat < -1) {
            iVar53 = 0;
            iVar73 = 0;
            if (((_DAT_0d065280 != 0) &&
                (*(long *)(_DAT_0d065280 + 0x18) != 0 && _DAT_0ea7dac0 != 0)) &&
               (0 < *(int *)(_DAT_0d065280 + 0x14))) {
              iVar73 = *(int *)(_DAT_0d065280 + 0x14) + -1;
              iVar56 = 0;
              do {
                while( true ) {
                  uVar36 = 0;
                  uVar60 = (uint)(iVar73 + iVar56) >> 1;
                  uVar50 = (ulong)*(uint *)(*(long *)(_DAT_0d065280 + 0x18) + (ulong)uVar60 * 4);
                  if (uVar50 != 0) {
                    uVar36 = *(uint *)(_DAT_0ea7dac0 + 0x1c + uVar50);
                  }
                  if (uVar36 == uVar41) {
                    iVar73 = 0;
                    if ((((uVar50 != 0) && (*(long *)(_DAT_0ea7dac0 + uVar50) == 0xa515b30)) &&
                        ((lVar71 = *(long *)(_DAT_0ea7dac0 + 0x30 + uVar50), lVar71 != 0 &&
                         ((lVar71 = *(long *)(lVar71 + (ulong)*(byte *)(_DAT_0ea7dac0 + 0x70 +
                                                                       uVar50) * 8), lVar71 != 0 &&
                          (plVar45 = *(long **)(lVar71 + 0x10), plVar45 != (long *)0x0)))))) &&
                       ((*plVar45 == 0xa514238 || (*plVar45 == 0xa5141b8)))) {
                      iVar73 = (int)plVar45[2];
                    }
                    goto LAB_00103d36;
                  }
                  if (uVar36 <= uVar41) break;
                  iVar73 = uVar60 - 1;
                  if (iVar73 < iVar56) goto LAB_00103ad7;
                }
                iVar56 = uVar60 + 1;
              } while (iVar56 <= iVar73);
LAB_00103ad7:
              iVar73 = 0;
            }
LAB_00103d36:
            if (g_vcCat != -2) {
              iVar53 = -3 - g_vcCat;
            }
            local_1c8 = (long *)&local_2b8;
            plStack_1c0 = (long *)local_308;
            uStack_1b8 = 3;
            fStack_1b4 = 0.0;
            fStack_1b0 = 0.0;
            fStack_1ac = 0.0;
            uStack_1a8 = 0;
            uStack_1a4 = 0;
            uStack_190 = 0;
            uStack_18e = 0;
            uStack_18d = 0;
            uStack_188 = 0;
            uStack_183 = 0;
            uStack_182 = 0;
            iVar56 = 2;
            if (g_vcCat != -2) {
              iVar56 = iVar53;
            }
            fStack_1a0 = fStack_1b4;
            fStack_19c = fStack_1b0;
            fStack_198 = fStack_1ac;
            uStack_194 = uStack_1a8;
            (*(code *)0x7193a60)(&local_1c8);
            if (iVar53 <= iVar56 && iVar73 != 0) {
              lVar71 = _DAT_0d065280;
              lVar64 = _DAT_0ea7dac0;
              lVar74 = (long)iVar53;
              do {
                if ((((lVar74 != iVar53) && (lVar71 != 0)) && (lVar64 != 0)) &&
                   ((*(long *)(lVar71 + 0x18) != 0 &&
                    (uVar41 = *(uint *)(lVar71 + 0x14), uVar41 - 1 < 199999)))) {
                  uVar50 = 0;
LAB_00104069:
                  uVar50 = uVar50 & 0xffffffff;
                  do {
                    uVar50 = uVar50 + 1;
                    uVar39 = (ulong)*(uint *)(*(long *)(lVar71 + 0x18) + -4 + uVar50 * 4);
                    if (((uVar39 != 0) && (*(long *)(lVar64 + uVar39) == 0xa515b30)) &&
                       (*(char *)(lVar64 + 0x19 + uVar39) == '\x01')) {
                      lVar51 = *(long *)(lVar64 + 0x10 + uVar39);
                      if (lVar51 == 0) {
                        if ((&kPaintCat)[lVar74] == 0) goto LAB_001040c1;
                      }
                      else if (*(int *)(lVar51 + 0xc) == (&kPaintCat)[lVar74]) goto LAB_001040c1;
                    }
                    if ((1 - (ulong)uVar41) + uVar50 == 1) break;
                  } while( true );
                }
LAB_00103f46:
                if (((lVar71 != 0) && (lVar64 != 0)) &&
                   ((*(long *)(lVar71 + 0x18) != 0 &&
                    (uVar41 = *(uint *)(lVar71 + 0x14), uVar41 - 1 < 199999)))) {
                  uVar50 = 0;
LAB_00103f7c:
                  uVar50 = uVar50 & 0xffffffff;
                  do {
                    uVar50 = uVar50 + 1;
                    uVar39 = (ulong)*(uint *)(*(long *)(lVar71 + 0x18) + -4 + uVar50 * 4);
                    if (((uVar39 != 0) && (*(long *)(lVar64 + uVar39) == 0xa515b30)) &&
                       (*(char *)(lVar64 + 0x19 + uVar39) == '\x01')) {
                      lVar51 = *(long *)(lVar64 + 0x10 + uVar39);
                      if (lVar51 == 0) {
                        if (*(int *)(kPaintLayers + lVar74 * 4) == 0) goto LAB_00103fcd;
                      }
                      else if (*(int *)(lVar51 + 0xc) == *(int *)(kPaintLayers + lVar74 * 4))
                      goto LAB_00103fcd;
                    }
                    if ((1 - (ulong)uVar41) + uVar50 == 1) break;
                  } while( true );
                }
LAB_00103f30:
                bVar75 = lVar74 < iVar56;
                lVar74 = lVar74 + 1;
              } while (bVar75);
            }
          }
          else {
            if (g_vcCat != -1) {
              if (*(long *)(lVar64 + 0x308) == 0) {
LAB_00103bcb:
                if (uVar41 != 0) {
LAB_00103bd4:
                  pcVar38 = (code *)0x7193a60;
                  goto LAB_00103c69;
                }
              }
              else {
                uVar36 = *(uint *)(lVar64 + 0x304);
                if (0x3fe < uVar36 - 1) goto LAB_00103bcb;
                uVar50 = 1;
                uVar60 = 0;
                do {
                  lVar71 = *(long *)(*(long *)(lVar64 + 0x308) + -8 + uVar50 * 8);
                  if (lVar71 != 0) {
                    if (*(long *)(lVar71 + 0x10) == 0) {
                      if ((&kVehCat)[(long)g_vcCat * 2] == 0) goto LAB_00103b8f;
                    }
                    else if (*(int *)(*(long *)(lVar71 + 0x10) + 0xc) ==
                             (&kVehCat)[(long)g_vcCat * 2]) {
LAB_00103b8f:
                      uVar60 = *(uint *)(lVar71 + 0x1c);
                    }
                  }
                } while ((uVar36 < 0x400) && (bVar75 = uVar50 < uVar36, uVar50 = uVar50 + 1, bVar75)
                        );
                if (uVar60 != uVar41) {
                  if (uVar60 != 0) {
                    local_1c8 = (long *)&local_2b8;
                    plStack_1c0 = (long *)local_308;
                    uStack_2a4 = 0;
                    uStack_1b8 = 3;
                    fStack_1b4 = 0.0;
                    fStack_1b0 = 0.0;
                    fStack_1ac = 0.0;
                    uStack_1a8 = 0;
                    uStack_1a4 = 0;
                    uStack_190 = 0;
                    uStack_18e = 0;
                    uStack_18d = 0;
                    uStack_188 = 0;
                    uStack_183 = 0;
                    uStack_182 = 0;
                    uStack_2a8 = uVar60;
                    fStack_1a0 = fStack_1b4;
                    fStack_19c = fStack_1b0;
                    fStack_198 = fStack_1ac;
                    uStack_194 = uStack_1a8;
                    (*(code *)0x71a0790)(&local_1c8);
                  }
                  goto LAB_00103bd4;
                }
              }
              sound(3);
              goto LAB_0010421b;
            }
            pcVar38 = (code *)0x71b2df0;
LAB_00103c69:
            fStack_198 = 0.0;
            fStack_1b0 = 0.0;
            fStack_1b4 = 0.0;
            plStack_1c0 = (long *)local_308;
            local_1c8 = (long *)&local_2b8;
            uStack_182 = 0;
            uStack_183 = 0;
            uStack_188 = 0;
            uStack_18d = 0;
            uStack_18e = 0;
            uStack_190 = 0;
            uStack_194 = 0;
            uStack_1a4 = 0;
            uStack_1a8 = 0;
            uStack_1b8 = 3;
            uStack_2a4 = 0;
            uStack_2a8 = uVar41;
            fStack_1ac = fStack_198;
            fStack_1a0 = fStack_1b4;
            fStack_19c = fStack_1b0;
            (*pcVar38)(&local_1c8);
          }
          if (g_sndQueue == 0) {
            puVar49 = &g_sndQueue;
            lVar71 = 0;
          }
          else if (DAT_001ccdb4 == 0) {
            puVar49 = &DAT_001ccdb4;
            lVar71 = 1;
          }
          else if (DAT_001ccdb8 == 0) {
            puVar49 = &DAT_001ccdb8;
            lVar71 = 2;
          }
          else {
            if (DAT_001ccdbc != 0) {
              uVar52 = 0x45021b6f;
LAB_001041c1:
              (*(code *)0x2312970)(0xc2c80000,0xd12ad40,uVar52,0xc39b8368,0,0);
              goto LAB_0010421b;
            }
            puVar49 = &DAT_001ccdbc;
            lVar71 = 3;
          }
          *puVar49 = 0x45021b6f;
        }
        (&g_sndDue)[lVar71] = g_frame + 2;
      }
      else {
                    /* WARNING: Read-only address (ram,0x0012f7e0) is written */
                    /* WARNING: Read-only address (ram,0x0012faa0) is written */
                    /* WARNING: Read-only address (ram,0x0012fb00) is written */
                    /* WARNING: Read-only address (ram,0x0012fb40) is written */
                    /* WARNING: Read-only address (ram,0x0012fc10) is written */
                    /* WARNING: Read-only address (ram,0x0012fc30) is written */
        puVar49 = &g_vcN;
        g_vcScan = 0;
        if (iVar73 == 2) {
          puVar49 = &g_vcRowN;
        }
        *puVar49 = 0;
        if (lVar64 != 0) {
          pcVar38 = vc_fill;
          if (iVar73 == 2) {
            pcVar38 = vc_rows;
          }
          (*pcVar38)(lVar71);
        }
        g_rev = g_rev + 1;
      }
    }
  }
LAB_0010421b:
  iVar53 = g_vDirt;
  iVar73 = g_vWash;
  _local_78 = ZEXT1232(ZEXT812(0));
  local_308 = ZEXT1232(ZEXT812(0));
  if (((veh_look_tick_god != 0 || g_vGod != 0) || (veh_look_tick_tyres != 0 || g_vTyres != 0)) &&
     (g_frame * -0x11111111 < 0x11111112)) {
    plStack_1c0 = (long *)&local_2b8;
    local_2b8._0_2_ = 0;
    local_2b8._2_2_ = 0;
    local_498._4_4_ = 0.0;
    plStack_2b0 = (long *)0x0;
    uStack_2a8 = 0;
    uStack_2a4 = 0;
    uStack_2a0 = 0;
    local_478 = 0;
    uStack_468 = 0;
    uStack_464 = 0;
    uStack_460 = 0;
    local_498._0_4_ = 0.0;
    uStack_490._0_4_ = 0.0;
    uStack_490._4_4_ = 0;
    fStack_488 = 0.0;
    iStack_484 = 0;
    uStack_480 = 0;
    uStack_1b8 = 0;
    uStack_1a8 = 0;
    uStack_1a4 = 0;
    uStack_194 = 0;
    uStack_190 = 0;
    uStack_18e = 0;
    uStack_18d = 0;
    uStack_188 = 0;
    uStack_183 = 0;
    uStack_182 = 0;
    plStack_470 = plStack_2b0;
    fStack_2b4 = local_498._4_4_;
    fStack_1b4 = (float)local_498;
    fStack_1b0 = local_498._4_4_;
    fStack_1ac = (float)uStack_490;
    fStack_1a0 = (float)local_498;
    fStack_19c = local_498._4_4_;
    fStack_198 = (float)uStack_490;
    local_1c8 = &local_498;
    (*(code *)0x707c1d0)(&local_1c8);
    plVar45 = plStack_2b0;
    lVar71 = CONCAT44(fStack_2b4,CONCAT22(local_2b8._2_2_,(undefined2)local_2b8));
    if (lVar71 != 0 || plStack_2b0 != (long *)0x0) {
      local_1c8 = &local_2d8;
      local_2d0 = plStack_2b0;
      local_2c8 = 1;
      uStack_1b8 = 3;
      local_498._0_4_ = 0.0;
      local_498._4_4_ = 0.0;
      fStack_1ac = 0.0;
      uStack_1a8 = 0;
      uStack_1a4 = 0;
      uStack_490._4_4_ = 0;
      fStack_488 = 0.0;
      iStack_484 = 0;
      uStack_480 = 0;
      uStack_194 = 0;
      uStack_190 = 0;
      uStack_18e = 0;
      uStack_18d = 0;
      uStack_188 = 0;
      uStack_183 = 0;
      uStack_182 = 0;
      uStack_490._0_4_ = fStack_1ac;
      local_2d8 = lVar71;
      plStack_1c0 = &local_498;
      fStack_1b4 = (float)local_498;
      fStack_1b0 = local_498._4_4_;
      fStack_1a0 = (float)local_498;
      fStack_19c = local_498._4_4_;
      fStack_198 = fStack_1ac;
      (*(code *)0x6f5d2e0)(&local_1c8);
      local_1c8 = &local_338;
      plStack_1c0 = (long *)local_78;
      local_330 = plVar45;
      local_328 = 0;
      uStack_1b8 = 3;
      fStack_1b4 = 0.0;
      fStack_1b0 = 0.0;
      fStack_1ac = 0.0;
      uStack_1a8 = 0;
      uStack_1a4 = 0;
      fStack_198 = 0.0;
      uStack_194 = 0;
      uStack_190 = 0;
      uStack_18e = 0;
      uStack_18d = 0;
      uStack_188 = 0;
      uStack_183 = 0;
      uStack_182 = 0;
      local_338 = lVar71;
      fStack_1a0 = fStack_1b4;
      fStack_19c = fStack_1b0;
      (*(code *)0x6eeeb50)(&local_1c8);
      if (auStack_70._0_8_ != 0 || local_78 != (undefined1  [8])0x0) {
        lVar71 = (*(code *)0xaccc70)(local_78);
        if (lVar71 != 0) {
          local_498._0_4_ = local_78._0_4_;
          local_498._4_4_ = local_78._4_4_;
          uStack_490._0_4_ = local_78._8_4_;
          uStack_490._4_4_ = local_78._12_4_;
          if (veh_look_tick_god != 0 || g_vGod != 0) {
            plStack_1c0 = (long *)local_308;
            uStack_1b8 = 3;
            fStack_1b4 = 0.0;
            fStack_1b0 = 0.0;
            fStack_1ac = 0.0;
            uStack_1a8 = 0;
            uStack_1a4 = 0;
            uStack_190 = 0;
            uStack_18e = 0;
            uStack_18d = 0;
            uStack_188 = 0;
            uStack_183 = 0;
            uStack_182 = 0;
            fStack_488 = (float)(uint)(g_vGod != 0);
            iStack_484 = 0;
            fStack_1a0 = fStack_1b4;
            fStack_19c = fStack_1b0;
            fStack_198 = fStack_1ac;
            uStack_194 = uStack_1a8;
            local_1c8 = &local_498;
            (*(code *)0x6f63a70)(&local_1c8);
            veh_look_tick_god = g_vGod;
          }
          if (veh_look_tick_tyres != 0 || g_vTyres != 0) {
            plStack_1c0 = (long *)local_308;
            uStack_1b8 = 3;
            fStack_1b4 = 0.0;
            fStack_1b0 = 0.0;
            fStack_1ac = 0.0;
            uStack_1a8 = 0;
            uStack_1a4 = 0;
            fStack_198 = 0.0;
            uStack_194 = 0;
            uStack_190 = 0;
            uStack_18e = 0;
            uStack_18d = 0;
            uStack_188 = 0;
            uStack_183 = 0;
            uStack_182 = 0;
            fStack_488 = (float)(uint)(g_vTyres == 0);
            iStack_484 = 0;
            fStack_1a0 = fStack_1b4;
            fStack_19c = fStack_1b0;
            local_1c8 = &local_498;
            (*(code *)0x71aa5b0)(&local_1c8);
            veh_look_tick_tyres = g_vTyres;
          }
        }
      }
      auVar110 = _local_78;
      auStack_70._4_4_ = 0;
      _local_78 = ZEXT812(0);
      auStack_70._8_16_ = auVar110._16_16_;
    }
  }
  if ((iVar73 != 0) || (iVar53 != veh_look_tick_dirt)) {
    plStack_1c0 = (long *)&local_2b8;
    g_vWash = 0;
    veh_look_tick_dirt = iVar53;
    uStack_1b8 = 0;
    local_498._0_4_ = 0.0;
    local_498._4_4_ = 0.0;
    fStack_1ac = 0.0;
    uStack_1a8 = 0;
    uStack_1a4 = 0;
    local_2b8._0_2_ = 0;
    local_2b8._2_2_ = 0;
    plStack_2b0 = (long *)0x0;
    uStack_2a8 = 0;
    uStack_2a4 = 0;
    uStack_2a0 = 0;
    local_478 = 0;
    uStack_468 = 0;
    uStack_464 = 0;
    uStack_460 = 0;
    uStack_490._4_4_ = 0;
    fStack_488 = 0.0;
    iStack_484 = 0;
    uStack_480 = 0;
    uStack_194 = 0;
    uStack_190 = 0;
    uStack_18e = 0;
    uStack_18d = 0;
    uStack_188 = 0;
    uStack_183 = 0;
    uStack_182 = 0;
    uStack_490._0_4_ = fStack_1ac;
    plStack_470 = plStack_2b0;
    fStack_2b4 = local_498._4_4_;
    fStack_1b4 = (float)local_498;
    fStack_1b0 = local_498._4_4_;
    fStack_1a0 = (float)local_498;
    fStack_19c = local_498._4_4_;
    fStack_198 = fStack_1ac;
    local_1c8 = &local_498;
    (*(code *)0x707c1d0)(&local_1c8);
    plVar45 = plStack_2b0;
    lVar71 = CONCAT44(fStack_2b4,CONCAT22(local_2b8._2_2_,(undefined2)local_2b8));
    if (lVar71 != 0 || plStack_2b0 != (long *)0x0) {
      local_1c8 = &local_2d8;
      local_2d0 = plStack_2b0;
      local_2c8 = 1;
      uStack_1b8 = 3;
      local_498._0_4_ = 0.0;
      local_498._4_4_ = 0.0;
      fStack_1ac = 0.0;
      uStack_1a8 = 0;
      uStack_1a4 = 0;
      uStack_490._4_4_ = 0;
      fStack_488 = 0.0;
      iStack_484 = 0;
      uStack_480 = 0;
      uStack_194 = 0;
      uStack_190 = 0;
      uStack_18e = 0;
      uStack_18d = 0;
      uStack_188 = 0;
      uStack_183 = 0;
      uStack_182 = 0;
      uStack_490._0_4_ = fStack_1ac;
      local_2d8 = lVar71;
      plStack_1c0 = &local_498;
      fStack_1b4 = (float)local_498;
      fStack_1b0 = local_498._4_4_;
      fStack_1a0 = (float)local_498;
      fStack_19c = local_498._4_4_;
      fStack_198 = fStack_1ac;
      (*(code *)0x6f5d2e0)(&local_1c8);
      local_1c8 = &local_338;
      plStack_1c0 = (long *)local_78;
      local_330 = plVar45;
      local_328 = 0;
      uStack_1b8 = 3;
      fStack_1b4 = 0.0;
      fStack_1b0 = 0.0;
      fStack_1ac = 0.0;
      uStack_1a8 = 0;
      uStack_1a4 = 0;
      fStack_198 = 0.0;
      uStack_194 = 0;
      uStack_190 = 0;
      uStack_18e = 0;
      uStack_18d = 0;
      uStack_188 = 0;
      uStack_183 = 0;
      uStack_182 = 0;
      local_338 = lVar71;
      fStack_1a0 = fStack_1b4;
      fStack_19c = fStack_1b0;
      (*(code *)0x6eeeb50)(&local_1c8);
      if (auStack_70._0_8_ == 0 && local_78 == (undefined1  [8])0x0) {
LAB_001046a9:
        if (g_sndQueue == 0) {
          lVar71 = 0;
          g_sndQueue = -0x36df9354;
        }
        else if (DAT_001ccdb4 == 0) {
          lVar71 = 1;
          DAT_001ccdb4 = -0x36df9354;
        }
        else if (DAT_001ccdb8 == 0) {
          lVar71 = 2;
          DAT_001ccdb8 = -0x36df9354;
        }
        else {
          if (DAT_001ccdbc != 0) {
            uVar52 = 0xc9206cac;
            goto LAB_001047c5;
          }
          lVar71 = 3;
          DAT_001ccdbc = -0x36df9354;
        }
      }
      else {
        lVar71 = (*(code *)0xaccc70)(local_78);
        if (lVar71 == 0) goto LAB_001046a9;
        if (iVar73 == 0) {
          if (-1 < iVar53) {
            plStack_1c0 = (long *)local_308;
            uStack_1b8 = 3;
            local_498._0_4_ = local_78._0_4_;
            local_498._4_4_ = local_78._4_4_;
            uStack_490._0_4_ = local_78._8_4_;
            uStack_490._4_4_ = local_78._12_4_;
            fStack_488 = (float)iVar53 * 0.01;
            fStack_1b4 = 0.0;
            fStack_1b0 = 0.0;
            fStack_1ac = 0.0;
            uStack_1a8 = 0;
            uStack_1a4 = 0;
            fStack_1a0 = 0.0;
            fStack_19c = 0.0;
            fStack_198 = 0.0;
            uStack_194 = 0;
            uStack_190 = 0;
            uStack_18e = 0;
            uStack_18d = 0;
            uStack_188 = 0;
            uStack_183 = 0;
            uStack_182 = 0;
            iStack_484 = 0;
            local_1c8 = &local_498;
            (*(code *)0x719e2b0)(&local_1c8);
          }
        }
        else {
          plStack_1c0 = (long *)local_308;
          uStack_1b8 = 2;
          fStack_1b4 = 0.0;
          fStack_1b0 = 0.0;
          fStack_1ac = 0.0;
          uStack_1a8 = 0;
          uStack_1a4 = 0;
          fStack_198 = 0.0;
          uStack_194 = 0;
          uStack_190 = 0;
          uStack_18e = 0;
          uStack_18d = 0;
          uStack_188 = 0;
          uStack_183 = 0;
          uStack_182 = 0;
          fStack_1a0 = fStack_1b4;
          fStack_19c = fStack_1b0;
          local_1c8 = (long *)local_78;
          (*(code *)0x7191510)(&local_1c8);
          veh_look_tick_dirt = 0;
          g_vDirt = 0;
          g_rev = g_rev + 1;
        }
        if (g_sndQueue != 0) {
          if (DAT_001ccdb4 == 0) {
            puVar49 = &DAT_001ccdb4;
            lVar71 = 1;
            goto LAB_0010482e;
          }
          if (DAT_001ccdb8 == 0) {
            puVar49 = &DAT_001ccdb8;
            lVar71 = 2;
            goto LAB_0010482e;
          }
          if (DAT_001ccdbc == 0) {
            puVar49 = &DAT_001ccdbc;
            lVar71 = 3;
            goto LAB_0010482e;
          }
          uVar52 = 0x45021b6f;
LAB_001047c5:
          (*(code *)0x2312970)(0xc2c80000,0xd12ad40,uVar52,0xc39b8368,0,0);
          goto LAB_00104847;
        }
        puVar49 = &g_sndQueue;
        lVar71 = 0;
LAB_0010482e:
        *puVar49 = 0x45021b6f;
      }
      (&g_sndDue)[lVar71] = g_frame + 2;
    }
  }
LAB_00104847:
  if ((_DAT_0eab6fe8 < 2 && _DAT_0e0ece80 != (long *)0x0) && (_DAT_0e0dbcb0 != 0 && g_espOn != 0)) {
    if (g_espAnchor == 0) {
      fVar112 = (float)g_espLead * 0.1;
    }
    else {
      fVar112 = 0.0;
    }
    lVar64 = (ulong)_DAT_0eab6fe8 * 0x730;
    lVar71 = ((ulong)_DAT_0eab6fe8 ^ 1) * 0x730;
    fVar118 = *(float *)(lVar71 + 0xe0c8434);
    fVar113 = *(float *)(lVar71 + 0xe0c8430);
    fVar121 = *(float *)(lVar71 + 0xe0c8438);
    fVar77 = *(float *)(lVar71 + 0xe0c8440) - *(float *)(lVar64 + 0xe0c8440);
    fVar138 = *(float *)(lVar71 + 0xe0c8444) - *(float *)(lVar64 + 0xe0c8444);
    fVar142 = *(float *)(lVar71 + 0xe0c8448) - *(float *)(lVar64 + 0xe0c8448);
    local_38 = (long *)CONCAT44(local_38._4_4_,fVar142);
    auVar79 = vcmpss_avx(SUB6416(ZEXT464(0x41c80000),0),
                         ZEXT416((uint)(fVar142 * fVar142 +
                                       fVar138 * fVar138 + fVar77 * fVar77 + 0.0)),1);
    auVar81 = vcmpss_avx(ZEXT416((uint)(fVar121 * *(float *)(lVar64 + 0xe0c8438) +
                                       fVar113 * *(float *)(lVar64 + 0xe0c8430) +
                                       *(float *)(lVar64 + 0xe0c8434) * fVar118)),
                         ZEXT416(0x3f666666),1);
    fVar114 = 0.0;
    if (((auVar81._0_4_ | auVar79._0_4_) & 1) == 0) {
      fVar114 = fVar112;
    }
    fVar113 = fVar114 * (fVar113 - *(float *)(lVar64 + 0xe0c8430)) + fVar113;
    fVar118 = fVar114 * (fVar118 - *(float *)(lVar64 + 0xe0c8434)) + fVar118;
    fVar112 = 1.0;
    fVar121 = fVar114 * (fVar121 - *(float *)(lVar64 + 0xe0c8438)) + fVar121;
    fVar123 = fVar121 * fVar121 + fVar118 * fVar118 + fVar113 * fVar113 + 0.0;
    if (0.0001 < fVar123) {
      fVar112 = 1.0 / SQRT(fVar123);
    }
    uVar41 = *(uint *)((long)_DAT_0e0ece80 + 0xc);
    if (uVar41 - 1 < 0xfff) {
      auVar132._8_8_ = 0;
      auVar132._0_8_ = *(ulong *)(lVar71 + 0xe0c8410);
      auVar136._8_8_ = 0;
      auVar136._0_8_ = *(ulong *)(lVar71 + 0xe0c8420);
      fVar145 = fVar114 * fVar77 + *(float *)(lVar71 + 0xe0c8440);
      sVar68 = *(short *)(_DAT_0e0dbcb0 + 0x7e);
      auVar79 = vinsertps_avx(ZEXT416(*(uint *)(lVar64 + 0xe0c8410)),
                              ZEXT416(*(uint *)(lVar64 + 0xe0c8420)),0x10);
      local_50 = CONCAT44(local_50._4_4_,fVar112 * fVar113);
      local_80 = CONCAT44(local_80._4_4_,fVar112 * fVar121);
      auVar81 = vinsertps_avx(auVar132,auVar136,0x1c);
      auVar120 = vinsertps_avx(auVar136,auVar132,0x4c);
      auVar80 = vsubps_avx(auVar81,auVar79);
      auVar79 = vinsertps_avx(ZEXT416(*(uint *)(lVar71 + 0xe0c8418)),
                              ZEXT416(*(uint *)(lVar71 + 0xe0c8428)),0x10);
      auVar122 = vinsertps_avx(ZEXT416((uint)(*(float *)(lVar71 + 0xe0c8414) -
                                             *(float *)(lVar64 + 0xe0c8414))),
                               ZEXT416((uint)(*(float *)(lVar71 + 0xe0c8424) -
                                             *(float *)(lVar64 + 0xe0c8424))),0x10);
      fVar124 = fVar114 * auVar80._0_4_ + auVar81._0_4_;
      fVar128 = fVar114 * auVar80._4_4_ + auVar81._4_4_;
      fVar129 = fVar114 * auVar80._8_4_ + auVar81._8_4_;
      fVar130 = fVar114 * auVar80._12_4_ + auVar81._12_4_;
      fVar131 = fVar114 * auVar122._0_4_ + auVar120._0_4_;
      fVar133 = fVar114 * auVar122._4_4_ + auVar120._4_4_;
      fVar134 = fVar114 * auVar122._8_4_ + auVar120._8_4_;
      fVar135 = fVar114 * auVar122._12_4_ + auVar120._12_4_;
      auVar81 = vinsertps_avx(ZEXT416(*(uint *)(lVar64 + 0xe0c8418)),
                              ZEXT416(*(uint *)(lVar64 + 0xe0c8428)),0x10);
      local_38 = (long *)CONCAT44(local_38._4_4_,fVar114 * fVar142 + *(float *)(lVar71 + 0xe0c8448))
      ;
      fVar113 = *(float *)(lVar71 + 0xe0c83d0);
      uVar39 = 0;
      auVar81 = vsubps_avx(auVar79,auVar81);
      fVar121 = *(float *)(lVar71 + 0xe0c83e4);
      sVar8 = *(short *)(_DAT_0e0dbcb0 + 0x7c);
      fVar142 = fVar114 * auVar81._0_4_ + auVar79._0_4_;
      fVar123 = fVar114 * auVar81._4_4_ + auVar79._4_4_;
      fVar143 = fVar114 * auVar81._8_4_ + auVar79._8_4_;
      fVar144 = fVar114 * auVar81._12_4_ + auVar79._12_4_;
      auVar137._8_4_ = 0x38d1b717;
      auVar137._0_8_ = 0x38d1b71738d1b717;
      auVar137._12_4_ = 0x38d1b717;
      auVar139._0_4_ = fVar142 * fVar142 + fVar131 * fVar131 + fVar124 * fVar124 + 0.0;
      auVar139._4_4_ = fVar123 * fVar123 + fVar133 * fVar133 + fVar128 * fVar128 + 0.0;
      auVar139._8_4_ = fVar143 * fVar143 + fVar134 * fVar134 + fVar129 * fVar129 + 0.0;
      auVar139._12_4_ = fVar144 * fVar144 + fVar135 * fVar135 + fVar130 * fVar130 + 0.0;
      auVar81 = vsqrtps_avx(auVar139);
      auVar79 = vcmpps_avx(auVar137,auVar139,1);
      auVar140._8_4_ = 0x3f800000;
      auVar140._0_8_ = 0x3f8000003f800000;
      auVar140._12_4_ = 0x3f800000;
      auVar81 = vdivps_avx(auVar140,auVar81);
      auVar79 = vblendvps_avx(auVar140,auVar81,auVar79);
      fVar141 = fVar114 * fVar138 + *(float *)(lVar71 + 0xe0c8444);
      fVar77 = auVar79._0_4_;
      fVar124 = fVar124 * fVar77;
      fVar11 = auVar79._4_4_;
      fVar12 = auVar79._8_4_;
      fVar13 = auVar79._12_4_;
      fVar131 = fVar131 * fVar77;
      auVar126._0_4_ = fVar142 * fVar77;
      auVar126._4_4_ = fVar123 * fVar11;
      auVar126._8_4_ = fVar143 * fVar12;
      auVar126._12_4_ = fVar144 * fVar13;
      fVar112 = fVar112 * fVar118;
      fVar14 = (*(float *)(_DAT_0e0dbcb0 + 0x6c) + 1.0) * 0.0;
      fVar118 = *(float *)(_DAT_0e0dbcb0 + 0x74);
      fVar15 = (*(float *)(_DAT_0e0dbcb0 + 0x5c) + 1.0) * 0.0;
      fVar77 = *(float *)(_DAT_0e0dbcb0 + 0x70);
      fVar138 = *(float *)(_DAT_0e0dbcb0 + 0x48);
      lVar71 = _DAT_0e0ece80[4];
      fVar142 = *(float *)(_DAT_0e0dbcb0 + 0x44);
      fVar114 = *(float *)(_DAT_0e0dbcb0 + 0x78);
      fVar123 = *(float *)(_DAT_0e0dbcb0 + 0x40);
      fVar143 = *(float *)(_DAT_0e0dbcb0 + 0x54);
      fVar144 = *(float *)(_DAT_0e0dbcb0 + 0x58);
      fVar125 = *(float *)(_DAT_0e0dbcb0 + 0x50);
      uVar50 = 0;
      fVar4 = *(float *)(_DAT_0e0dbcb0 + 100);
      fVar5 = *(float *)(_DAT_0e0dbcb0 + 0x68);
      fVar6 = *(float *)(_DAT_0e0dbcb0 + 0x60);
LAB_00104bf0:
      do {
        if ((((lVar71 != 0) && ((~*(uint *)(lVar71 + uVar39 * 4) & 0x1ffff) == 0)) &&
            ((*_DAT_0e0ece80 != 0 &&
             ((lVar64 = *_DAT_0e0ece80 + *(uint *)(_DAT_0e0ece80 + 1) * uVar39,
              lVar64 != _DAT_0e0dbcb0 && (*(long *)(lVar64 + 0x20) != 0)))))) &&
           (((g_espAnimals != 0 || (*(int *)(*(long *)(lVar64 + 0x20) + 0x264) == -0x958f98a)) &&
            (((g_espDead != 0 || (_DAT_0b4f6398 == 0)) ||
             (1 < (byte)(*(char *)(_DAT_0b4f6398 + (ulong)(*(uint *)(lVar64 + 0x9c) & 0x1ffff)) - 5U
                        ))))))) {
          fVar119 = (*(float *)(lVar64 + 0x5c) + 1.0) * 0.0;
          fVar16 = (*(float *)(lVar64 + 0x6c) + 1.0) * 0.0;
          fVar18 = (fVar16 * *(float *)(lVar64 + 100) +
                   fVar119 * *(float *)(lVar64 + 0x54) +
                   fVar119 * *(float *)(lVar64 + 0x44) +
                   (float)(int)*(short *)(lVar64 + 0x7e) * 32.0 + *(float *)(lVar64 + 0x74)) -
                   (fVar14 * fVar4 +
                   fVar15 * fVar143 + fVar15 * fVar142 + (float)(int)sVar68 * 32.0 + fVar118);
          fVar19 = (fVar16 * *(float *)(lVar64 + 0x60) +
                   fVar119 * *(float *)(lVar64 + 0x50) +
                   fVar119 * *(float *)(lVar64 + 0x40) +
                   (float)(int)*(short *)(lVar64 + 0x7c) * 32.0 + *(float *)(lVar64 + 0x70)) -
                   (fVar14 * fVar6 +
                   fVar15 * fVar125 + fVar15 * fVar123 + (float)(int)sVar8 * 32.0 + fVar77);
          fVar119 = (fVar16 * *(float *)(lVar64 + 0x68) +
                    fVar119 * *(float *)(lVar64 + 0x58) +
                    fVar119 * *(float *)(lVar64 + 0x48) + *(float *)(lVar64 + 0x78)) -
                    (fVar14 * fVar5 + fVar15 * fVar144 + fVar15 * fVar138 + fVar114);
          fVar119 = fVar119 * fVar119 + fVar19 * fVar19 + fVar18 * fVar18;
          if (fVar119 <= (float)g_espDist * (float)g_espDist) {
            uVar36 = (uint)uVar50;
            if ((uVar36 == 0x28) && (local_21c <= fVar119)) {
              if (uVar41 < 0x1000) {
                uVar39 = uVar39 + 1;
                uVar50 = 0x28;
                if (uVar39 < uVar41) goto LAB_00104bf0;
              }
              uVar50 = 0x28;
              goto LAB_00104e06;
            }
            if (uVar36 == 0x27 < (int)uVar36) {
              lVar74 = 0;
            }
            else {
              lVar74 = (long)(int)uVar36 - (ulong)(0x27 < (int)uVar36);
              do {
                if ((&local_2bc)[lVar74] <= fVar119) goto LAB_00104dbf;
                uVar52 = (&uStack_1d0)[lVar74];
                (&local_2b8)[lVar74] = (&local_2bc)[lVar74];
                (&local_1c8)[lVar74] = uVar52;
                lVar74 = lVar74 + -1;
              } while (lVar74 != 0);
              lVar74 = 0;
LAB_00104dbf:
              lVar74 = (long)(int)lVar74;
            }
            (&local_1c8)[lVar74] = lVar64;
            (&local_2b8)[lVar74] = fVar119;
            uVar50 = (ulong)(uVar36 + ((int)uVar36 < 0x28));
          }
        }
        if ((0xfff < uVar41) || (uVar39 = uVar39 + 1, uVar41 <= uVar39)) goto LAB_00104df4;
      } while( true );
    }
    g_espLeft = 0x172;
  }
LAB_001060e2:
  if (*(long *)(g_args + 0xf8) == 1) {
    run_probe(g_args);
  }
  if (g_reqUi != 0) {
    g_reqUi = 0;
    uStack_1b8 = 1;
    local_498._0_4_ = 0.0;
    local_498._4_4_ = 0.0;
    fStack_1ac = 0.0;
    uStack_1a8 = 0;
    uStack_1a4 = 0;
    local_2b8._0_2_ = 0x119b;
    local_2b8._2_2_ = 0x71c5;
    fStack_2b4 = -8.544372e+29;
    uStack_490._4_4_ = 0;
    fStack_488 = 0.0;
    iStack_484 = 0;
    uStack_480 = 0;
    uStack_194 = 0;
    uStack_190 = 0;
    uStack_18e = 0;
    uStack_18d = 0;
    uStack_188 = 0;
    uStack_183 = 0;
    uStack_182 = 0;
    uStack_490._0_4_ = fStack_1ac;
    plStack_1c0 = &local_498;
    fStack_1b4 = (float)local_498;
    fStack_1b0 = local_498._4_4_;
    fStack_1a0 = (float)local_498;
    fStack_19c = local_498._4_4_;
    fStack_198 = fStack_1ac;
    local_1c8 = (long *)&local_2b8;
    (*(code *)0x71193b0)(&local_1c8);
    uStack_1b8 = 1;
    local_498._0_4_ = 0.0;
    local_498._4_4_ = 0.0;
    fStack_1ac = 0.0;
    uStack_1a8 = 0;
    uStack_1a4 = 0;
    local_2b8._0_2_ = 0x2a75;
    local_2b8._2_2_ = 0xd0cf;
    fStack_2b4 = -1.1332982e-24;
    uStack_490._4_4_ = 0;
    fStack_488 = 0.0;
    iStack_484 = 0;
    uStack_480 = 0;
    uStack_194 = 0;
    uStack_190 = 0;
    uStack_18e = 0;
    uStack_18d = 0;
    uStack_188 = 0;
    uStack_183 = 0;
    uStack_182 = 0;
    uStack_490._0_4_ = fStack_1ac;
    plStack_1c0 = &local_498;
    fStack_1b4 = (float)local_498;
    fStack_1b0 = local_498._4_4_;
    fStack_1a0 = (float)local_498;
    fStack_19c = local_498._4_4_;
    fStack_198 = fStack_1ac;
    local_1c8 = (long *)&local_2b8;
    (*(code *)0x71193b0)(&local_1c8);
  }
  lVar71 = g_reqTxd;
  if (g_reqTxd != 0) {
    g_reqTxd = 0;
    local_2b8._0_2_ = (undefined2)lVar71;
    local_2b8._2_2_ = (undefined2)((ulong)lVar71 >> 0x10);
    fStack_2b4 = (float)((ulong)lVar71 >> 0x20);
    local_1c8 = (long *)&local_2b8;
    uStack_1b8 = 1;
    local_498._0_4_ = 0.0;
    local_498._4_4_ = 0.0;
    fStack_1ac = 0.0;
    uStack_1a8 = 0;
    uStack_1a4 = 0;
    uStack_490._4_4_ = 0;
    fStack_488 = 0.0;
    iStack_484 = 0;
    uStack_480 = 0;
    uStack_194 = 0;
    uStack_190 = 0;
    uStack_18e = 0;
    uStack_18d = 0;
    uStack_188 = 0;
    uStack_183 = 0;
    uStack_182 = 0;
    uStack_490._0_4_ = fStack_1ac;
    plStack_1c0 = &local_498;
    fStack_1b4 = (float)local_498;
    fStack_1b0 = local_498._4_4_;
    fStack_1a0 = (float)local_498;
    fStack_19c = local_498._4_4_;
    fStack_198 = fStack_1ac;
    (*(code *)0x71193b0)(&local_1c8);
  }
                    /* WARNING: Read-only address (ram,0x0012f7e0) is written */
                    /* WARNING: Read-only address (ram,0x0012faa0) is written */
                    /* WARNING: Read-only address (ram,0x0012fb00) is written */
                    /* WARNING: Read-only address (ram,0x0012fb40) is written */
                    /* WARNING: Read-only address (ram,0x0012fc10) is written */
                    /* WARNING: Read-only address (ram,0x0012fc30) is written */
  return;
LAB_00101700:
  uVar36 = uVar59;
  if (uVar59 <= uVar60) goto LAB_0010174d;
  goto LAB_00101708;
LAB_001036af:
  lVar74 = *(long *)(lVar71 + 0x30 + uVar62);
  local_80 = CONCAT44(local_80._4_4_,uVar36);
  local_50 = CONCAT44(local_50._4_4_,iVar58);
  local_38 = plVar45;
  if (((lVar74 != 0) &&
      (lVar74 = *(long *)(lVar74 + (ulong)*(byte *)(lVar71 + 0x70 + uVar62) * 8), lVar74 != 0)) &&
     ((plVar43 = *(long **)(lVar74 + 0x10), plVar43 != (long *)0x0 &&
      ((*plVar43 == 0xa514238 || (*plVar43 == 0xa5141b8)))))) {
    local_48 = uVar50;
    uVar50 = local_48;
    if ((int)plVar43[2] != 0) {
      local_350 = CONCAT44(local_350._4_4_,iVar42);
      uVar36 = vc_paint_rgb((int)plVar43[2],&local_1c8);
      iVar58 = (uVar36 & 0xff) - iVar56;
      iVar42 = (uVar36 >> 8 & 0xff) - iVar53;
      iVar47 = (uVar36 >> 0x10) - iVar73;
      uVar60 = iVar58 * iVar58 * 3 + iVar47 * iVar47 * 2 + iVar42 * iVar42 * 4;
      plVar45 = local_38;
      uVar50 = local_48;
      iVar42 = (int)local_350;
      iVar58 = (int)(float)local_50;
      uVar36 = (uint)(float)local_80;
      if (uVar60 < (uint)(float)local_80) {
        plVar45 = (long *)(ulong)*(uint *)(lVar71 + 0x1c + uVar62);
        uVar36 = uVar60;
      }
    }
  }
  if ((199999 < (uint)uVar50) || ((uint)uVar50 <= (uint)uVar39)) goto LAB_001037c1;
  goto LAB_0010365d;
LAB_001037c1:
  g_vcReq = (uint)plVar45;
  if (g_vcReq == 0) {
LAB_001035cb:
    if (g_sndQueue == 0) {
      puVar49 = &g_sndQueue;
      lVar71 = 0;
    }
    else if (DAT_001ccdb4 == 0) {
      puVar49 = &DAT_001ccdb4;
      lVar71 = 1;
    }
    else if (DAT_001ccdb8 == 0) {
      puVar49 = &DAT_001ccdb8;
      lVar71 = 2;
    }
    else {
      if (DAT_001ccdbc != 0) {
        (*(code *)0x2312970)(0xd12ad40,0xc9206cac,0xc39b8368,0,0);
        goto LAB_00103819;
      }
      puVar49 = &DAT_001ccdbc;
      lVar71 = 3;
    }
    *puVar49 = 0xc9206cac;
    (&g_sndDue)[lVar71] = g_frame + 2;
  }
  else {
    g_vcCat = -2 - iVar42;
  }
  goto LAB_00103819;
LAB_001040c1:
  lVar51 = *(long *)(lVar64 + 0x30 + uVar39);
  if ((((lVar51 != 0) &&
       (lVar51 = *(long *)(lVar51 + (ulong)*(byte *)(lVar64 + 0x70 + uVar39) * 8), lVar51 != 0)) &&
      (plVar45 = *(long **)(lVar51 + 0x10), plVar45 != (long *)0x0)) &&
     (((*plVar45 == 0xa514238 || (*plVar45 == 0xa5141b8)) && ((int)plVar45[2] == iVar73)))) {
    uStack_2a8 = *(uint *)(lVar64 + 0x1c + uVar39);
    local_1c8 = (long *)&local_2b8;
    plStack_1c0 = (long *)local_308;
    uStack_1b8 = 3;
    uStack_194 = 0;
    uStack_190 = 0;
    uStack_18e = 0;
    uStack_18d = 0;
    uStack_188 = 0;
    uStack_183 = 0;
    uStack_182 = 0;
    fStack_1b4 = 0.0;
    fStack_1b0 = 0.0;
    fStack_1ac = 0.0;
    uStack_1a8 = 0;
    uStack_1a4 = 0;
    fStack_1a0 = 0.0;
    fStack_19c = 0.0;
    fStack_198 = 0.0;
    uStack_2a4 = 0;
    (*(code *)0x7193a60)(&local_1c8);
    lVar71 = _DAT_0d065280;
    lVar64 = _DAT_0ea7dac0;
    goto LAB_00103f46;
  }
  if (uVar41 <= (uint)uVar50) goto LAB_00103f46;
  goto LAB_00104069;
LAB_00103fcd:
  lVar51 = *(long *)(lVar64 + 0x30 + uVar39);
  if (((lVar51 != 0) &&
      (lVar51 = *(long *)(lVar51 + (ulong)*(byte *)(lVar64 + 0x70 + uVar39) * 8), lVar51 != 0)) &&
     (((plVar45 = *(long **)(lVar51 + 0x10), plVar45 != (long *)0x0 &&
       ((*plVar45 == 0xa514238 || (*plVar45 == 0xa5141b8)))) && ((int)plVar45[2] == iVar73)))) {
    uStack_2a8 = *(uint *)(lVar64 + 0x1c + uVar39);
    local_1c8 = (long *)&local_2b8;
    plStack_1c0 = (long *)local_308;
    uStack_1b8 = 3;
    uStack_194 = 0;
    uStack_190 = 0;
    uStack_18e = 0;
    uStack_18d = 0;
    uStack_188 = 0;
    uStack_183 = 0;
    uStack_182 = 0;
    fStack_1b4 = 0.0;
    fStack_1b0 = 0.0;
    fStack_1ac = 0.0;
    uStack_1a8 = 0;
    uStack_1a4 = 0;
    fStack_1a0 = 0.0;
    fStack_19c = 0.0;
    fStack_198 = 0.0;
    uStack_2a4 = 0;
    (*(code *)0x7193a60)(&local_1c8);
    lVar71 = _DAT_0d065280;
    lVar64 = _DAT_0ea7dac0;
    goto LAB_00103f30;
  }
  if (uVar41 <= (uint)uVar50) goto LAB_00103f30;
  goto LAB_00103f7c;
LAB_00104df4:
  g_espLeft = 0x172;
  if (0 < (int)uVar50) {
LAB_00104e06:
    g_espLeft = 0x172;
    auVar81 = vmovshdup_avx(auVar126);
    auVar25._4_4_ = fVar128 * fVar11;
    auVar25._0_4_ = fVar124;
    auVar25._8_4_ = fVar129 * fVar12;
    auVar25._12_4_ = fVar130 * fVar13;
    auVar120 = vmovshdup_avx(auVar25);
    auVar26._4_4_ = fVar133 * fVar11;
    auVar26._0_4_ = fVar131;
    auVar26._8_4_ = fVar134 * fVar12;
    auVar26._12_4_ = fVar135 * fVar13;
    auVar122 = vmovshdup_avx(auVar26);
    uVar39 = 0;
    local_40 = fVar145;
    local_3c = fVar141;
    local_48 = CONCAT44(local_48._4_4_,fVar112);
    local_350 = uVar50;
    auVar82._4_4_ = fVar121;
    auVar82._0_4_ = fVar121;
    auVar82._8_4_ = fVar121;
    auVar82._12_4_ = fVar121;
    local_354 = fVar121 * 0.055;
    auVar93._4_4_ = fVar113;
    auVar93._0_4_ = fVar113;
    auVar93._8_4_ = fVar113;
    auVar93._12_4_ = fVar113;
    auVar79 = vblendps_avx(auVar93,auVar82,2);
    do {
      plVar45 = (long *)(&local_1c8)[uVar39];
      g_espOrg = 0xffffffff;
      local_508 = auVar122._0_4_;
      local_518 = auVar120._0_4_;
      local_528 = auVar81._0_4_;
      if (g_espAnchor != 0) {
        fVar112 = (*(float *)((long)plVar45 + 0x5c) + 1.0) * 0.0;
        fVar118 = (*(float *)((long)plVar45 + 0x6c) + 1.0) * 0.0;
        auVar80 = vinsertps_avx(ZEXT416((uint)((float)(int)*(short *)((long)plVar45 + 0x7e) * 32.0 +
                                              *(float *)((long)plVar45 + 0x74))),
                                ZEXT416(*(uint *)(plVar45 + 0xf)),0x10);
        auVar127._0_4_ =
             (float)*(undefined8 *)((long)plVar45 + 100) * fVar118 +
             fVar112 * (float)*(undefined8 *)((long)plVar45 + 0x54) +
             fVar112 * (float)*(undefined8 *)((long)plVar45 + 0x44) + auVar80._0_4_;
        auVar127._4_4_ =
             (float)((ulong)*(undefined8 *)((long)plVar45 + 100) >> 0x20) * fVar118 +
             fVar112 * (float)((ulong)*(undefined8 *)((long)plVar45 + 0x54) >> 0x20) +
             fVar112 * (float)((ulong)*(undefined8 *)((long)plVar45 + 0x44) >> 0x20) + auVar80._4_4_
        ;
        auVar127._8_4_ = fVar118 * 0.0 + fVar112 * 0.0 + fVar112 * 0.0 + auVar80._8_4_;
        auVar127._12_4_ = fVar118 * 0.0 + fVar112 * 0.0 + fVar112 * 0.0 + auVar80._12_4_;
        auVar80 = vblendps_avx(ZEXT416((uint)(fVar118 * *(float *)(plVar45 + 0xc) +
                                             fVar112 * *(float *)(plVar45 + 10) +
                                             fVar112 * *(float *)(plVar45 + 8) +
                                             (float)(int)*(short *)((long)plVar45 + 0x7c) * 32.0 +
                                             *(float *)(plVar45 + 0xe))),_DAT_0012fc30,0xc);
        auVar80 = vshufps_avx(auVar80,auVar127,0x4c);
        auVar80 = vshufps_avx(auVar80,auVar80,0x78);
        auVar83._0_4_ = auVar80._0_4_ + 0.0;
        auVar83._4_4_ = auVar80._4_4_ + 0.0;
        auVar83._8_4_ = auVar80._8_4_ + 0.0;
        auVar83._12_4_ = auVar80._12_4_ + 0.0;
        fVar118 = (auVar127._0_4_ + 0.0) - fVar141;
        auVar80 = vshufpd_avx(auVar83,auVar83,1);
        fVar77 = auVar80._0_4_ - local_38._0_4_;
        fVar138 = auVar83._0_4_ - fVar145;
        fVar142 = fVar77 * (float)local_80 + fVar138 * (float)local_50 + (float)local_48 * fVar118;
        fVar112 = (float)local_48;
        if (fVar142 <= -0.2) {
          g_espDepth = -fVar142;
          lVar71 = (long)(int)_DAT_0eab6fe8 * 0x410;
          uVar41 = *(uint *)(lVar71 + 0xc752cf0);
          g_espOrg = 0xffffffff;
          if (((g_espAnchor != 0) && (_DAT_0eab6fe8 < 2)) && (uVar41 < 0x20)) {
            *(undefined1 (*) [16])(lVar71 + 0xc7528f0 + (ulong)uVar41 * 0x20) = auVar83;
            *(undefined1 (*) [16])(lVar71 + 0xc752900 + (ulong)uVar41 * 0x20) = ZEXT416(0) << 0x20;
            *(uint *)(lVar71 + 0xc752cf0) = uVar41 + 1;
            g_espOrgXY_0 = 0.5 - ((fVar77 * auVar126._0_4_ + fVar138 * fVar124 + fVar118 * fVar131)
                                  * 0.5 * fVar113) / fVar142;
            g_espOrgXY_1 = ((fVar77 * local_528 + fVar138 * local_518 + fVar118 * local_508) * 0.5 *
                           fVar121) / fVar142 + 0.5;
            g_espOrg = uVar41;
          }
        }
      }
      bVar75 = true;
      if ((*(byte *)(plVar45 + 0x16) & 0x10) == 0) {
        plVar43 = (long *)0x0;
        fVar118 = 1.0;
LAB_0010528f:
        fVar77 = *(float *)((long)plVar45 + 0x6c) + 1.0;
        fVar138 = (*(float *)((long)plVar45 + 0x5c) + 1.0) * 0.0;
        fVar144 = fVar138 * *(float *)(plVar45 + 0xb) +
                  fVar138 * *(float *)(plVar45 + 9) + *(float *)(plVar45 + 0xf);
        fVar125 = fVar138 * *(float *)((long)plVar45 + 0x54) +
                  fVar138 * *(float *)((long)plVar45 + 0x44) +
                  (float)(int)*(short *)((long)plVar45 + 0x7e) * 32.0 +
                  *(float *)((long)plVar45 + 0x74);
        fVar143 = fVar138 * *(float *)(plVar45 + 10) +
                  fVar138 * *(float *)(plVar45 + 8) +
                  (float)(int)*(short *)((long)plVar45 + 0x7c) * 32.0 + *(float *)(plVar45 + 0xe);
        fVar138 = (-(*(float *)(plVar45 + 0xd) * fVar77) + fVar144 + 0.0) - local_38._0_4_;
        fVar142 = (-(*(float *)((long)plVar45 + 100) * fVar77) + fVar125 + 0.0) - fVar141;
        fVar114 = (-(*(float *)(plVar45 + 0xc) * fVar77) + fVar143 + 0.0) - fVar145;
        fVar123 = fVar138 * (float)local_80 + fVar114 * (float)local_50 + fVar112 * fVar142;
        if (fVar123 <= -0.2) {
          fVar77 = fVar77 * 0.9;
          g_espDepth = -fVar123;
          fVar125 = (fVar77 * *(float *)((long)plVar45 + 100) + fVar125 + 0.0) - fVar141;
          fVar143 = (fVar77 * *(float *)(plVar45 + 0xc) + fVar143 + 0.0) - fVar145;
          fVar77 = (fVar77 * *(float *)(plVar45 + 0xd) + fVar144 + 0.0) - local_38._0_4_;
          fVar144 = fVar77 * (float)local_80 + fVar143 * (float)local_50 + fVar112 * fVar125;
          if (fVar144 <= -0.2) {
            g_espDepth = -fVar144;
            auVar89 = vinsertps_avx(ZEXT416((uint)fVar123),ZEXT416((uint)fVar144),0x10);
            auVar80 = vinsertps_avx(ZEXT416((uint)(fVar138 * auVar126._0_4_ +
                                                  fVar114 * fVar124 + fVar131 * fVar142)),
                                    ZEXT416((uint)(fVar77 * auVar126._0_4_ +
                                                  fVar143 * fVar124 + fVar131 * fVar125)),0x10);
            auVar116._8_4_ = 0x3f000000;
            auVar116._0_8_ = 0x3f0000003f000000;
            auVar116._12_4_ = 0x3f000000;
            auVar107 = vinsertps_avx(ZEXT416((uint)(local_528 * fVar138 +
                                                   local_518 * fVar114 + local_508 * fVar142)),
                                     ZEXT416((uint)(local_528 * fVar77 +
                                                   local_518 * fVar143 + local_508 * fVar125)),0x10)
            ;
            auVar94._0_4_ = auVar107._0_4_ * 0.5 * fVar121;
            auVar94._4_4_ = auVar107._4_4_ * 0.5 * fVar121;
            auVar94._8_4_ = auVar107._8_4_ * 0.5 * fVar121;
            auVar94._12_4_ = auVar107._12_4_ * 0.5 * fVar121;
            auVar84._0_4_ = auVar80._0_4_ * 0.5 * fVar113;
            auVar84._4_4_ = auVar80._4_4_ * 0.5 * fVar113;
            auVar84._8_4_ = auVar80._8_4_ * 0.5 * fVar113;
            auVar84._12_4_ = auVar80._12_4_ * 0.5 * fVar113;
            auVar80 = vdivps_avx(auVar94,auVar89);
            auVar89 = vdivps_avx(auVar84,auVar89);
            auVar95._0_4_ = auVar80._0_4_ + 0.5;
            auVar95._4_4_ = auVar80._4_4_ + 0.5;
            auVar95._8_4_ = auVar80._8_4_ + 0.5;
            auVar95._12_4_ = auVar80._12_4_ + 0.5;
            auVar107 = vsubps_avx(auVar116,auVar89);
            auVar80 = vmovshdup_avx(auVar95);
            auVar89 = vmovshdup_avx(auVar107);
            fVar77 = auVar107._0_4_ + auVar89._0_4_;
            auVar89 = vshufps_avx(auVar95,auVar95,0x25);
            fVar138 = (auVar95._0_4_ - auVar80._0_4_) * 0.22 * 0.5625;
            auVar80 = vinsertps_avx(auVar89,ZEXT416((uint)(fVar77 * 0.5 - fVar138)),0x10);
            auVar108 = vinsertps_avx(auVar80,ZEXT416((uint)(fVar77 * 0.5 + fVar138)),0x20);
            goto LAB_001054bb;
          }
        }
      }
      else {
        plVar43 = (long *)(**(code **)(*plVar45 + 0xb0))(plVar45);
        fVar141 = local_3c;
        fVar145 = local_40;
        fVar112 = (float)local_48;
        if (plVar43 == (long *)0x0) {
          plVar43 = (long *)0x0;
LAB_00105283:
          fVar118 = 1.0;
          goto LAB_0010528f;
        }
        lVar71 = *plVar43;
        lVar64 = plVar43[3];
        uVar41 = *(uint *)(plVar43 + 0x3b);
        if (0xffe < uVar41 - 1 || (lVar64 == 0 || lVar71 == 0)) {
LAB_0010527c:
          plVar43 = (long *)0x0;
          goto LAB_00105283;
        }
        uVar69 = *(ushort *)(lVar64 + 0x6c);
        lVar74 = *(long *)(lVar64 + 0x28);
        uVar50 = CONCAT44(0,uVar41);
        lVar51 = 0;
        local_208._0_8_ = CONCAT62(0,uVar69);
        do {
          if (((*(long *)((long)&esp_skel_of_cache + lVar51) == lVar64) &&
              (*(long *)((long)&DAT_001dabb8 + lVar51) == lVar74)) &&
             (*(ushort *)((long)&DAT_001dabc0 + lVar51) == uVar69)) {
            uVar69 = *(ushort *)((long)&DAT_001dabc2 + lVar51);
            uVar62 = (ulong)uVar69;
            plVar43 = (long *)((long)&esp_skel_of_cache + lVar51);
            goto joined_r0x00105203;
          }
          lVar51 = lVar51 + 0x90;
        } while (lVar51 != 0x900);
        uVar36 = esp_skel_of_next & 0xf;
        uVar55 = (ulong)(uVar36 * 0x90);
        esp_skel_of_next = esp_skel_of_next + 1;
        *(undefined8 *)((long)&esp_skel_of_cache + uVar55) = 0;
        *(undefined4 *)((long)&DAT_001dabc2 + uVar55) = 0xffff0000;
        if (0x800 < uVar69 || lVar74 == 0) goto LAB_0010527c;
        plVar43 = (long *)((long)&esp_skel_of_cache + uVar55);
        local_1d8 = (undefined1  [8])lVar71;
        if (uVar69 == 0) {
          uVar62 = 0;
        }
        else {
          uVar46 = (ulong)(uVar36 * 0x90);
          uVar62 = 0;
          uVar65 = 0;
          local_88 = &DAT_001dabd6 + uVar46;
          do {
            uVar70 = (ushort)uVar62;
            if (0x27 < (short)uVar70) break;
            pcVar54 = *(char **)(lVar74 + 0x30 + uVar65 * 0x50);
            if (((pcVar54 != (char *)0x0) && (*pcVar54 == 'S')) &&
               ((pcVar54[1] == 'K' &&
                (((pcVar54[2] == 'E' && (pcVar54[3] == 'L')) && (pcVar54[4] == '_')))))) {
              local_2e8._0_8_ = uVar50;
              uVar57 = 0;
              local_1e8._0_8_ = uVar62;
              do {
                uVar63 = local_210;
                cVar7 = *(&esp_skel_of_kSkip)[uVar57];
                if (cVar7 == '\0') goto LAB_00105bd0;
                local_1f0 = uVar57;
                local_210 = CONCAT71(local_210._1_7_,cVar7);
                pcVar66 = pcVar54;
                do {
                  lVar51 = 0;
                  cVar35 = cVar7;
                  while (pcVar66[lVar51] == cVar35) {
                    cVar35 = (&esp_skel_of_kSkip)[uVar57][lVar51 + 1];
                    lVar51 = lVar51 + 1;
                    if (cVar35 == '\0') goto LAB_00105bd0;
                  }
                  pcVar1 = pcVar66 + 1;
                  pcVar66 = pcVar66 + 1;
                } while (*pcVar1 != '\0');
                uVar57 = uVar57 + 1;
              } while (uVar57 != 0xb);
              uVar9 = *(ushort *)(lVar74 + 0x46 + uVar65 * 0x50);
              if ((short)uVar9 < 0) {
                uVar57 = 0xff;
              }
              else {
                local_210 = uVar63 & 0xffffffff00000000;
                local_1e8._0_4_ = (undefined4)uVar62;
                uVar36 = (int)(short)uVar70 & 0x7ff0;
                local_310 = (ulong)uVar36;
                uVar60 = (int)(short)uVar70 & 0x7ffc;
                local_348 = (ulong)uVar60;
                uVar57 = 0xffffffff;
                local_340 = (ulong)(((uint)local_1e8._0_4_ >> 4 & 0x7ff) << 5);
                do {
                  if (((uVar69 <= uVar9) || (uVar61 = (uint)uVar57, -1 < (int)uVar61)) ||
                     (0x3f < (uint)local_210)) break;
                  if (0 < (short)uVar70) {
                    uVar59 = uVar61;
                    if (uVar70 < 4) {
                      uVar63 = 0;
                    }
                    else {
                      local_1f0 = (ulong)uVar9;
                      if (uVar70 < 0x10) {
                        local_318 = 0;
                      }
                      else {
                        uVar63 = 0;
                        auVar100._2_2_ = uVar9;
                        auVar100._0_2_ = uVar9;
                        auVar100._4_2_ = uVar9;
                        auVar100._6_2_ = uVar9;
                        auVar100._8_2_ = uVar9;
                        auVar100._10_2_ = uVar9;
                        auVar100._12_2_ = uVar9;
                        auVar100._14_2_ = uVar9;
                        auVar92._8_4_ = 0x80000000;
                        auVar92._0_8_ = 0x8000000080000000;
                        auVar92._12_4_ = 0x80000000;
                        auVar92._16_4_ = 0x80000000;
                        auVar92._20_4_ = 0x80000000;
                        auVar92._24_4_ = 0x80000000;
                        auVar92._28_4_ = 0x80000000;
                        auVar110 = auVar92;
                        auVar21 = _DAT_0012f7e0;
                        do {
                          auVar80 = vpcmpeqw_avx(auVar100,*(undefined1 (*) [16])
                                                           ((long)&DAT_001dabc6 + uVar63 + uVar46));
                          auVar89 = vpcmpeqw_avx(auVar100,*(undefined1 (*) [16])
                                                           (&DAT_001dabd6 + uVar46 + uVar63));
                          uVar63 = uVar63 + 0x20;
                          auVar22 = vpmovsxwd_avx2(auVar80);
                          auVar23 = vpmovsxwd_avx2(auVar89);
                          auVar20._0_4_ = auVar21._0_4_ + 8;
                          iVar73 = auVar21._4_4_;
                          auVar20._4_4_ = iVar73 + 8;
                          iVar53 = auVar21._8_4_;
                          auVar20._8_4_ = iVar53 + 8;
                          iVar56 = auVar21._12_4_;
                          auVar20._12_4_ = iVar56 + 8;
                          iVar58 = auVar21._16_4_;
                          auVar20._16_4_ = iVar58 + 8;
                          iVar42 = auVar21._20_4_;
                          auVar20._20_4_ = iVar42 + 8;
                          iVar47 = auVar21._24_4_;
                          auVar20._24_4_ = iVar47 + 8;
                          iVar111 = auVar21._28_4_;
                          auVar20._28_4_ = iVar111 + 8;
                          auVar92 = vblendvps_avx(auVar92,auVar21,auVar22);
                          auVar110 = vblendvps_avx(auVar110,auVar20,auVar23);
                          auVar21._0_4_ = auVar21._0_4_ + 0x10;
                          auVar21._4_4_ = iVar73 + 0x10;
                          auVar21._8_4_ = iVar53 + 0x10;
                          auVar21._12_4_ = iVar56 + 0x10;
                          auVar21._16_4_ = iVar58 + 0x10;
                          auVar21._20_4_ = iVar42 + 0x10;
                          auVar21._24_4_ = iVar47 + 0x10;
                          auVar21._28_4_ = iVar111 + 0x10;
                        } while (local_340 != uVar63);
                        auVar110 = vpmaxsd_avx2(auVar92,auVar110);
                        auVar80 = vpmaxsd_avx(auVar110._0_16_,auVar110._16_16_);
                        auVar89 = vpshufd_avx(auVar80,0xee);
                        auVar80 = vpmaxsd_avx(auVar80,auVar89);
                        auVar89 = vpshufd_avx(auVar80,0x55);
                        auVar80 = vpmaxsd_avx(auVar80,auVar89);
                        uVar59 = auVar80._0_4_;
                        if (SBORROW4(0,auVar80._0_4_)) {
                          uVar59 = uVar61;
                        }
                        if (uVar36 == (int)(short)uVar70) {
                          uVar57 = (ulong)uVar59;
                          goto LAB_00105d08;
                        }
                        local_318 = local_310;
                        uVar63 = local_310;
                        if ((uVar62 & 0xc) == 0) goto LAB_00105ef6;
                      }
                      if (uVar59 == uVar61) {
                        uVar59 = 0x80000000;
                      }
                      auVar101._2_2_ = uVar9;
                      auVar101._0_2_ = uVar9;
                      auVar101._4_2_ = uVar9;
                      auVar101._6_2_ = uVar9;
                      auVar101._8_2_ = uVar9;
                      auVar101._10_2_ = uVar9;
                      auVar101._12_2_ = uVar9;
                      auVar101._14_2_ = uVar9;
                      uVar37 = (undefined4)local_318;
                      auVar91._4_4_ = uVar59;
                      auVar91._0_4_ = uVar59;
                      auVar91._8_4_ = uVar59;
                      auVar91._12_4_ = uVar59;
                      auVar106._4_4_ = uVar37;
                      auVar106._0_4_ = uVar37;
                      auVar106._8_4_ = uVar37;
                      auVar106._12_4_ = uVar37;
                      auVar80 = vpor_avx(auVar106,_DAT_0012fb40);
                      uVar63 = local_318;
                      do {
                        lVar51 = uVar63 * 2;
                        uVar63 = uVar63 + 4;
                        auVar109._8_8_ = 0;
                        auVar109._0_8_ = *(ulong *)((long)&DAT_001dabc6 + lVar51 + uVar55);
                        auVar89 = vpcmpeqw_avx(auVar109,auVar101);
                        auVar89 = vpmovsxwd_avx(auVar89);
                        auVar91 = vblendvps_avx(auVar91,auVar80,auVar89);
                        auVar17._0_4_ = auVar80._0_4_ + 4;
                        auVar17._4_4_ = auVar80._4_4_ + 4;
                        auVar17._8_4_ = auVar80._8_4_ + 4;
                        auVar17._12_4_ = auVar80._12_4_ + 4;
                        auVar80 = auVar17;
                      } while (local_348 != uVar63);
                      auVar80 = vshufps_avx(auVar91,auVar91,0xee);
                      auVar80 = vpmaxsd_avx(auVar91,auVar80);
                      auVar89 = vpshufd_avx(auVar80,0x55);
                      auVar80 = vpmaxsd_avx(auVar80,auVar89);
                      if (!SBORROW4(0,auVar80._0_4_)) {
                        uVar57 = (ulong)auVar80._0_4_;
                      }
                      uVar59 = (uint)uVar57;
                      uVar63 = local_348;
                      if (uVar60 == (int)(short)uVar70) goto LAB_00105d08;
                    }
LAB_00105ef6:
                    uVar57 = (ulong)uVar59;
                    do {
                      if (*(ushort *)((long)&DAT_001dabc6 + uVar63 * 2 + uVar55) == uVar9) {
                        uVar57 = uVar63 & 0xffffffff;
                      }
                      uVar63 = uVar63 + 1;
                    } while ((long)(short)uVar70 != uVar63);
                  }
LAB_00105d08:
                  local_210 = CONCAT44(local_210._4_4_,(uint)local_210 + 1);
                  uVar9 = *(ushort *)(lVar74 + 0x46 + (ulong)((uint)uVar9 * 0x50));
                } while (-1 < (short)uVar9);
              }
              if (((pcVar54[5] == 'H') && (pcVar54[6] == 'e')) &&
                 ((pcVar54[7] == 'a' && ((pcVar54[8] == 'd' && (pcVar54[9] == '\0')))))) {
                *(ushort *)((long)&DAT_001dabc4 + uVar55) = uVar70;
              }
              *(short *)((long)&DAT_001dabc6 + (long)(short)uVar70 * 2 + uVar55) = (short)uVar65;
              *(char *)(uVar55 + 0x1dac16 + (long)*(short *)((long)&DAT_001dabc2 + uVar55)) =
                   (char)uVar57;
              uVar36 = *(ushort *)((long)&DAT_001dabc2 + uVar55) + 1;
              uVar62 = (ulong)uVar36;
              *(short *)((long)&DAT_001dabc2 + uVar55) = (short)uVar36;
            }
LAB_00105bd0:
            uVar65 = uVar65 + 1;
          } while (uVar65 != CONCAT62(0,uVar69));
        }
        *plVar43 = lVar64;
        *(long *)((long)&DAT_001dabb8 + uVar55) = lVar74;
        *(ushort *)((long)&DAT_001dabc0 + uVar55) = uVar69;
        uVar69 = (ushort)uVar62;
joined_r0x00105203:
        if ((short)uVar69 < 1) {
          bVar75 = false;
          goto LAB_00105283;
        }
        uVar55 = 0;
        lVar64 = uVar50 * 0x30 + lVar71;
        fVar77 = g_espDepth;
        fVar138 = 1.0;
        do {
          uVar36 = (uint)*(short *)(lVar71 + 0x30 + uVar50 * 0x60 +
                                   (ulong)*(ushort *)((long)plVar43 + uVar55 * 2 + 0x16) * 2);
          local_78[uVar55] = 0;
          fVar118 = fVar138;
          if ((-1 < (int)uVar36) && (uVar36 < uVar41)) {
            fVar118 = *(float *)((long)plVar45 + 0x5c) + 1.0;
            lVar74 = (ulong)uVar36 * 0x30;
            fVar142 = fVar118 * *(float *)(lVar64 + 0x40 + lVar74);
            fVar118 = fVar118 * *(float *)(lVar64 + 0x44 + lVar74);
            fVar114 = (*(float *)((long)plVar45 + 0x6c) + 1.0) * *(float *)(lVar64 + 0x48 + lVar74);
            fVar123 = (fVar114 * *(float *)((long)plVar45 + 100) +
                       fVar118 * *(float *)((long)plVar45 + 0x54) +
                       fVar142 * *(float *)((long)plVar45 + 0x44) +
                       (float)(int)*(short *)((long)plVar45 + 0x7e) * 32.0 +
                       *(float *)((long)plVar45 + 0x74) + 0.0) - fVar141;
            fVar143 = (fVar114 * *(float *)(plVar45 + 0xc) +
                       fVar118 * *(float *)(plVar45 + 10) +
                       fVar142 * *(float *)(plVar45 + 8) +
                       (float)(int)*(short *)((long)plVar45 + 0x7c) * 32.0 +
                       *(float *)(plVar45 + 0xe) + 0.0) - fVar145;
            fVar118 = (fVar114 * *(float *)(plVar45 + 0xd) +
                       fVar118 * *(float *)(plVar45 + 0xb) +
                       fVar142 * *(float *)(plVar45 + 9) + *(float *)(plVar45 + 0xf) + 0.0) -
                      local_38._0_4_;
            auVar117._0_4_ =
                 fVar118 * (float)local_80 + fVar143 * (float)local_50 + fVar112 * fVar123;
            if (auVar117._0_4_ <= -0.2) {
              auVar117._4_4_ = auVar117._0_4_;
              auVar117._8_4_ = auVar117._0_4_;
              auVar117._12_4_ = auVar117._0_4_;
              g_espDepth = -auVar117._0_4_;
              fVar77 = -auVar117._0_4_;
              auVar96._0_4_ =
                   auVar79._0_4_ *
                   (fVar118 * auVar126._0_4_ + fVar143 * fVar124 + fVar123 * fVar131) * 0.5;
              auVar96._4_4_ =
                   auVar79._4_4_ *
                   (fVar118 * auVar126._4_4_ +
                   fVar143 * fVar128 * fVar11 + fVar123 * fVar133 * fVar11) * 0.5;
              auVar96._8_4_ =
                   auVar79._8_4_ *
                   (fVar118 * auVar126._8_4_ +
                   fVar143 * fVar129 * fVar12 + fVar123 * fVar134 * fVar12) * 0.5;
              auVar96._12_4_ =
                   auVar79._12_4_ *
                   (fVar118 * auVar126._12_4_ +
                   fVar143 * fVar130 * fVar13 + fVar123 * fVar135 * fVar13) * 0.5;
              auVar80 = vdivps_avx(auVar96,auVar117);
              auVar89 = vsubps_avx(SUB6416(ZEXT464(0x3f000000),0),auVar80);
              auVar97._0_4_ = auVar80._0_4_ + 0.5;
              auVar97._4_4_ = auVar80._4_4_ + 0.5;
              auVar97._8_4_ = auVar80._8_4_ + 0.5;
              auVar97._12_4_ = auVar80._12_4_ + 0.5;
              auVar80 = vblendps_avx(auVar89,auVar97,2);
              uVar52 = vmovlps_avx(auVar80);
              (&local_498)[uVar55] = uVar52;
            }
            sVar68 = *(short *)((long)plVar43 + 0x14);
            local_78[uVar55] = auVar117._0_4_ <= -0.2;
            fVar118 = fVar77;
            if (uVar55 != (long)sVar68) {
              fVar118 = fVar138;
            }
          }
          uVar55 = uVar55 + 1;
          fVar138 = fVar118;
        } while ((uVar62 & 0xffff) != uVar55);
        auVar103 = ZEXT1664(_DAT_0012fb00);
        uVar50 = 0;
        iVar73 = 0;
        do {
          if (local_78[uVar50] != '\0') {
            auVar98._8_8_ = 0;
            auVar98._0_8_ = (&local_498)[uVar50];
            iVar73 = iVar73 + 1;
            auVar107 = vshufps_avx(auVar98,auVar98,0x41);
            auVar88 = auVar103._0_16_;
            auVar80 = vcmpps_avx(auVar107,auVar88,1);
            auVar89 = vcmpps_avx(auVar88,auVar107,1);
            auVar105._0_8_ = auVar80._0_8_;
            auVar105._8_8_ = auVar89._8_8_;
            auVar80 = vblendvps_avx(auVar88,auVar107,auVar105);
            auVar103 = ZEXT1664(auVar80);
          }
          uVar50 = uVar50 + 1;
        } while ((uVar62 & 0xffff) != uVar50);
        if (iVar73 < 4) {
          bVar75 = false;
          goto LAB_0010528f;
        }
        auVar89 = auVar103._0_16_;
        auVar80 = vshufps_avx(auVar89,auVar89,0xff);
        bVar75 = false;
        auVar80 = vsubps_avx(auVar80,auVar89);
        auVar80 = vshufps_avx(auVar80,ZEXT416((uint)(auVar80._0_4_ * 0.07)),0);
        auVar80 = vshufps_avx(auVar80,auVar80,0x78);
        auVar99._0_4_ = auVar80._0_4_ * 0.11 + 0.004;
        auVar99._4_4_ = auVar80._4_4_ * 0.5625 + 0.004;
        auVar99._8_4_ = auVar80._8_4_ * 0.5625 + 0.004;
        auVar99._12_4_ = auVar80._12_4_ * 0.05 + 0.004;
        auVar80 = vsubps_avx(auVar89,auVar99);
        auVar24._4_56_ = auVar103._8_56_;
        auVar24._0_4_ = auVar103._4_4_ + auVar99._4_4_;
        auVar90._0_8_ = auVar24._0_8_ << 0x20;
        auVar90._8_4_ = auVar103._8_4_ + auVar99._8_4_;
        auVar90._12_4_ = auVar103._12_4_ + auVar99._12_4_;
        auVar108._8_8_ = auVar90._8_8_;
        auVar108._0_8_ = auVar80._0_8_;
LAB_001054bb:
        auVar80 = vcmpps_avx(ram0x0012faa0,auVar108,1);
        auVar89 = vcmpps_avx(auVar108,ram0x0012faa0,1);
        uVar50 = auVar89._8_8_;
        auVar85._0_8_ = auVar80._0_8_;
        auVar85._8_8_ = uVar50;
        if ((((SUB161(auVar85 >> 0x1f,0) & 1) == 0 && (SUB161(auVar85 >> 0x3f,0) & 1) == 0) &&
            (uVar50 >> 0x1f & 1) == 0) && -1 < (long)uVar50) {
          if (g_espVisible != 0) {
            auVar80 = vcmpps_avx(ZEXT816(0x3f8000003f800000),auVar108,1);
            auVar89 = vcmpps_avx(auVar108,ZEXT816(0x3f8000003f800000),1);
            uVar50 = auVar89._8_8_;
            auVar86._0_8_ = auVar80._0_8_;
            auVar86._8_8_ = uVar50;
            if ((((SUB161(auVar86 >> 0x1f,0) & 1) != 0 || (SUB161(auVar86 >> 0x3f,0) & 1) != 0) ||
                (uVar50 >> 0x1f & 1) != 0) || (long)uVar50 < 0) goto LAB_00104ec0;
          }
          _local_1d8 = vshufps_avx(auVar108,auVar108,0xff);
          local_88 = (undefined *)CONCAT44(local_88._4_4_,fVar118);
          local_208._0_16_ = auVar108;
          if (g_espLines != 0) {
            auVar80 = vshufps_avx(auVar108,auVar108,0xaa);
            auVar87._0_4_ = auVar80._0_4_ + auVar108._0_4_;
            auVar87._4_4_ = auVar80._4_4_ + auVar108._4_4_;
            auVar87._8_4_ = auVar80._8_4_ + auVar108._8_4_;
            auVar87._12_4_ = auVar80._12_4_ + auVar108._12_4_;
            vmovshdup_avx(auVar87);
            esp_line(g_espColLine,0xaa);
            fVar118 = local_88._0_4_;
            fVar112 = (float)local_48;
            fVar145 = local_40;
            fVar141 = local_3c;
          }
          if (g_espBox != 0) {
            local_1e8 = vmovshdup_avx(local_208._0_16_);
            local_2e8 = vshufpd_avx(local_208._0_16_,local_208._0_16_,1);
            esp_line(g_espColBox,0xff);
            esp_line(local_2e8._0_8_,local_208._0_8_,local_2e8._0_8_,local_1d8,g_espColBox,0xff);
            esp_line(local_2e8._0_8_,local_1d8,local_1e8._0_8_,local_1d8,g_espColBox,0xff);
            esp_line(local_1e8._0_8_,local_1d8,local_1e8._0_8_,g_espColBox,0xff);
            fVar118 = local_88._0_4_;
            fVar112 = (float)local_48;
            fVar145 = local_40;
            fVar141 = local_3c;
          }
          if ((!bVar75) &&
             (((g_espBones != 0 || (g_espHead != 0)) &&
              (*(short *)((long)plVar43 + 0x12) + 0x10 <= g_espLeft)))) {
            lVar71 = (long)*(short *)((long)plVar43 + 0x14);
            auVar78 = local_208._4_12_;
            if (lVar71 < 0) {
              uVar41 = 0xffffffff;
              auVar28._12_4_ = 0;
              auVar28._0_12_ = local_208._4_12_;
              local_208._0_16_ = auVar28 << 0x20;
LAB_00105fbb:
              auVar29._12_4_ = 0;
              auVar29._0_12_ = stack0xfffffffffffffe2c;
              _local_1d8 = auVar29 << 0x20;
            }
            else {
              cVar7 = *(char *)((long)plVar43 + lVar71 + 0x66);
              uVar41 = (uint)cVar7;
              uVar50 = (ulong)uVar41;
              auVar27._12_4_ = 0;
              auVar27._0_12_ = local_208._4_12_;
              local_208._0_16_ = auVar27 << 0x20;
              if (((g_espHead == 0) || (local_78[lVar71] == '\0')) ||
                 ((cVar7 < '\0' || (local_78[uVar50] == '\0')))) goto LAB_00105fbb;
              fVar77 = *(float *)((long)&local_498 + lVar71 * 8 + 4);
              fVar142 = fVar77 - *(float *)((long)&local_498 + uVar50 * 8 + 4);
              fVar138 = (*(float *)(&local_498 + lVar71) - *(float *)(&local_498 + uVar50)) *
                        1.7777778;
              fVar114 = SQRT(fVar138 * fVar138 + fVar142 * fVar142);
              if ((fVar114 <= 0.0001) ||
                 (local_1d8._0_4_ = local_354 / fVar118, (float)local_1d8._0_4_ <= 0.0015))
              goto LAB_00105fbb;
              local_310 = CONCAT44(local_310._4_4_,uVar41);
              local_1e8._0_8_ = lVar71;
              fVar112 = (float)local_1d8._0_4_ * (fVar138 / fVar114);
              local_348 = CONCAT44(local_348._4_4_,fVar142 / fVar114);
              local_210 = (ulong)((float)local_1d8._0_4_ <= 0.012) + 1;
              local_318 = (ulong)(uint)((int)local_210 * 4);
              local_340 = CONCAT44(local_340._4_4_,fVar112);
              local_88 = (undefined *)0xc;
              local_208._0_4_ = fVar112 * 0.7272727 * 0.5625 + *(float *)(&local_498 + lVar71);
              local_1f0 = CONCAT44(local_1f0._4_4_,(float)local_1d8._0_4_ * 0.5625);
              local_2e8._0_4_ = (float)local_1d8._0_4_ * (fVar142 / fVar114) * 0.7272727 + fVar77;
              local_208._4_12_ = auVar78;
              do {
                puVar3 = local_88 + (local_210 - 0xc);
                local_88 = local_88 + local_210;
                esp_line(g_espColBone,0xff);
              } while (puVar3 < (undefined *)0x10);
              uVar41 = (uint)local_310;
              local_208._0_4_ = (float)local_340 * -0.5625 + (float)local_208._0_4_;
              local_1d8._0_4_ =
                   -((float)local_1d8._0_4_ * (float)local_348) + (float)local_2e8._0_4_;
              lVar71 = local_1e8._0_8_;
              fVar112 = (float)local_48;
              fVar145 = local_40;
              fVar141 = local_3c;
            }
            if (g_espBones != 0) {
              lVar64 = 0;
              local_1e8._0_8_ = lVar71;
              local_88 = (undefined *)(long)(int)uVar41;
              do {
                if (*(short *)((long)plVar43 + 0x12) <= lVar64) break;
                lVar71 = (long)*(char *)((long)plVar43 + lVar64 + 0x66);
                if (((-1 < lVar71) && (local_78[lVar64] != '\0')) && (local_78[lVar71] != '\0')) {
                  esp_line(g_espColBone,0xff);
                  fVar112 = (float)local_48;
                  fVar145 = local_40;
                  fVar141 = local_3c;
                }
                lVar64 = lVar64 + 1;
              } while (g_espBones != 0);
            }
          }
        }
      }
LAB_00104ec0:
      uVar39 = uVar39 + 1;
    } while (uVar39 != local_350);
  }
  goto LAB_001060e2;
}


// ==== teleport_tick @ 0x6260 (size 24684)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void teleport_tick(void)

{
  ulong uVar1;
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [12];
  byte bVar10;
  undefined7 uVar11;
  undefined7 uVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  long lVar17;
  int *piVar18;
  int *piVar19;
  uint *puVar20;
  undefined1 auVar21 [8];
  ulong *puVar22;
  long *plVar23;
  char *pcVar24;
  byte *pbVar25;
  undefined4 uVar26;
  ulong uVar27;
  int *piVar28;
  long lVar29;
  undefined4 *puVar30;
  byte bVar31;
  undefined1 *puVar32;
  long lVar33;
  long lVar34;
  ulong uVar35;
  long lVar36;
  uint uVar37;
  ulong uVar38;
  undefined8 uVar39;
  undefined2 *puVar40;
  uint uVar41;
  long lVar42;
  undefined1 *puVar43;
  uint uVar44;
  char cVar45;
  undefined1 *puVar46;
  undefined1 auVar47 [8];
  ulong uVar48;
  uint uVar49;
  int iVar50;
  int iVar51;
  ulong uVar52;
  ulong uVar53;
  ulong uVar54;
  bool bVar55;
  bool bVar56;
  bool bVar57;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [32];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [32];
  undefined1 auVar71 [32];
  undefined1 auVar72 [64];
  float fVar73;
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [64];
  undefined1 auVar81 [16];
  undefined1 auVar82 [64];
  undefined1 auVar83 [16];
  undefined1 auVar84 [64];
  undefined1 auVar85 [32];
  undefined1 auVar86 [12];
  undefined1 auVar87 [12];
  undefined1 local_248 [16];
  undefined1 local_238 [40];
  ulong local_210;
  undefined1 local_208 [32];
  ulong local_1e8;
  long local_1e0;
  int local_1cc;
  ulong local_1c8;
  ulong local_1c0;
  undefined1 local_1b8 [16];
  undefined1 local_1a8 [32];
  undefined1 local_188 [8];
  float fStack_180;
  float fStack_17c;
  ulong local_170;
  undefined1 local_168 [8];
  float fStack_160;
  float fStack_15c;
  undefined1 local_158 [4];
  undefined1 auStack_154 [12];
  undefined1 auStack_148 [16];
  undefined1 local_138 [16];
  undefined1 local_128 [16];
  ulong local_118;
  ulong local_110;
  undefined1 local_108 [8];
  int *piStack_100;
  undefined1 auStack_f8 [16];
  undefined1 *local_e8;
  undefined8 local_e0;
  undefined1 local_d8 [16];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  byte local_b8;
  undefined7 uStack_b7;
  float fStack_b0;
  undefined4 uStack_ac;
  undefined1 *puStack_a8;
  undefined8 uStack_a0;
  float fStack_98;
  int iStack_94;
  undefined8 uStack_90;
  ulong uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  byte *pbStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  ulong uStack_40;
  undefined8 uStack_38;
  
  if (DAT_001cce98 == 0) {
    if (g_ofReq != 0) {
      pbStack_70 = local_108;
      g_ofReq = 0;
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0.0;
      uStack_58 = 0;
      uStack_54 = 0;
      _local_108 = ZEXT816(0);
      _local_108 = ZEXT1632(_local_108);
      fStack_98 = 0.0;
      iStack_94 = 0;
      uStack_90 = 0;
      uStack_88 = 0;
      uStack_80 = 0;
      local_b8 = 0;
      uStack_b7 = 0;
      fStack_b0 = 0.0;
      uStack_ac = 0;
      puStack_a8 = (undefined1 *)0x0;
      uStack_a0._0_4_ = 0.0;
      uStack_a0._4_4_ = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0.0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_38 = 0;
      local_78 = &local_b8;
      (*(code *)0x707c1d0)();
      auVar86._8_4_ = DAT_001cce90;
      auVar86._0_8_ = DAT_001cce88;
      _local_158 = local_108._0_16_;
      if (piStack_100 != (int *)0x0 || local_108 != (undefined1  [8])0x0) {
        local_78 = local_d8;
        uStack_c8 = 1;
        local_d8 = _local_158;
        uStack_68 = 3;
        uStack_64 = 0;
        uStack_60 = 0;
        uStack_5c = 0.0;
        uStack_58 = 0;
        uStack_54 = 0;
        local_b8 = 0;
        uStack_b7 = 0;
        fStack_b0 = 0.0;
        uStack_ac = 0;
        puStack_a8 = (undefined1 *)0x0;
        uStack_a0._0_4_ = 0.0;
        uStack_a0._4_4_ = 0;
        uStack_50 = 0;
        uStack_4c = 0;
        uStack_48 = 0.0;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        pbStack_70 = &local_b8;
        (*(code *)0x6f5d2e0)(&local_78);
        lVar17 = (*(code *)0xaccc70)();
        auVar9._8_4_ = DAT_001cce90;
        auVar9._0_8_ = DAT_001cce88;
        auVar86._8_4_ = DAT_001cce90;
        auVar86._0_8_ = DAT_001cce88;
        if ((lVar17 != 0) && (auVar86 = auVar9, *(long *)(*(long *)(lVar17 + 0x20) + 0x60) != 0)) {
          if (auStack_154._4_8_ != 0 || _local_158 != 0) {
            (*(code *)0xaccc70)();
          }
          auVar86 = (*(code *)0x2ec0430)();
          DAT_001cce90 = auVar86._8_4_;
          DAT_001cce88 = auVar86._0_8_;
          if (auVar86._0_4_ != 0) {
            local_78 = (byte *)0x0;
            pbStack_70 = (byte *)0x0;
            uStack_68 = 0;
            uStack_64 = 0;
            uStack_60 = 0;
            uStack_5c = 0.0;
            (*(code *)0x1d07e80)(&DAT_001cce88,0,outfit_tick_z);
            _DAT_001cce98 = 1;
            goto LAB_0010663a;
          }
        }
      }
      if (g_sndQueue == 0) {
        lVar17 = 0;
        g_sndQueue = -0x36df9354;
      }
      else if (DAT_001ccdb4 == 0) {
        lVar17 = 1;
        DAT_001ccdb4 = -0x36df9354;
      }
      else if (DAT_001ccdb8 == 0) {
        lVar17 = 2;
        DAT_001ccdb8 = -0x36df9354;
      }
      else {
        if (DAT_001ccdbc != 0) {
          uVar26 = 0xc9206cac;
          goto LAB_00106cd4;
        }
        lVar17 = 3;
        DAT_001ccdbc = -0x36df9354;
      }
      goto LAB_00106627;
    }
  }
  else {
    local_78 = local_1a8;
    pbStack_70 = local_d8;
    uStack_68 = 2;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0.0;
    uStack_58 = 0;
    uStack_54 = 0;
    local_d8 = ZEXT816(0);
    _local_d8 = ZEXT1632(local_d8);
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0.0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    local_1a8._8_4_ = DAT_001cce90;
    local_1a8._0_8_ = DAT_001cce88;
    local_1a8._12_4_ = 0;
    (*(code *)0x6fadd30)();
    if ((local_d8[0] & 1) == 0) {
      lVar36 = 6;
      uVar14 = _DAT_001cce9c + 1;
      _DAT_001cce98 = CONCAT44(uVar14,DAT_001cce98);
      if (uVar14 < 0x12d) goto LAB_0010663a;
    }
    else {
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0.0;
      uStack_58 = 0;
      uStack_54 = 0;
      _local_108 = ZEXT816(0);
      _local_108 = ZEXT1632(_local_108);
      fStack_98 = 0.0;
      iStack_94 = 0;
      uStack_90 = 0;
      uStack_88 = 0;
      uStack_80 = 0;
      local_b8 = 0;
      uStack_b7 = 0;
      fStack_b0 = 0.0;
      uStack_ac = 0;
      puStack_a8 = (undefined1 *)0x0;
      uStack_a0._0_4_ = 0.0;
      uStack_a0._4_4_ = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0.0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_38 = 0;
      local_78 = &local_b8;
      pbStack_70 = local_108;
      (*(code *)0x707c1d0)(&local_78);
      auVar2 = _local_108;
      auVar85 = _local_158;
      if (local_108 == (undefined1  [8])0x0 && piStack_100 == (int *)0x0) {
        lVar36 = 6;
      }
      else {
        local_78 = local_158;
        _local_158 = local_108._0_16_;
        auStack_148._8_8_ = auVar85._24_8_;
        auStack_148._0_8_ = 1;
        uStack_68 = 3;
        uStack_64 = 0;
        uStack_60 = 0;
        uStack_5c = 0.0;
        uStack_58 = 0;
        uStack_54 = 0;
        local_b8 = 0;
        uStack_b7 = 0;
        fStack_b0 = 0.0;
        uStack_ac = 0;
        puStack_a8 = (undefined1 *)0x0;
        uStack_a0._0_4_ = 0.0;
        uStack_a0._4_4_ = 0;
        uStack_50 = 0;
        uStack_4c = 0;
        uStack_48 = 0.0;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        pbStack_70 = &local_b8;
        (*(code *)0x6f5d2e0)(&local_78);
        local_b8 = auVar2[0];
        uStack_b7 = auVar2._1_7_;
        fStack_b0 = auVar2._8_4_;
        uStack_ac = auVar2._12_4_;
        uStack_68 = 5;
        uStack_64 = 0;
        uStack_60 = 0;
        uStack_5c = 0.0;
        uStack_58 = 0;
        uStack_54 = 0;
        _local_108 = ZEXT816(0);
        _local_108 = ZEXT1632(_local_108);
        uStack_50 = 0;
        uStack_4c = 0;
        uStack_48 = 0.0;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        puStack_a8 = (undefined1 *)DAT_001cce88;
        uStack_a0._0_4_ = (float)DAT_001cce90;
        uStack_a0._4_4_ = 0;
        fStack_98 = 0.0;
        iStack_94 = 0;
        local_78 = &local_b8;
        pbStack_70 = local_108;
        (*(code *)0x6facbf0)(&local_78);
        lVar36 = (ulong)((local_108[0] & 1) == 0) * 3 + 3;
      }
    }
    (*(code *)0x2eee7d0)();
    auVar86._8_4_ = DAT_001cce90;
    auVar86._0_8_ = DAT_001cce88;
    _DAT_001cce98 = _DAT_001cce98 & 0xffffffff00000000;
    if (g_sndQueue == 0) {
      puVar30 = &g_sndQueue;
      lVar17 = 0;
    }
    else if (DAT_001ccdb4 == 0) {
      puVar30 = &DAT_001ccdb4;
      lVar17 = 1;
    }
    else if (DAT_001ccdb8 == 0) {
      puVar30 = &DAT_001ccdb8;
      lVar17 = 2;
    }
    else {
      if (DAT_001ccdbc != 0) {
        uVar26 = *(undefined4 *)(kMenuSound + lVar36 * 4);
LAB_00106cd4:
        DAT_001cce90 = auVar86._8_4_;
        DAT_001cce88 = auVar86._0_8_;
        (*(code *)0x2312970)(0xc2c80000,0xd12ad40,uVar26,0xc39b8368);
        goto LAB_0010663a;
      }
      puVar30 = &DAT_001ccdbc;
      lVar17 = 3;
    }
    *puVar30 = *(undefined4 *)(kMenuSound + lVar36 * 4);
    auVar86._8_4_ = DAT_001cce90;
    auVar86._0_8_ = DAT_001cce88;
LAB_00106627:
    DAT_001cce90 = auVar86._8_4_;
    DAT_001cce88 = auVar86._0_8_;
    (&g_sndDue)[lVar17] = g_frame + 2;
  }
LAB_0010663a:
  auVar59 = local_138;
  _local_158 = ZEXT816(0);
  _local_158 = ZEXT1632(_local_158);
  if (wd_tick_w == 0) {
    uVar54 = (ulong)g_wdReq;
    if (((uVar54 != 0) && (DAT_001cce98 == 0)) && (g_mdl == 0)) {
      local_138._4_4_ = 0;
      local_138._0_4_ = g_wdVar;
      local_138._8_8_ = auVar59._8_8_;
      g_wdReq = 0;
      g_wdVar = 0;
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0.0;
      uStack_58 = 0;
      uStack_54 = 0;
      _local_108 = ZEXT816(0);
      _local_108 = ZEXT1632(_local_108);
      fStack_98 = 0.0;
      iStack_94 = 0;
      uStack_90 = 0;
      uStack_88 = 0;
      uStack_80 = 0;
      local_b8 = 0;
      uStack_b7 = 0;
      fStack_b0 = 0.0;
      uStack_ac = 0;
      puStack_a8 = (undefined1 *)0x0;
      uStack_a0._0_4_ = 0.0;
      uStack_a0._4_4_ = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0.0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_38 = 0;
      local_78 = &local_b8;
      pbStack_70 = local_108;
      (*(code *)0x707c1d0)();
      auVar85 = _local_d8;
      if (local_108 != (undefined1  [8])0x0 || piStack_100 != (int *)0x0) {
        local_78 = local_d8;
        local_d8 = local_108._0_16_;
        auVar59 = local_d8;
        uStack_c0 = auVar85._24_8_;
        uStack_c8 = 1;
        uStack_68 = 3;
        uStack_64 = 0;
        uStack_60 = 0;
        uStack_5c = 0.0;
        uStack_58 = 0;
        uStack_54 = 0;
        local_b8 = 0;
        uStack_b7 = 0;
        fStack_b0 = 0.0;
        uStack_ac = 0;
        puStack_a8 = (undefined1 *)0x0;
        uStack_a0._0_4_ = 0.0;
        uStack_a0._4_4_ = 0;
        uStack_50 = 0;
        uStack_4c = 0;
        uStack_48 = 0.0;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        pbStack_70 = &local_b8;
        (*(code *)0x6f5d2e0)(&local_78);
        lVar17 = (*(code *)0x82deb0)();
        if (lVar17 != 0) {
          local_188._0_4_ = *(int *)(lVar17 + 0x18);
          if (*(int *)(lVar17 + 0x18) != 0) {
            uStack_68 = 0;
            uStack_64 = 0;
            uStack_60 = 0;
            uStack_5c = 0.0;
            uStack_58 = 0;
            uStack_54 = 0;
            fStack_98 = 0.0;
            iStack_94 = 0;
            uStack_90 = 0;
            uStack_88 = 0;
            uStack_80 = 0;
            local_b8 = 0;
            uStack_b7 = 0;
            fStack_b0 = 0.0;
            uStack_ac = 0;
            puStack_a8 = (undefined1 *)0x0;
            uStack_a0._0_4_ = 0.0;
            uStack_a0._4_4_ = 0;
            uStack_50 = 0;
            uStack_4c = 0;
            uStack_48 = 0.0;
            uStack_44 = 0;
            uStack_40 = 0;
            uStack_38 = 0;
            local_78 = &local_b8;
            pbStack_70 = local_158;
            (*(code *)0x6faefa0)();
            DAT_001ccf44 = local_158;
            if (local_158._0_2_ != -1) {
              uVar27 = _local_158 & 0xffffffff;
              uStack_68 = 3;
              auVar85._24_8_ = 0;
              auVar85._0_24_ = stack0xfffffffffffffeb0;
              _local_158 = auVar85 << 0x40;
              auStack_f8._0_8_ = uVar27;
              _local_108 = auVar59;
              uStack_64 = 0;
              uStack_60 = 0;
              uStack_5c = 0.0;
              uStack_58 = 0;
              uStack_54 = 0;
              uStack_50 = 0;
              uStack_4c = 0;
              uStack_48 = 0.0;
              uStack_44 = 0;
              uStack_40 = 0;
              uStack_38 = 0;
              DAT_001ccf50 = (ulong *)((ulong)((DAT_001ccf44 & 0xffff) << 7) + 0xb506570);
              local_78 = local_108;
              pbStack_70 = local_158;
              (*(code *)0x6fb2990)();
              if ((local_158[0] & 1) != 0) {
                local_1b8._0_8_ = DAT_001ccf50[10];
                if ((DAT_001ccf50[10] != 0) && (*(uint *)((long)DAT_001ccf50 + 0x4c) - 1 < 0xff)) {
                  uVar49 = 0;
                  uVar53 = 1;
                  uVar27 = 0;
                  uVar14 = 0;
                  local_118 = (ulong)*(uint *)((long)DAT_001ccf50 + 0x4c);
                  local_110 = uVar54;
                  do {
                    local_128._0_4_ = uVar14;
                    local_168._0_4_ = (int)uVar27;
                    iVar16 = *(int *)(local_1b8._0_8_ + (ulong)uVar49 * 4);
                    iVar51 = (int)local_110;
                    bVar55 = local_138._0_4_ == 0;
                    lVar17 = (*(code *)0x82deb0)(0xe95fb08);
                    uVar41 = local_168._0_4_;
                    if ((lVar17 != 0) && (*(int *)(lVar17 + 0x18) == local_188._0_4_)) {
                      uVar41 = local_168._0_4_ + 1;
                      *(undefined4 *)(&local_b8 + (long)(int)local_168._0_4_ * 4) =
                           *(undefined4 *)(local_1b8._0_8_ + (ulong)uVar49 * 4);
                    }
                    uVar27 = (ulong)uVar41;
                    uVar14 = local_128._0_4_ | (uint)(iVar16 == iVar51 && bVar55);
                    if ((0xff < (uint)local_118) || (local_118 <= uVar53)) break;
                    uVar53 = uVar53 + 1;
                    uVar49 = uVar49 + 2;
                  } while ((int)uVar41 < 0x10);
                  if (((uVar14 != 0) && (_DAT_0e95fc38 != 0)) && (_DAT_0e95fc40 != 0)) {
                    lVar17 = 0;
                    do {
                      if (*(int *)(_DAT_0e95fc38 + lVar17) == local_188._0_4_) {
                        if (*(char *)(_DAT_0e95fc38 + 0x20 + lVar17) != '\0') {
                          auVar2._24_8_ = 0;
                          auVar2._0_24_ = stack0xfffffffffffffeb0;
                          _local_158 = auVar2 << 0x40;
                          goto LAB_00106e37;
                        }
                        break;
                      }
                      lVar17 = lVar17 + 0x28;
                    } while ((uint)_DAT_0e95fc40 * 0x28 != (int)lVar17);
                  }
                  local_128._0_4_ = uVar14;
                  if (0 < (int)uVar41) {
                    uVar54 = 0;
                    do {
                      auVar85 = _local_108;
                      local_108._4_4_ = 0;
                      local_108._0_4_ = DAT_001ccf44;
                      local_78 = local_108;
                      pbStack_70 = local_158;
                      uStack_68 = 2;
                      uStack_44 = 0;
                      uStack_40 = 0;
                      uStack_38 = 0;
                      uStack_64 = 0;
                      uStack_60 = 0;
                      uStack_5c = 0.0;
                      uStack_58 = 0;
                      uStack_54 = 0;
                      uStack_50 = 0;
                      uStack_4c = 0;
                      uStack_48 = 0.0;
                      auStack_f8 = auVar85._16_16_;
                      piStack_100._0_4_ = (float)*(undefined4 *)(&local_b8 + uVar54 * 4);
                      piStack_100._4_4_ = 0;
                      (*(code *)0x6fb1940)(&local_78);
                      uVar54 = uVar54 + 1;
                    } while (uVar27 != uVar54);
                  }
                  uVar54 = local_110;
                  if (local_128._0_4_ != 0) goto LAB_00106e37;
                }
                auVar85 = _local_108;
                local_78 = local_108;
                pbStack_70 = local_158;
                local_108._4_4_ = 0;
                local_108._0_4_ = DAT_001ccf44;
                uStack_68 = 2;
                uStack_64 = 0;
                uStack_60 = 0;
                uStack_5c = 0.0;
                uStack_58 = 0;
                uStack_54 = 0;
                uStack_50 = 0;
                uStack_4c = 0;
                uStack_48 = 0.0;
                uStack_44 = 0;
                uStack_40 = 0;
                uStack_38 = 0;
                uVar27 = 0x44e21c9000000000;
                if (local_138._0_8_ != 0) {
                  uVar27 = local_138._0_8_ << 0x20;
                }
                auStack_f8 = auVar85._16_16_;
                piStack_100 = (int *)(uVar27 | uVar54);
                (*(code *)0x6faf1d0)(&local_78);
              }
LAB_00106e37:
              if (((local_158[0] & 1) != 0) &&
                 (iVar16 = (*(code *)0x60383b0)(DAT_001ccf50), iVar16 != 0)) {
                local_78 = (byte *)0x0;
                pbStack_70 = (byte *)0x0;
                uStack_68 = 0;
                uStack_64 = 0;
                uStack_60 = 0;
                uStack_5c = 0.0;
                (*(code *)0x1d07e80)(DAT_001ccf50,6,wd_tick_z);
                DAT_001ccf58 = *DAT_001ccf50;
                _DAT_001ccf60 = DAT_001ccf50[1];
                wd_tick_w = 1;
                DAT_001ccf48 = 0;
                goto LAB_00106f7c;
              }
              auVar85 = _local_108;
              local_108._4_4_ = 0;
              local_108._0_4_ = DAT_001ccf44;
              uStack_68 = 1;
              uStack_64 = 0;
              uStack_60 = 0;
              uStack_5c = 0.0;
              uStack_58 = 0;
              uStack_54 = 0;
              uStack_50 = 0;
              uStack_4c = 0;
              uStack_48 = 0.0;
              uStack_44 = 0;
              uStack_40 = 0;
              uStack_38 = 0;
              _piStack_100 = auVar85._8_24_;
              local_78 = local_108;
              pbStack_70 = local_158;
              (*(code *)0x6faeea0)();
            }
          }
        }
      }
      if (g_sndQueue == 0) {
        puVar30 = &g_sndQueue;
        lVar17 = 0;
      }
      else if (DAT_001ccdb4 == 0) {
        puVar30 = &DAT_001ccdb4;
        lVar17 = 1;
      }
      else if (DAT_001ccdb8 == 0) {
        puVar30 = &DAT_001ccdb8;
        lVar17 = 2;
      }
      else {
        if (DAT_001ccdbc != 0) {
          uVar26 = 0xc9206cac;
          goto LAB_00106f22;
        }
        puVar30 = &DAT_001ccdbc;
        lVar17 = 3;
      }
      *puVar30 = 0xc9206cac;
      goto LAB_00106f69;
    }
  }
  else {
    uStack_68 = 2;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0.0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0.0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    piStack_100 = (int *)(_DAT_001ccf60 & 0xffffffff);
    local_108 = (undefined1  [8])DAT_001ccf58;
    local_78 = local_108;
    pbStack_70 = local_158;
    (*(code *)0x6fadd30)();
    if ((local_158[0] & 1) == 0) {
      lVar36 = 6;
      DAT_001ccf48 = DAT_001ccf48 + 1;
      if (DAT_001ccf48 < 0x12d) goto LAB_00106f7c;
    }
    else {
      pbStack_70 = local_d8;
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0.0;
      uStack_58 = 0;
      uStack_54 = 0;
      local_d8 = ZEXT816(0);
      _local_d8 = ZEXT1632(local_d8);
      fStack_98 = 0.0;
      iStack_94 = 0;
      uStack_90 = 0;
      uStack_88 = 0;
      uStack_80 = 0;
      local_b8 = 0;
      uStack_b7 = 0;
      fStack_b0 = 0.0;
      uStack_ac = 0;
      puStack_a8 = (undefined1 *)0x0;
      uStack_a0._0_4_ = 0.0;
      uStack_a0._4_4_ = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0.0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_38 = 0;
      local_78 = &local_b8;
      (*(code *)0x707c1d0)(&local_78);
      auVar2 = _local_d8;
      auVar85 = local_1a8;
      if (local_d8._0_8_ == 0 && local_d8._8_8_ == 0) {
        lVar36 = 6;
      }
      else {
        local_78 = local_1a8;
        local_1a8._0_16_ = local_d8;
        local_1a8._24_8_ = auVar85._24_8_;
        local_1a8._16_8_ = 1;
        uStack_68 = 3;
        uStack_64 = 0;
        uStack_60 = 0;
        uStack_5c = 0.0;
        uStack_58 = 0;
        uStack_54 = 0;
        local_b8 = 0;
        uStack_b7 = 0;
        fStack_b0 = 0.0;
        uStack_ac = 0;
        puStack_a8 = (undefined1 *)0x0;
        uStack_a0._0_4_ = 0.0;
        uStack_a0._4_4_ = 0;
        uStack_50 = 0;
        uStack_4c = 0;
        uStack_48 = 0.0;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        pbStack_70 = &local_b8;
        (*(code *)0x6f5d2e0)(&local_78);
        local_b8 = auVar2[0];
        uStack_b7 = auVar2._1_7_;
        fStack_b0 = auVar2._8_4_;
        uStack_ac = auVar2._12_4_;
        pbStack_70 = local_d8;
        uStack_68 = 5;
        uStack_64 = 0;
        uStack_60 = 0;
        uStack_5c = 0.0;
        uStack_58 = 0;
        uStack_54 = 0;
        local_d8 = ZEXT816(0);
        _local_d8 = ZEXT1632(local_d8);
        uStack_50 = 0;
        uStack_4c = 0;
        uStack_48 = 0.0;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        puStack_a8 = (undefined1 *)DAT_001ccf58;
        uStack_a0._0_4_ = (float)_DAT_001ccf60;
        uStack_a0._4_4_ = 0;
        fStack_98 = 0.0;
        iStack_94 = 0;
        local_78 = &local_b8;
        (*(code *)0x6facbf0)(&local_78);
        lVar36 = (ulong)((local_d8[0] & 1) == 0) * 3 + 3;
      }
    }
    (*(code *)0x2eee7d0)(DAT_001ccf50);
    auVar85 = _local_108;
    local_108._4_4_ = 0;
    local_108._0_4_ = DAT_001ccf44;
    uStack_68 = 1;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0.0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0.0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    _piStack_100 = auVar85._8_24_;
    local_78 = local_108;
    pbStack_70 = local_158;
    (*(code *)0x6faeea0)();
    wd_tick_w = 0;
    if (g_sndQueue == 0) {
      puVar30 = &g_sndQueue;
      lVar17 = 0;
    }
    else if (DAT_001ccdb4 == 0) {
      puVar30 = &DAT_001ccdb4;
      lVar17 = 1;
    }
    else if (DAT_001ccdb8 == 0) {
      puVar30 = &DAT_001ccdb8;
      lVar17 = 2;
    }
    else {
      if (DAT_001ccdbc != 0) {
        uVar26 = *(undefined4 *)(kMenuSound + lVar36 * 4);
LAB_00106f22:
        (*(code *)0x2312970)(0xc2c80000,0xd12ad40,uVar26,0xc39b8368);
        goto LAB_00106f7c;
      }
      puVar30 = &DAT_001ccdbc;
      lVar17 = 3;
    }
    *puVar30 = *(undefined4 *)(kMenuSound + lVar36 * 4);
LAB_00106f69:
    (&g_sndDue)[lVar17] = g_frame + 2;
  }
LAB_00106f7c:
  if (g_wvScan == 0) {
    if (g_page == 0x1a) {
      puVar20 = &g_wv;
      lVar17 = 0;
      lVar36 = 0;
      while( true ) {
        if ((g_wdReq != 0) || (g_wvN <= lVar36)) goto LAB_00107801;
        if ((*(int *)((long)&g_wvVal + lVar17) != *(int *)((long)&g_wvCur + lVar17)) &&
           ((-1 < *(int *)((long)&g_wvVal + lVar17) &&
            (*(int *)((long)&g_wvVal + lVar17) < (int)puVar20[9])))) break;
        lVar36 = lVar36 + 1;
        lVar17 = lVar17 + 4;
        puVar20 = puVar20 + 10;
      }
      *(undefined4 *)((long)&g_wvCur + lVar17) = *(undefined4 *)((long)&g_wvVal + lVar17);
      g_wdVar = puVar20[(long)*(int *)((long)&g_wvVal + lVar17) + 1];
      g_wdReq = *puVar20;
    }
  }
  else {
    pbStack_70 = local_108;
    g_wvScan = 0;
    local_d8 = ZEXT816(0);
    _local_d8 = ZEXT1632(local_d8);
    g_wvN = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0.0;
    uStack_58 = 0;
    uStack_54 = 0;
    _local_108 = ZEXT816(0);
    _local_108 = ZEXT1632(_local_108);
    fStack_98 = 0.0;
    iStack_94 = 0;
    uStack_90 = 0;
    uStack_88 = 0;
    uStack_80 = 0;
    local_b8 = 0;
    uStack_b7 = 0;
    fStack_b0 = 0.0;
    uStack_ac = 0;
    puStack_a8 = (undefined1 *)0x0;
    uStack_a0._0_4_ = 0.0;
    uStack_a0._4_4_ = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0.0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    local_78 = &local_b8;
    (*(code *)0x707c1d0)(&local_78);
    auVar2 = _local_108;
    auVar85 = _local_158;
    if (local_108 != (undefined1  [8])0x0 || piStack_100 != (int *)0x0) {
      local_78 = local_158;
      _local_158 = local_108._0_16_;
      auStack_148._8_8_ = auVar85._24_8_;
      auStack_148._0_8_ = 1;
      uStack_68 = 3;
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0.0;
      uStack_58 = 0;
      uStack_54 = 0;
      local_b8 = 0;
      uStack_b7 = 0;
      fStack_b0 = 0.0;
      uStack_ac = 0;
      puStack_a8 = (undefined1 *)0x0;
      uStack_a0._0_4_ = 0.0;
      uStack_a0._4_4_ = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0.0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_38 = 0;
      pbStack_70 = &local_b8;
      (*(code *)0x6f5d2e0)(&local_78);
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0.0;
      uStack_58 = 0;
      uStack_54 = 0;
      fStack_98 = 0.0;
      iStack_94 = 0;
      uStack_90 = 0;
      uStack_88 = 0;
      uStack_80 = 0;
      local_b8 = 0;
      uStack_b7 = 0;
      fStack_b0 = 0.0;
      uStack_ac = 0;
      puStack_a8 = (undefined1 *)0x0;
      uStack_a0._0_4_ = 0.0;
      uStack_a0._4_4_ = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0.0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_38 = 0;
      local_78 = &local_b8;
      pbStack_70 = local_d8;
      (*(code *)0x6faefa0)(&local_78);
      auVar85 = _local_d8;
      if (local_d8._0_2_ != -1) {
        local_1c0 = local_d8._0_8_ & 0xffffffff;
        local_b8 = auVar2[0];
        uStack_b7 = auVar2._1_7_;
        fStack_b0 = auVar2._8_4_;
        uStack_ac = auVar2._12_4_;
        uStack_68 = 3;
        auVar3._24_8_ = 0;
        auVar3._0_24_ = stack0xffffffffffffff30;
        _local_d8 = auVar3 << 0x40;
        uStack_64 = 0;
        uStack_60 = 0;
        uStack_5c = 0.0;
        uStack_58 = 0;
        uStack_54 = 0;
        uStack_50 = 0;
        uStack_4c = 0;
        uStack_48 = 0.0;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        puStack_a8 = (undefined1 *)local_1c0;
        local_78 = &local_b8;
        pbStack_70 = local_d8;
        (*(code *)0x6fb2990)(&local_78);
        if ((local_d8[0] & 1) == 0) {
          uVar54 = 0;
        }
        else {
          uVar54 = 0;
          uVar27 = (ulong)((auVar85._0_4_ & 0xffff) << 7);
          local_170 = *(ulong *)(uVar27 + 0xb5065c0);
          if (local_170 != 0) {
            uVar54 = 0;
            local_1c8 = (ulong)*(uint *)(uVar27 + 0xb5065bc);
            uVar27 = 0;
LAB_00107185:
            if ((((uint)local_1c8 < 0x100) && (uVar27 < local_1c8)) &&
               (iVar16 = (int)uVar54, iVar16 < 0x18)) {
              uVar53 = (ulong)(uint)((int)uVar27 * 2);
              local_138._0_4_ = *(undefined4 *)(local_170 + 4 + uVar53 * 4);
              local_1b8._0_4_ = *(undefined4 *)(local_170 + uVar53 * 4);
              local_118 = uVar27;
              lVar17 = (*(code *)0x82deb0)(0xe95fb08);
              iVar51 = 0;
              uVar14 = 0;
              local_188 = (undefined1  [8])(long)iVar16;
              local_110 = uVar54;
              if (lVar17 != 0) {
                uVar14 = 0;
                lVar36 = (long)iVar16 * 0x28;
                uVar49 = 0;
                do {
                  piVar18 = *(int **)(lVar17 + 0x10);
                  if ((piVar18 != (int *)0x0) &&
                     (uVar41 = *(uint *)(lVar17 + 0xc), (int)uVar14 < 8 && uVar41 - 1 < 0x3f)) {
                    uVar37 = 0;
                    do {
                      iVar16 = *piVar18;
                      if ((int)uVar14 < 1) {
LAB_001073ac:
                        lVar42 = (long)(int)uVar14;
                        uVar14 = uVar14 + 1;
                        *(int *)(&DAT_001cd054 + lVar42 * 4 + lVar36) = iVar16;
                      }
                      else {
                        if (uVar14 < 4) {
                          uVar54 = 0;
                          uVar44 = 0;
LAB_00107390:
                          do {
                            lVar42 = uVar54 * 4;
                            uVar54 = uVar54 + 1;
                            uVar44 = uVar44 | *(int *)(&DAT_001cd054 + lVar42 + lVar36) == iVar16;
                          } while (uVar14 != uVar54);
                        }
                        else if (uVar14 < 0x20) {
                          uVar44 = 0;
                          uVar27 = 0;
LAB_00107331:
                          auVar72 = ZEXT464(uVar44);
                          auVar59._4_4_ = iVar16;
                          auVar59._0_4_ = iVar16;
                          auVar59._8_4_ = iVar16;
                          auVar59._12_4_ = iVar16;
                          uVar54 = (ulong)(uVar14 & 0x7ffffffc);
                          do {
                            auVar74 = vpcmpeqd_avx(auVar59,*(undefined1 (*) [16])
                                                            (&DAT_001cd054 + uVar27 * 4 + lVar36));
                            uVar27 = uVar27 + 4;
                            auVar74 = vpsrld_avx(auVar74,0x1f);
                            auVar74 = vpor_avx(auVar72._0_16_,auVar74);
                            auVar72 = ZEXT1664(auVar74);
                          } while (uVar54 != uVar27);
                          auVar59 = vpshufd_avx(auVar74,0xee);
                          auVar59 = vpor_avx(auVar74,auVar59);
                          auVar74 = vpshufd_avx(auVar59,0x55);
                          auVar59 = vpor_avx(auVar59,auVar74);
                          uVar44 = auVar59._0_4_;
                          if ((uVar14 & 0x7ffffffc) != uVar14) goto LAB_00107390;
                        }
                        else {
                          auVar70._4_4_ = iVar16;
                          auVar70._0_4_ = iVar16;
                          auVar70._8_4_ = iVar16;
                          auVar70._12_4_ = iVar16;
                          auVar70._16_4_ = iVar16;
                          auVar70._20_4_ = iVar16;
                          auVar70._24_4_ = iVar16;
                          auVar70._28_4_ = iVar16;
                          auVar72 = ZEXT1664((undefined1  [16])0x0);
                          lVar42 = 0;
                          auVar80 = ZEXT1664((undefined1  [16])0x0);
                          auVar82 = ZEXT1664((undefined1  [16])0x0);
                          auVar84 = ZEXT1664((undefined1  [16])0x0);
                          uVar54 = (ulong)(uVar14 & 0x7fffffe0);
                          do {
                            auVar85 = vpcmpeqd_avx2(auVar70,*(undefined1 (*) [32])
                                                             (&DAT_001cd054 + lVar42 + lVar36));
                            auVar85 = vpsrld_avx2(auVar85,0x1f);
                            auVar2 = vpor_avx2(auVar72._0_32_,auVar85);
                            auVar72 = ZEXT3264(auVar2);
                            auVar85 = vpcmpeqd_avx2(auVar70,*(undefined1 (*) [32])
                                                             (&DAT_001cd074 + lVar42 + lVar36));
                            auVar85 = vpsrld_avx2(auVar85,0x1f);
                            auVar3 = vpor_avx2(auVar80._0_32_,auVar85);
                            auVar80 = ZEXT3264(auVar3);
                            auVar85 = vpcmpeqd_avx2(auVar70,*(undefined1 (*) [32])
                                                             (&DAT_001cd094 + lVar42 + lVar36));
                            auVar85 = vpsrld_avx2(auVar85,0x1f);
                            auVar71 = vpor_avx2(auVar82._0_32_,auVar85);
                            auVar82 = ZEXT3264(auVar71);
                            auVar85 = vpcmpeqd_avx2(auVar70,*(undefined1 (*) [32])
                                                             (&DAT_001cd0b4 + lVar42 + lVar36));
                            lVar42 = lVar42 + 0x80;
                            auVar85 = vpsrld_avx2(auVar85,0x1f);
                            auVar85 = vpor_avx2(auVar84._0_32_,auVar85);
                            auVar84 = ZEXT3264(auVar85);
                          } while ((ulong)(uVar14 >> 5 & 0x3ffffff) << 7 != lVar42);
                          auVar2 = vpor_avx2(auVar3,auVar2);
                          auVar2 = vpor_avx2(auVar71,auVar2);
                          auVar85 = vpor_avx2(auVar85,auVar2);
                          auVar59 = vpor_avx(auVar85._0_16_,auVar85._16_16_);
                          auVar74 = vpshufd_avx(auVar59,0xee);
                          auVar59 = vpor_avx(auVar59,auVar74);
                          auVar74 = vpshufd_avx(auVar59,0x55);
                          auVar59 = vpor_avx(auVar59,auVar74);
                          uVar44 = auVar59._0_4_;
                          if ((uVar14 & 0x7fffffe0) != uVar14) {
                            uVar27 = uVar54;
                            if ((uVar14 & 0x1c) == 0) goto LAB_00107390;
                            goto LAB_00107331;
                          }
                        }
                        if (uVar44 == 0) goto LAB_001073ac;
                      }
                    } while (((uVar41 < 0x40) && (uVar37 = uVar37 + 1, uVar37 < uVar41)) &&
                            (piVar18 = piVar18 + 0x2e, (int)uVar14 < 8));
                  }
                } while (((*(int *)(lVar17 + 4) != 0) &&
                         (lVar17 = (*(code *)0x82deb0)(0xe95fb08), lVar17 != 0)) &&
                        (bVar55 = uVar49 < 7, uVar49 = uVar49 + 1, bVar55));
              }
              lVar17 = (*(code *)0x82deb0)(0xe95fb08,local_1b8._0_4_);
              if (lVar17 != 0) {
                iVar51 = *(int *)(lVar17 + 0x18);
              }
              piVar28 = &kWdCats;
              uVar54 = 0;
              piVar18 = (int *)0x0;
              do {
                piVar19 = piVar18;
                if (uVar54 < 0x140) {
                  piVar19 = piVar28;
                }
                if (*piVar28 != iVar51) {
                  piVar19 = piVar18;
                }
                uVar54 = uVar54 + 1;
                piVar28 = piVar28 + 5;
                piVar18 = piVar19;
              } while (uVar54 != 0x203);
              uVar54 = local_110;
              if ((1 < (int)uVar14) && (piVar19 != (int *)0x0)) {
                uVar27 = 0;
                uVar54 = 0;
                lVar17 = (long)local_188 * 0xa0;
                puVar32 = g_wvText + lVar17;
                local_128._0_8_ = &g_wv + (long)local_188 * 10;
                local_168 = (undefined1  [8])CONCAT44(0,uVar14);
                puVar43 = puVar32;
LAB_001074fd:
                iVar16 = 0x1b9;
                iVar51 = 0;
                uVar49 = *(uint *)(&DAT_001cd054 + uVar54 * 4 + (long)local_188 * 0x28);
                do {
                  while( true ) {
                    iVar50 = (iVar51 + iVar16) / 2;
                    if (*(uint *)(kWdWords + (long)iVar50 * 0xc) == uVar49) {
                      uVar41 = *(uint *)(kWdWords + (long)iVar50 * 0xc + 8);
                      cVar45 = (&kWdText)[uVar41];
                      if (cVar45 == '\0') {
                        uVar38 = 0;
                        goto LAB_001074cd;
                      }
                      uVar53 = 0;
                      goto LAB_00107610;
                    }
                    if (uVar49 <= *(uint *)(kWdWords + (long)iVar50 * 0xc)) break;
                    iVar51 = iVar50 + 1;
                    if (iVar16 < iVar51) goto LAB_00107560;
                  }
                  iVar16 = iVar50 + -1;
                } while (iVar51 <= iVar16);
LAB_00107560:
                *(undefined8 *)(puVar32 + uVar54 * 0x14) = 0x20746e6169726156;
                puVar46 = puVar32 + uVar54 * 0x14;
                *(char *)(lVar17 + 0x1cd418 + uVar54 * 0x14) =
                     "0123456789ABCDEF"[uVar49 >> 0xc & 0xf];
                *(char *)(lVar17 + 0x1cd419 + uVar54 * 0x14) = "0123456789ABCDEF"[uVar49 >> 8 & 0xf]
                ;
                *(char *)(lVar17 + 0x1cd41a + uVar54 * 0x14) = "0123456789ABCDEF"[uVar49 >> 4 & 0xf]
                ;
                *(char *)(lVar17 + 0x1cd41b + uVar54 * 0x14) = "0123456789ABCDEF"[uVar49 & 0xf];
                *(undefined1 *)(lVar17 + 0x1cd41c + uVar54 * 0x14) = 0;
                goto LAB_001074da;
              }
              goto LAB_00107167;
            }
          }
        }
LAB_001077b4:
        pbStack_70 = local_d8;
        local_78 = &local_b8;
        uStack_68 = 1;
        uStack_64 = 0;
        uStack_60 = 0;
        uStack_5c = 0.0;
        uStack_58 = 0;
        uStack_54 = 0;
        uStack_50 = 0;
        uStack_4c = 0;
        uStack_48 = 0.0;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        local_b8 = (byte)local_1c0;
        uStack_b7 = (undefined7)(local_1c0 >> 8);
        (*(code *)0x6faeea0)(&local_78);
        g_wvN = (int)uVar54;
      }
    }
    g_rev = g_rev + 1;
  }
LAB_00107801:
  if (g_bsScan == 0) {
    if (g_page == 0x1b) {
      puVar43 = g_bsItems;
      lVar17 = 0;
      uVar54 = 0;
      while( true ) {
        if ((g_wdReq != 0) || (0x26 < uVar54)) goto LAB_001079da;
        iVar16 = *(int *)((long)&g_bsVal + lVar17);
        uVar14 = iVar16 - (uint)(lVar17 == 0);
        if ((-1 < (int)uVar14 && iVar16 != *(int *)((long)&g_bsCur + lVar17)) &&
           ((int)uVar14 < *(int *)((long)&g_bsN + lVar17))) break;
        uVar54 = uVar54 + 1;
        puVar43 = puVar43 + 0x80;
        lVar17 = lVar17 + 4;
      }
      *(int *)((long)&g_bsCur + lVar17) = iVar16;
      g_wdVar = 0x44e21c90;
      g_wdReq = *(uint *)(puVar43 + (ulong)uVar14 * 4);
    }
  }
  else {
    lVar17 = 0;
    g_bsScan = 0;
    local_d8 = ZEXT816(0);
    _local_d8 = ZEXT1632(local_d8);
    do {
      *(undefined4 *)((long)&bs_scan_n + lVar17) = 0;
      *(undefined4 *)((long)&g_bsN + lVar17) = 0;
      lVar36 = _DAT_0e95fb28;
      lVar17 = lVar17 + 4;
    } while (lVar17 != 0x9c);
    if (_DAT_0e0dbcb0 == 0) {
      lVar17 = 0;
    }
    else {
      lVar17 = *(long *)(_DAT_0e0dbcb0 + 0x20);
    }
    local_128._0_8_ = _DAT_0e95fb18;
    local_1b8._0_4_ = _DAT_0e95fb20;
    if ((_DAT_0e95fb20 < 0x10001 && _DAT_0e95fb28 != 0) && (_DAT_0e95fb18 != 0 && lVar17 != 0)) {
      pbStack_70 = local_108;
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0.0;
      uStack_58 = 0;
      uStack_54 = 0;
      _local_108 = ZEXT816(0);
      _local_108 = ZEXT1632(_local_108);
      fStack_98 = 0.0;
      iStack_94 = 0;
      uStack_90 = 0;
      uStack_88 = 0;
      uStack_80 = 0;
      local_b8 = 0;
      uStack_b7 = 0;
      fStack_b0 = 0.0;
      uStack_ac = 0;
      puStack_a8 = (undefined1 *)0x0;
      uStack_a0._0_4_ = 0.0;
      uStack_a0._4_4_ = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0.0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_38 = 0;
      local_78 = &local_b8;
      (*(code *)0x707c1d0)(&local_78);
      auVar85 = _local_158;
      if (local_108 != (undefined1  [8])0x0 || piStack_100 != (int *)0x0) {
        local_78 = local_158;
        _local_158 = local_108._0_16_;
        local_110 = (ulong)local_108;
        local_118 = (ulong)piStack_100;
        auStack_148._8_8_ = auVar85._24_8_;
        auStack_148._0_8_ = 1;
        uStack_68 = 3;
        uStack_64 = 0;
        uStack_60 = 0;
        uStack_5c = 0.0;
        uStack_58 = 0;
        uStack_54 = 0;
        local_b8 = 0;
        uStack_b7 = 0;
        fStack_b0 = 0.0;
        uStack_ac = 0;
        puStack_a8 = (undefined1 *)0x0;
        uStack_a0._0_4_ = 0.0;
        uStack_a0._4_4_ = 0;
        uStack_50 = 0;
        uStack_4c = 0;
        uStack_48 = 0.0;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        pbStack_70 = &local_b8;
        (*(code *)0x6f5d2e0)();
        uVar26 = 0x1c2b2213;
        if ((*(byte *)(lVar17 + 0x294) & 4) == 0) {
          uVar26 = 0x6d155a1b;
        }
        local_168._0_4_ = uVar26;
        if (local_1b8._0_4_ != 0) {
          uVar14 = 0;
          do {
            auVar59 = _local_188;
            local_188._4_4_ = 0;
            local_188._0_4_ = uVar14;
            lVar17 = 0;
            _fStack_180 = auVar59._8_8_;
            do {
              if (*(char *)(lVar36 + lVar17) < '\0') goto LAB_00107d85;
              lVar29 = 8;
              lVar42 = 0;
              lVar34 = (ulong)*(uint *)(lVar36 + 0x14 + lVar17 * 0xc) * 0x58 + local_128._0_8_;
              iVar16 = *(int *)(lVar34 + 0x18);
              auVar71._4_4_ = iVar16;
              auVar71._0_4_ = iVar16;
              auVar71._8_4_ = iVar16;
              auVar71._12_4_ = iVar16;
              auVar71._16_4_ = iVar16;
              auVar71._20_4_ = iVar16;
              auVar71._24_4_ = iVar16;
              auVar71._28_4_ = iVar16;
              do {
                auVar85 = vpcmpeqd_avx2(auVar71,*(undefined1 (*) [32])((long)&kBsCat + lVar42));
                lVar29 = lVar29 + -8;
                iVar51 = vmovmskps_avx(auVar85);
                if (iVar51 != 0) break;
                bVar55 = lVar42 != 0x60;
                lVar42 = lVar42 + 0x20;
              } while (bVar55);
              local_138._0_8_ = lVar17 * 0xc;
              if ((char)iVar51 == '\0') {
                if (iVar16 < -0xbf077ab) {
                  if (iVar16 == -0x1ad5d300) {
                    lVar29 = 0x20;
                  }
                  else if (iVar16 == -0x19222729) {
                    lVar29 = 0x21;
                  }
                  else {
                    if (iVar16 != -0x18bfbdd1) goto LAB_00107d85;
                    lVar29 = 0x22;
                  }
                  goto LAB_00107e76;
                }
                if (-0x3a24f74 < iVar16) {
                  if (iVar16 == -0x3a24f73) {
                    lVar29 = 0x25;
                  }
                  else {
                    if (iVar16 != -0x1363c33) goto LAB_00107d85;
                    lVar29 = 0x26;
                  }
                  goto LAB_00107e76;
                }
                if (iVar16 == -0xbf077ab) {
                  lVar29 = 0x23;
                  goto LAB_00107e76;
                }
                if (iVar16 == -0x5428680) {
                  lVar29 = 0x24;
                  goto LAB_00107e76;
                }
              }
              else {
                auVar59 = vpackssdw_avx(auVar85._0_16_,auVar85._16_16_);
                auVar59 = vpacksswb_avx(auVar59,auVar59);
                auVar59 = vpand_avx(auVar59,_DAT_0012fb30);
                bVar31 = auVar59[1];
                if (auVar59[1] < auVar59[0]) {
                  bVar31 = auVar59[0];
                }
                if (bVar31 <= auVar59[2]) {
                  bVar31 = auVar59[2];
                }
                if (bVar31 <= auVar59[3]) {
                  bVar31 = auVar59[3];
                }
                if (bVar31 <= auVar59[4]) {
                  bVar31 = auVar59[4];
                }
                if (bVar31 <= auVar59[5]) {
                  bVar31 = auVar59[5];
                }
                if (bVar31 <= auVar59[6]) {
                  bVar31 = auVar59[6];
                }
                if (bVar31 <= auVar59[7]) {
                  bVar31 = auVar59[7];
                }
                lVar29 = (ulong)(byte)(8 - bVar31) - lVar29;
LAB_00107e76:
                if (lVar29 == 0) {
                  uVar14 = 0;
                  do {
                    lVar42 = *(long *)(lVar34 + 0x30);
                    if ((lVar42 != 0) && (*(ushort *)(lVar34 + 0x38) != 0)) {
                      lVar33 = 0;
                      do {
                        if ((*(int *)(lVar42 + lVar33) == -0x5e88968) &&
                           (*(int *)(lVar42 + 0xc + lVar33) != 0)) {
                          if ((0x1f < bs_scan_n) ||
                             (piVar18 = *(int **)(lVar42 + 0x10 + lVar33), piVar18 == (int *)0x0))
                          goto LAB_00107d85;
                          piVar28 = &bs_scan_n;
                          iVar16 = bs_scan_n;
                          if (*piVar18 != local_168._0_4_) goto LAB_00107d85;
                          goto LAB_00107d60;
                        }
                        lVar33 = lVar33 + 0x18;
                      } while ((uint)*(ushort *)(lVar34 + 0x38) * 0x18 != (int)lVar33);
                    }
                  } while (((*(int *)(lVar34 + 4) != 0) &&
                           (lVar34 = (*(code *)0x82deb0)(), lVar34 != 0)) &&
                          (bVar55 = uVar14 < 7, uVar14 = uVar14 + 1, bVar55));
                }
                else if ((&bs_scan_n)[lVar29] < 0x20) {
                  piVar28 = &bs_scan_n + lVar29;
                  iVar16 = (&bs_scan_n)[lVar29];
LAB_00107d60:
                  uVar39 = *(undefined8 *)(lVar36 + 0x10 + local_138._0_8_);
                  *piVar28 = iVar16 + 1;
                  *(undefined8 *)(bs_scan_key + (long)iVar16 * 8 + lVar29 * 0x100) = uVar39;
                }
              }
LAB_00107d85:
              lVar17 = lVar17 + 1;
            } while (lVar17 != 0x10);
            lVar36 = lVar36 + 0xd0;
            uVar14 = local_188._0_4_ + 1;
          } while (uVar14 != local_1b8._0_4_);
        }
        lVar17 = 0x1cf430;
        lVar36 = 0x1d07e0;
        puVar43 = g_bsItems;
        lVar42 = 0;
        local_168 = (undefined1  [8])0x1d0788;
        local_128._0_8_ = bs_scan_key;
        do {
          uVar14 = (&bs_scan_n)[lVar42];
          uVar54 = (ulong)(int)uVar14;
          local_138._0_8_ = puVar43;
          if (1 < (long)uVar54) {
            uVar27 = 1;
            auVar21 = local_168;
            do {
              uVar53 = *(ulong *)(bs_scan_key + uVar27 * 8 + lVar42 * 0x100);
              lVar34 = 0;
              do {
                uVar38 = *(ulong *)((long)auVar21 + -8 + lVar34 * 8);
                if (uVar38 <= uVar53) {
                  iVar16 = (int)lVar34 + (int)uVar27;
                  goto LAB_001080e3;
                }
                *(ulong *)((long)auVar21 + lVar34 * 8) = uVar38;
                lVar34 = lVar34 + -1;
              } while (uVar27 + lVar34 != 0);
              iVar16 = 0;
LAB_001080e3:
              uVar27 = uVar27 + 1;
              auVar21 = (undefined1  [8])((long)auVar21 + 8);
              *(ulong *)(bs_scan_key + (long)iVar16 * 8 + lVar42 * 0x100) = uVar53;
            } while (uVar27 != uVar54);
          }
          if (0 < (int)uVar14) {
            if (uVar14 < 4) {
              uVar53 = 0;
            }
            else {
              if (uVar14 < 0x10) {
                uVar27 = 0;
              }
              else {
                uVar27 = 0;
                uVar53 = (ulong)(uVar14 & 0x7ffffff0);
                do {
                  auVar59 = vshufps_avx(*(undefined1 (*) [16])(lVar36 + -0x60 + uVar27 * 4),
                                        *(undefined1 (*) [16])(lVar36 + -0x50 + uVar27 * 4),0x88);
                  auVar74 = vshufps_avx(*(undefined1 (*) [16])(lVar36 + -0x40 + uVar27 * 4),
                                        *(undefined1 (*) [16])(lVar36 + -0x30 + uVar27 * 4),0x88);
                  auVar58 = vshufps_avx(*(undefined1 (*) [16])(lVar36 + -0x20 + uVar27 * 4),
                                        *(undefined1 (*) [16])(lVar36 + -0x10 + uVar27 * 4),0x88);
                  auVar66 = vshufps_avx(*(undefined1 (*) [16])(lVar36 + uVar27 * 4),
                                        *(undefined1 (*) [16])(lVar36 + 0x10 + uVar27 * 4),0x88);
                  *(undefined1 (*) [16])(lVar17 + -0x30 + uVar27 * 2) = auVar59;
                  *(undefined1 (*) [16])(lVar17 + -0x20 + uVar27 * 2) = auVar74;
                  *(undefined1 (*) [16])(lVar17 + -0x10 + uVar27 * 2) = auVar58;
                  *(undefined1 (*) [16])(lVar17 + uVar27 * 2) = auVar66;
                  uVar27 = uVar27 + 0x20;
                } while ((uVar14 >> 4) << 5 != uVar27);
                if ((uVar14 & 0x7ffffff0) == uVar14) goto LAB_00108240;
                uVar27 = uVar53;
                if ((uVar54 & 0xc) == 0) goto LAB_00108212;
              }
              uVar53 = (ulong)(uVar14 & 0x7ffffffc);
              lVar34 = local_128._0_8_ + uVar27 * 8;
              lVar29 = 0;
              do {
                auVar59 = vshufps_avx(*(undefined1 (*) [16])(lVar34 + lVar29 * 8),
                                      *(undefined1 (*) [16])(lVar34 + 0x10 + lVar29 * 8),0x88);
                *(undefined1 (*) [16])(puVar43 + lVar29 * 4 + uVar27 * 4) = auVar59;
                lVar29 = lVar29 + 4;
              } while (uVar53 - uVar27 != lVar29);
              if ((uVar14 & 0x7ffffffc) == uVar14) goto LAB_00108240;
            }
LAB_00108212:
            lVar34 = 0;
            do {
              *(undefined4 *)(puVar43 + lVar34 * 4 + uVar53 * 4) =
                   *(undefined4 *)(local_128._0_8_ + uVar53 * 8 + lVar34 * 8);
              lVar34 = lVar34 + 1;
            } while (uVar54 - uVar53 != lVar34);
          }
LAB_00108240:
          lVar34 = 8;
          (&g_bsCur)[lVar42] = 0xffffffff;
          (&g_bsName)[lVar42] = 0;
          iVar16 = (&kBsCat)[lVar42];
          do {
            if (*(int *)(kSecrets + lVar34 + 0x46b8) == iVar16) {
              (&g_bsName)[lVar42] = &kWdText + *(uint *)((long)&kWdCats + lVar34);
            }
            lVar34 = lVar34 + 0x14;
          } while (lVar34 != 0x2844);
          local_168 = (undefined1  [8])((long)local_168 + 0x100);
          local_128._0_8_ = local_128._0_8_ + 0x100;
          lVar42 = lVar42 + 1;
          lVar17 = lVar17 + 0x80;
          lVar36 = lVar36 + 0x100;
          puVar43 = puVar43 + 0x80;
        } while (lVar42 != 0x27);
        uStack_68 = 0;
        uStack_64 = 0;
        uStack_60 = 0;
        uStack_5c = 0.0;
        uStack_58 = 0;
        uStack_54 = 0;
        fStack_98 = 0.0;
        iStack_94 = 0;
        uStack_90 = 0;
        uStack_88 = 0;
        uStack_80 = 0;
        local_b8 = 0;
        uStack_b7 = 0;
        fStack_b0 = 0.0;
        uStack_ac = 0;
        puStack_a8 = (undefined1 *)0x0;
        uStack_a0._0_4_ = 0.0;
        uStack_a0._4_4_ = 0;
        uStack_50 = 0;
        uStack_4c = 0;
        uStack_48 = 0.0;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        local_78 = &local_b8;
        pbStack_70 = local_d8;
        (*(code *)0x6faefa0)(&local_78);
        if (local_d8._0_2_ != -1) {
          uVar14 = local_d8._0_4_;
          puStack_a8 = (undefined1 *)(local_d8._0_8_ & 0xffffffff);
          uStack_68 = 3;
          auVar7._24_8_ = 0;
          auVar7._0_24_ = stack0xffffffffffffff30;
          _local_d8 = auVar7 << 0x40;
          local_168 = (undefined1  [8])puStack_a8;
          uStack_64 = 0;
          uStack_60 = 0;
          uStack_5c = 0.0;
          uStack_58 = 0;
          uStack_54 = 0;
          uVar54 = (ulong)((uVar14 & 0xffff) << 7);
          uStack_50 = 0;
          uStack_4c = 0;
          uStack_48 = 0.0;
          uStack_44 = 0;
          uStack_40 = 0;
          uStack_38 = 0;
          local_b8 = (byte)local_110;
          uStack_b7 = (undefined7)(local_110 >> 8);
          fStack_b0 = (float)local_118;
          uStack_ac = (undefined4)(local_118 >> 0x20);
          local_78 = &local_b8;
          pbStack_70 = local_d8;
          (*(code *)0x6fb2990)();
          uVar14 = *(uint *)(uVar54 + 0xb5065bc);
          if (((uVar14 < 0x100) && ((local_d8._0_8_ & 1) != 0)) &&
             ((lVar17 = *(long *)(uVar54 + 0xb5065c0), lVar17 != 0 && (uVar14 != 0)))) {
            uVar54 = 0;
            local_128._0_8_ = CONCAT44(0,uVar14);
            do {
              puVar43 = g_bsItems;
              lVar36 = 0x1cf460;
              bVar55 = &g_bsCur < (undefined4 *)(lVar17 + 4 + uVar54 * 8);
              bVar56 = (undefined *)(lVar17 + uVar54 * 8) < &DAT_001cf35c;
              lVar42 = 0;
              local_138[0] = bVar56 && bVar55;
              do {
                uVar49 = (&bs_scan_n)[lVar42];
                uVar27 = (ulong)(int)uVar49;
                if (0 < (long)uVar27) {
                  bVar57 = lVar42 == 0;
                  if ((uVar49 < 4) ||
                     (g_bsItems + lVar42 * 0x80 < &DAT_001cf35c &&
                      &g_bsCur < g_bsItems + lVar42 * 0x80 + uVar27 * 4 || bVar56 && bVar55)) {
                    uVar53 = 0;
                  }
                  else {
                    if (uVar49 < 0x20) {
                      uVar38 = 0;
                    }
                    else {
                      uVar26 = *(undefined4 *)(lVar17 + uVar54 * 8);
                      auVar74._4_4_ = uVar26;
                      auVar74._0_4_ = uVar26;
                      auVar74._8_4_ = uVar26;
                      auVar74._12_4_ = uVar26;
                      auVar64._16_4_ = uVar26;
                      auVar64._0_16_ = auVar74;
                      auVar64._20_4_ = uVar26;
                      auVar64._24_4_ = uVar26;
                      auVar64._28_4_ = uVar26;
                      uVar38 = 0;
                      uVar53 = (ulong)(uVar49 & 0x7fffffe0);
                      do {
                        auVar85 = *(undefined1 (*) [32])(lVar36 + -0x60 + uVar38 * 4);
                        auVar58 = auVar85._0_16_;
                        auVar59 = vpcmpeqd_avx(auVar58,auVar74);
                        iVar16 = (int)uVar38;
                        if ((auVar59._0_4_ & 1) != 0) {
                          (&g_bsCur)[lVar42] = (uint)bVar57 + iVar16;
                        }
                        auVar59 = vpcmpeqd_avx(auVar58,auVar74);
                        if ((auVar59[4] & 1) != 0) {
                          (&g_bsCur)[lVar42] = bVar57 + 1 + iVar16;
                        }
                        auVar59 = vpcmpeqd_avx(auVar58,auVar74);
                        if ((auVar59[8] & 1) != 0) {
                          (&g_bsCur)[lVar42] = bVar57 + 2 + iVar16;
                        }
                        auVar59 = vpcmpeqd_avx(auVar58,auVar74);
                        if ((auVar59[0xc] & 1) != 0) {
                          (&g_bsCur)[lVar42] = bVar57 + 3 + iVar16;
                        }
                        auVar85 = vpcmpeqd_avx2(auVar85,auVar64);
                        if ((auVar85[0x10] & 1) != 0) {
                          (&g_bsCur)[lVar42] = bVar57 + 4 + iVar16;
                        }
                        if ((auVar85[0x14] & 1) != 0) {
                          (&g_bsCur)[lVar42] = bVar57 + 5 + iVar16;
                        }
                        if ((auVar85[0x18] & 1) != 0) {
                          (&g_bsCur)[lVar42] = bVar57 + 6 + iVar16;
                        }
                        if ((auVar85[0x1c] & 1) != 0) {
                          (&g_bsCur)[lVar42] = bVar57 + 7 + iVar16;
                        }
                        auVar85 = *(undefined1 (*) [32])(lVar36 + -0x40 + uVar38 * 4);
                        auVar58 = auVar85._0_16_;
                        auVar59 = vpcmpeqd_avx(auVar58,auVar74);
                        if ((auVar59._0_4_ & 1) != 0) {
                          (&g_bsCur)[lVar42] = bVar57 + 8 + iVar16;
                        }
                        auVar59 = vpcmpeqd_avx(auVar58,auVar74);
                        if ((auVar59[4] & 1) != 0) {
                          (&g_bsCur)[lVar42] = bVar57 + 9 + iVar16;
                        }
                        auVar2 = *(undefined1 (*) [32])(lVar36 + -0x20 + uVar38 * 4);
                        auVar3 = *(undefined1 (*) [32])(lVar36 + uVar38 * 4);
                        auVar59 = vpcmpeqd_avx(auVar58,auVar74);
                        if ((auVar59[8] & 1) != 0) {
                          (&g_bsCur)[lVar42] = bVar57 + 10 + iVar16;
                        }
                        auVar59 = vpcmpeqd_avx(auVar58,auVar74);
                        if ((auVar59[0xc] & 1) != 0) {
                          (&g_bsCur)[lVar42] = bVar57 + 0xb + iVar16;
                        }
                        auVar85 = vpcmpeqd_avx2(auVar85,auVar64);
                        if ((auVar85[0x10] & 1) != 0) {
                          (&g_bsCur)[lVar42] = bVar57 + 0xc + iVar16;
                        }
                        if ((auVar85[0x14] & 1) != 0) {
                          (&g_bsCur)[lVar42] = bVar57 + 0xd + iVar16;
                        }
                        if ((auVar85[0x18] & 1) != 0) {
                          (&g_bsCur)[lVar42] = bVar57 + 0xe + iVar16;
                        }
                        if ((auVar85[0x1c] & 1) != 0) {
                          (&g_bsCur)[lVar42] = bVar57 + 0xf + iVar16;
                        }
                        auVar58 = auVar2._0_16_;
                        auVar59 = vpcmpeqd_avx(auVar58,auVar74);
                        if ((auVar59._0_4_ & 1) != 0) {
                          (&g_bsCur)[lVar42] = bVar57 + 0x10 + iVar16;
                        }
                        auVar59 = vpcmpeqd_avx(auVar58,auVar74);
                        if ((auVar59[4] & 1) != 0) {
                          (&g_bsCur)[lVar42] = bVar57 + 0x11 + iVar16;
                        }
                        auVar59 = vpcmpeqd_avx(auVar58,auVar74);
                        if ((auVar59[8] & 1) != 0) {
                          (&g_bsCur)[lVar42] = bVar57 + 0x12 + iVar16;
                        }
                        auVar59 = vpcmpeqd_avx(auVar58,auVar74);
                        if ((auVar59[0xc] & 1) != 0) {
                          (&g_bsCur)[lVar42] = bVar57 + 0x13 + iVar16;
                        }
                        auVar85 = vpcmpeqd_avx2(auVar2,auVar64);
                        if ((auVar85[0x10] & 1) != 0) {
                          (&g_bsCur)[lVar42] = bVar57 + 0x14 + iVar16;
                        }
                        if ((auVar85[0x14] & 1) != 0) {
                          (&g_bsCur)[lVar42] = bVar57 + 0x15 + iVar16;
                        }
                        if ((auVar85[0x18] & 1) != 0) {
                          (&g_bsCur)[lVar42] = bVar57 + 0x16 + iVar16;
                        }
                        if ((auVar85[0x1c] & 1) != 0) {
                          (&g_bsCur)[lVar42] = bVar57 + 0x17 + iVar16;
                        }
                        auVar58 = auVar3._0_16_;
                        auVar59 = vpcmpeqd_avx(auVar58,auVar74);
                        if ((auVar59._0_4_ & 1) != 0) {
                          (&g_bsCur)[lVar42] = bVar57 + 0x18 + iVar16;
                        }
                        auVar59 = vpcmpeqd_avx(auVar58,auVar74);
                        if ((auVar59[4] & 1) != 0) {
                          (&g_bsCur)[lVar42] = bVar57 + 0x19 + iVar16;
                        }
                        auVar59 = vpcmpeqd_avx(auVar58,auVar74);
                        if ((auVar59[8] & 1) != 0) {
                          (&g_bsCur)[lVar42] = bVar57 + 0x1a + iVar16;
                        }
                        auVar59 = vpcmpeqd_avx(auVar58,auVar74);
                        if ((auVar59[0xc] & 1) != 0) {
                          (&g_bsCur)[lVar42] = bVar57 + 0x1b + iVar16;
                        }
                        auVar85 = vpcmpeqd_avx2(auVar3,auVar64);
                        if ((auVar85[0x10] & 1) != 0) {
                          (&g_bsCur)[lVar42] = bVar57 + 0x1c + iVar16;
                        }
                        if ((auVar85[0x14] & 1) != 0) {
                          (&g_bsCur)[lVar42] = bVar57 + 0x1d + iVar16;
                        }
                        if ((auVar85[0x18] & 1) != 0) {
                          (&g_bsCur)[lVar42] = bVar57 + 0x1e + iVar16;
                        }
                        if ((auVar85[0x1c] & 1) != 0) {
                          (&g_bsCur)[lVar42] = bVar57 + 0x1f + iVar16;
                        }
                        uVar38 = uVar38 + 0x20;
                      } while (uVar53 != uVar38);
                      if ((uVar49 & 0x7fffffe0) == uVar49) goto LAB_001083f0;
                      uVar38 = uVar53;
                      if ((uVar27 & 0x1c) == 0) goto LAB_00108443;
                    }
                    uVar26 = *(undefined4 *)(lVar17 + uVar54 * 8);
                    auVar58._4_4_ = uVar26;
                    auVar58._0_4_ = uVar26;
                    auVar58._8_4_ = uVar26;
                    auVar58._12_4_ = uVar26;
                    uVar53 = (ulong)(uVar49 & 0x7ffffffc);
                    iVar16 = (int)uVar38 + (uint)(lVar42 == 0);
                    lVar34 = 0;
                    do {
                      auVar59 = vpcmpeqd_avx(auVar58,*(undefined1 (*) [16])
                                                      (puVar43 + lVar34 * 4 + uVar38 * 4));
                      iVar51 = (int)lVar34;
                      if ((auVar59._0_4_ & 1) != 0) {
                        (&g_bsCur)[lVar42] = iVar16 + iVar51;
                      }
                      if ((auVar59[4] & 1) != 0) {
                        (&g_bsCur)[lVar42] = iVar16 + 1 + iVar51;
                      }
                      if ((auVar59[8] & 1) != 0) {
                        (&g_bsCur)[lVar42] = iVar16 + 2 + iVar51;
                      }
                      if ((auVar59[0xc] & 1) != 0) {
                        (&g_bsCur)[lVar42] = iVar16 + 3 + iVar51;
                      }
                      lVar34 = lVar34 + 4;
                    } while (uVar53 - uVar38 != lVar34);
                    if ((uVar49 & 0x7ffffffc) == uVar49) goto LAB_001083f0;
                  }
LAB_00108443:
                  lVar34 = 0;
                  do {
                    if (*(int *)(puVar43 + lVar34 * 4 + uVar53 * 4) == *(int *)(lVar17 + uVar54 * 8)
                       ) {
                      (&g_bsCur)[lVar42] = (int)uVar53 + (uint)(lVar42 == 0) + (int)lVar34;
                    }
                    lVar34 = lVar34 + 1;
                  } while (uVar27 - uVar53 != lVar34);
                }
LAB_001083f0:
                lVar42 = lVar42 + 1;
                lVar36 = lVar36 + 0x80;
                puVar43 = puVar43 + 0x80;
              } while (lVar42 != 0x27);
              uVar54 = uVar54 + 1;
            } while (uVar54 != CONCAT44(0,uVar14));
          }
          local_78 = &local_b8;
          pbStack_70 = local_d8;
          uStack_68 = 1;
          uStack_64 = 0;
          uStack_60 = 0;
          uStack_5c = 0.0;
          uStack_58 = 0;
          uStack_54 = 0;
          uStack_50 = 0;
          uStack_4c = 0;
          uStack_48 = 0.0;
          uStack_44 = 0;
          uStack_40 = 0;
          uStack_38 = 0;
          local_b8 = local_168[0];
          uStack_b7 = local_168._1_7_;
          (*(code *)0x6faeea0)(&local_78);
        }
        lVar17 = 0;
        lVar36 = 0;
        do {
          iVar16 = *(int *)((long)&g_bsCur + lVar17);
          if (iVar16 < 0) {
            if ((int)lVar36 == 0) {
              iVar16 = 1;
            }
            else if ((int)lVar36 == 1) {
              iVar16 = 0;
            }
            else {
              iVar16 = *(int *)((long)&bs_scan_n + lVar17) / 2;
            }
            *(int *)((long)&g_bsCur + lVar17) = iVar16;
          }
          *(int *)((long)&g_bsVal + lVar17) = iVar16;
          lVar36 = lVar36 + 1;
          *(undefined4 *)((long)&g_bsN + lVar17) = *(undefined4 *)((long)&bs_scan_n + lVar17);
          lVar17 = lVar17 + 4;
        } while (lVar36 != 0x27);
      }
    }
    g_rev = g_rev + 1;
  }
LAB_001079da:
  iVar16 = g_mdlReq;
  if (g_mdl == 0 && g_mdlReq != 0) {
    g_mdlReq = 0;
    local_238._0_32_ = ZEXT1632(local_238._16_16_) << 0x80;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0.0;
    uStack_58 = 0;
    uStack_54 = 0;
    _local_108 = ZEXT816(0);
    _local_108 = ZEXT1632(_local_108);
    fStack_98 = 0.0;
    iStack_94 = 0;
    uStack_90 = 0;
    uStack_88 = 0;
    uStack_80 = 0;
    local_b8 = 0;
    uStack_b7 = 0;
    fStack_b0 = 0.0;
    uStack_ac = 0;
    puStack_a8 = (undefined1 *)0x0;
    uStack_a0._0_4_ = 0.0;
    uStack_a0._4_4_ = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0.0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    local_78 = &local_b8;
    pbStack_70 = local_108;
    (*(code *)0x707c1d0)(&local_78);
    local_1a8._0_16_ = local_108._0_16_;
    if (piStack_100 == (int *)0x0 && local_108 == (undefined1  [8])0x0) {
LAB_00107c6d:
      auVar87._8_4_ = DAT_001cce80;
      auVar87._0_8_ = DAT_001cce78;
      if (g_sndQueue == 0) {
        lVar17 = 0;
        g_sndQueue = -0x36df9354;
      }
      else {
        if (DAT_001ccdb4 != 0) goto LAB_0010936f;
LAB_001093ad:
        lVar17 = 1;
        DAT_001ccdb4 = -0x36df9354;
      }
    }
    else {
      uStack_c8 = 1;
      local_d8 = local_1a8._0_16_;
      uStack_68 = 3;
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0.0;
      uStack_58 = 0;
      uStack_54 = 0;
      local_b8 = 0;
      uStack_b7 = 0;
      fStack_b0 = 0.0;
      uStack_ac = 0;
      puStack_a8 = (undefined1 *)0x0;
      uStack_a0._0_4_ = 0.0;
      uStack_a0._4_4_ = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0.0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_38 = 0;
      local_78 = local_d8;
      pbStack_70 = &local_b8;
      (*(code *)0x6f5d2e0)(&local_78);
      auVar85 = _local_158;
      local_78 = local_158;
      pbStack_70 = local_238;
      uStack_68 = 3;
      DAT_001ccee0._0_4_ = (float)CONCAT71(uStack_b7,local_b8);
      DAT_001ccee0._4_4_ = (float)((uint7)uStack_b7 >> 0x18);
      _DAT_001ccee8 = fStack_b0;
      _local_158 = local_1a8._0_16_;
      auStack_148._8_8_ = auVar85._24_8_;
      auStack_148._0_8_ = 0;
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0.0;
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0.0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_38 = 0;
      (*(code *)0x6eeeb50)(&local_78);
      if (local_238._8_8_ != 0 || local_238._0_8_ != 0) goto LAB_00107c6d;
      uStack_68 = 0;
      _DAT_001cced0 = local_1a8._0_8_;
      _DAT_001cced8 = local_1a8._8_8_;
      _local_108 = ZEXT832(0) << 0x20;
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0.0;
      uStack_58 = 0;
      uStack_54 = 0;
      fStack_98 = 0.0;
      iStack_94 = 0;
      uStack_90 = SUB328(ZEXT832(0),4);
      uStack_88 = 0;
      uStack_80 = 0;
      local_b8 = 0;
      uStack_b7 = 0;
      fStack_b0 = 0.0;
      uStack_ac = 0;
      uStack_a0._0_4_ = 0.0;
      uStack_a0._4_4_ = 0;
      puStack_a8 = (undefined1 *)uStack_88;
      local_78 = &local_b8;
      pbStack_70 = local_108;
      uStack_50 = fStack_98;
      uStack_4c = iStack_94;
      uStack_48 = fStack_b0;
      uStack_44 = uStack_ac;
      uStack_40 = uStack_88;
      uStack_38 = uStack_80;
      local_208._0_16_ = ZEXT816(0) << 0x20;
      (*(code *)0x707c390)(&local_78);
      local_208._0_16_ = local_108._0_16_;
      if (iVar16 == 3) {
        auVar59 = ZEXT816(0x3f80000000000000);
        if (_DAT_0e0dbcb0 != 0) {
          uVar54 = *(ulong *)(_DAT_0e0dbcb0 + 0x50);
          auVar65._8_8_ = 0;
          auVar65._0_8_ = uVar54;
          fVar73 = (float)uVar54;
          auVar75._0_4_ = fVar73 * fVar73;
          fVar5 = (float)(uVar54 >> 0x20);
          auVar75._4_4_ = fVar5 * fVar5;
          auVar75._8_8_ = 0;
          auVar74 = vmovshdup_avx(auVar75);
          fVar73 = SQRT(fVar73 * fVar73 + auVar74._0_4_);
          if (0.01 <= fVar73) {
            auVar60._4_4_ = fVar73;
            auVar60._0_4_ = fVar73;
            auVar60._8_4_ = fVar73;
            auVar60._12_4_ = fVar73;
            auVar59 = vdivps_avx(auVar65,auVar60);
          }
        }
        auVar76._0_4_ = auVar59._0_4_ * 3.0 + (float)DAT_001ccee0;
        auVar76._4_4_ = auVar59._4_4_ * 3.0 + DAT_001ccee0._4_4_;
        auVar76._8_4_ = auVar59._8_4_ * 3.0 + 0.0;
        auVar76._12_4_ = auVar59._12_4_ * 3.0 + 0.0;
        uVar39 = vmovlps_avx(auVar76);
        DAT_001ccee0._0_4_ = (float)uVar39;
        DAT_001ccee0._4_4_ = (float)((ulong)uVar39 >> 0x20);
        DAT_001cce70 = 1;
LAB_00108cec:
        puVar22 = (ulong *)(kModels + (long)g_mdlIdx * 0x18 + 0x10);
LAB_00108d03:
        uVar54 = *puVar22;
        if (uVar54 != 0) {
          if (((local_1a8._8_8_ != 0 || local_1a8._0_8_ != 0) &&
              (lVar17 = (*(code *)0xaccc70)(local_1a8), lVar17 != 0)) &&
             (uVar54 == *(ulong *)(*(long *)(lVar17 + 0x20) + 0x60))) goto LAB_00109270;
          if (((local_208._8_8_ != 0 || local_208._0_8_ != 0) &&
              (lVar17 = (*(code *)0xaccc70)(local_208), lVar17 != 0)) &&
             (uVar54 == *(ulong *)(*(long *)(lVar17 + 0x20) + 0x60))) {
            iVar16 = become(local_208,0);
            if (iVar16 == 0) {
LAB_00109414:
              sound(6);
            }
            goto LAB_001094d5;
          }
          if (((DAT_001cceb8 != (byte *)0x0 || _DAT_001cceb0 != (byte *)0x0) &&
              (lVar17 = (*(code *)0xaccc70)(&DAT_001cceb0), lVar17 != 0)) &&
             (uVar54 == *(ulong *)(*(long *)(lVar17 + 0x20) + 0x60))) {
            if ((DAT_001cceb8 != (byte *)0x0 || _DAT_001cceb0 != (byte *)0x0) &&
               (lVar17 = (*(code *)0xaccc70)(&DAT_001cceb0), lVar17 != 0)) {
              local_78 = _DAT_001cceb0;
              pbStack_70 = DAT_001cceb8;
              iVar16 = become(&local_78,0);
              if (iVar16 == 0) goto LAB_00109414;
              _DAT_001cceb0 = ZEXT812(0);
              register0x0000120c = 0;
              goto LAB_001094d5;
            }
          }
          uStack_68 = 2;
          local_d8._8_8_ = 0;
          local_d8._0_8_ = uVar54;
          uStack_64 = 0;
          uStack_60 = 0;
          uStack_5c = 0.0;
          uStack_58 = 0;
          uStack_54 = 0;
          local_b8 = 0;
          uStack_b7 = 0;
          uStack_ac = 0;
          puStack_a8 = (undefined1 *)0x0;
          uStack_a0._0_4_ = 0.0;
          uStack_a0._4_4_ = 0;
          uStack_44 = 0;
          uStack_40 = 0;
          uStack_38 = 0;
          fStack_b0 = uStack_5c;
          local_78 = local_d8;
          pbStack_70 = &local_b8;
          uStack_50 = uStack_64;
          uStack_4c = uStack_60;
          uStack_48 = uStack_5c;
          (*(code *)0x70d1c90)(&local_78);
          if ((local_b8 & 1) != 0) {
            uStack_68 = 2;
            local_d8._8_8_ = 0;
            uStack_64 = 0;
            uStack_60 = 0;
            uStack_5c = 0.0;
            uStack_58 = 0;
            uStack_54 = 0;
            local_b8 = 0;
            uStack_b7 = 0;
            uStack_ac = 0;
            puStack_a8 = (undefined1 *)0x0;
            uStack_a0._0_4_ = 0.0;
            uStack_a0._4_4_ = 0;
            uStack_44 = 0;
            uStack_40 = 0;
            uStack_38 = 0;
            fStack_b0 = uStack_5c;
            local_78 = local_d8;
            pbStack_70 = &local_b8;
            uStack_50 = uStack_64;
            uStack_4c = uStack_60;
            uStack_48 = uStack_5c;
            (*(code *)0x70d2250)(&local_78);
            if ((local_b8 & 1) != 0) {
              uStack_68 = 2;
              local_d8._8_8_ = 0;
              uStack_64 = 0;
              uStack_60 = 0;
              uStack_5c = 0.0;
              uStack_58 = 0;
              uStack_54 = 0;
              local_b8 = 0;
              uStack_b7 = 0;
              uStack_ac = 0;
              puStack_a8 = (undefined1 *)0x0;
              uStack_a0._0_4_ = 0.0;
              uStack_a0._4_4_ = 0;
              uStack_44 = 0;
              uStack_40 = 0;
              uStack_38 = 0;
              fStack_b0 = uStack_5c;
              local_78 = local_d8;
              pbStack_70 = &local_b8;
              uStack_50 = uStack_64;
              uStack_4c = uStack_60;
              uStack_48 = uStack_5c;
              (*(code *)0x70d1e10)(&local_78);
              _g_mdl = 1;
              DAT_001cce74 = 0;
              DAT_001ccea0 = uVar54;
              goto LAB_001094d5;
            }
          }
        }
      }
      else {
        DAT_001cce70 = 0;
        if (iVar16 != 1) goto LAB_00108cec;
        if ((local_108 != (undefined1  [8])0x0 || piStack_100 != (int *)0x0) &&
           (lVar17 = (*(code *)0xaccc70)(local_208), lVar17 != 0)) {
          puVar22 = (ulong *)(*(long *)(lVar17 + 0x20) + 0x60);
          goto LAB_00108d03;
        }
      }
      auVar87._8_4_ = DAT_001cce80;
      auVar87._0_8_ = DAT_001cce78;
      if (g_sndQueue == 0) goto LAB_001093db;
      if (DAT_001ccdb4 == 0) goto LAB_001093ad;
      if (DAT_001ccdb8 != 0) goto joined_r0x00108ed7;
LAB_001093c4:
      lVar17 = 2;
      DAT_001ccdb8 = -0x36df9354;
    }
LAB_001094c2:
    DAT_001cce80 = auVar87._8_4_;
    DAT_001cce78 = auVar87._0_8_;
    (&g_sndDue)[lVar17] = g_frame + 2;
  }
  else {
    if (g_mdl == 3) {
      local_78 = local_158;
      pbStack_70 = local_108;
      uStack_68 = 2;
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0.0;
      uStack_58 = 0;
      uStack_54 = 0;
      _local_108 = ZEXT816(0);
      _local_108 = ZEXT1632(_local_108);
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0.0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_38 = 0;
      auStack_154._4_4_ = DAT_001cce80;
      _local_158 = DAT_001cce78;
      auStack_154._8_4_ = 0;
      (*(code *)0x6fadd30)(&local_78);
      if ((local_108[0] & 1) != 0) {
        _g_mdl = CONCAT44(DAT_001cce6c,2);
        goto LAB_001094d5;
      }
      DAT_001cce74 = DAT_001cce74 + 1;
      if (DAT_001cce74 < 0x12d) goto LAB_001094d5;
      (*(code *)0x2eee7d0)(&DAT_001cce78);
      auVar87._8_4_ = DAT_001cce80;
      auVar87._0_8_ = DAT_001cce78;
      if (DAT_001ccea0 != 0) {
        local_78 = local_d8;
        local_d8._8_8_ = 0;
        local_d8._0_8_ = DAT_001ccea0;
        goto LAB_00109334;
      }
      goto LAB_00109353;
    }
    if (g_mdl == 2) {
      uVar14 = 0;
      if ((ulong)_DAT_0e961804 != 0) {
        uVar54 = DAT_001ccea0;
        if (DAT_001ccea0 >> 0x20 == 0) {
          uVar54 = DAT_001ccea0 & 0xffffffff;
        }
        lVar17 = (uVar54 % (ulong)_DAT_0e961804) * 0x58;
        if (*(uint *)(lVar17 + 0xe96180c) != 0 &&
            (*(long *)(lVar17 + 0xe961820) != 0 && *(long *)(lVar17 + 0xe961810) != 0)) {
          uVar54 = 0;
          do {
            if (*(ulong *)(*(long *)(lVar17 + 0xe961810) + uVar54 * 8) == DAT_001ccea0) {
              uVar49 = *(uint *)(*(long *)(lVar17 + 0xe961820) + uVar54 * 4);
              if ((*(long *)(lVar17 + 0xe961830) == 0) || (*(uint *)(lVar17 + 0xe96182c) == 0))
              goto LAB_00108f1e;
              uVar14 = 0;
              uVar54 = 0;
              goto LAB_00108f06;
            }
            uVar54 = uVar54 + 1;
          } while (*(uint *)(lVar17 + 0xe96180c) != uVar54);
          uVar14 = 0;
        }
      }
      goto LAB_00108f31;
    }
    if (g_mdl == 1) {
      uStack_68 = 2;
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0.0;
      uStack_58 = 0;
      uStack_54 = 0;
      local_b8 = 0;
      uStack_b7 = 0;
      fStack_b0 = 0.0;
      uStack_ac = 0;
      puStack_a8 = (undefined1 *)0x0;
      uStack_a0._0_4_ = 0.0;
      uStack_a0._4_4_ = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0.0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_38 = 0;
      piStack_100 = (int *)0x0;
      local_108 = (undefined1  [8])DAT_001ccea0;
      local_78 = local_108;
      pbStack_70 = &local_b8;
      (*(code *)0x70d0cd0)(&local_78);
      auVar87._8_4_ = DAT_001cce80;
      auVar87._0_8_ = DAT_001cce78;
      if ((local_b8 & 1) == 0) {
        DAT_001cce74 = DAT_001cce74 + 1;
        if (300 < DAT_001cce74) {
LAB_00108c02:
          if (DAT_001ccea0 != 0) {
            piStack_100 = (int *)0x0;
            local_108 = (undefined1  [8])DAT_001ccea0;
            local_78 = local_108;
            goto LAB_00109334;
          }
          goto LAB_00109353;
        }
        if ((ushort)((ushort)(DAT_001cce74 * -0x1111) >> 1 |
                    (ushort)((DAT_001cce74 * -0x1111 & 1) != 0) << 0xf) < 0x889) {
          uStack_68 = 2;
          uStack_64 = 0;
          uStack_60 = 0;
          uStack_5c = 0.0;
          uStack_58 = 0;
          uStack_54 = 0;
          local_b8 = 0;
          uStack_b7 = 0;
          fStack_b0 = 0.0;
          uStack_ac = 0;
          puStack_a8 = (undefined1 *)0x0;
          uStack_a0._0_4_ = 0.0;
          uStack_a0._4_4_ = 0;
          uStack_50 = 0;
          uStack_4c = 0;
          uStack_48 = 0.0;
          uStack_44 = 0;
          uStack_40 = 0;
          uStack_38 = 0;
          piStack_100 = (int *)0x0;
          local_108 = (undefined1  [8])DAT_001ccea0;
          local_78 = local_108;
          pbStack_70 = &local_b8;
          (*(code *)0x70d1e10)(&local_78);
        }
      }
      else {
        auVar87 = (*(code *)0x2ec0430)(DAT_001ccea0,0);
        DAT_001cce80 = auVar87._8_4_;
        DAT_001cce78 = auVar87._0_8_;
        if (auVar87._0_4_ == 0) goto LAB_00108c02;
        local_78 = (byte *)0x0;
        pbStack_70 = (byte *)0x0;
        uStack_68 = 0;
        uStack_64 = 0;
        uStack_60 = 0;
        uStack_5c = 0.0;
        (*(code *)0x1d07e80)(&DAT_001cce78,0,model_tick_z);
        _g_mdl = CONCAT44(DAT_001cce6c,3);
        DAT_001cce74 = 0;
      }
    }
  }
  goto LAB_001094d5;
  while (bVar55 = uVar53 < 0x12, uVar53 = uVar38, bVar55) {
LAB_00107610:
    puVar43[uVar53] = cVar45;
    cVar45 = (&DAT_00144c81)[uVar53 + uVar41];
    uVar38 = uVar53 + 1;
    if (cVar45 == '\0') break;
  }
LAB_001074cd:
  puVar46 = puVar32 + uVar54 * 0x14;
  puVar46[uVar38] = 0;
LAB_001074da:
  *(undefined1 **)(g_wvOpts + uVar54 * 8 + (long)local_188 * 0x40) = puVar46;
  if (uVar49 == local_138._0_4_) {
    uVar27 = uVar54 & 0xffffffff;
  }
  uVar54 = uVar54 + 1;
  puVar43 = puVar43 + 0x14;
  if (uVar54 == CONCAT44(0,uVar14)) goto LAB_00107640;
  goto LAB_001074fd;
LAB_00107640:
  (&g_wv)[(long)local_188 * 10] = local_1b8._0_4_;
  *(uint *)(&DAT_001cd074 + (long)local_188 * 0x28) = uVar14;
  puVar40 = (undefined2 *)(g_wvName + (long)local_188 * 0x60);
  uVar14 = piVar19[2];
  cVar45 = (&kWdText)[uVar14];
  if (cVar45 != '\0') {
    uVar54 = 0;
    do {
      *(char *)((long)puVar40 + uVar54) = cVar45;
      cVar45 = (&DAT_00144c81)[uVar54 + uVar14];
      uVar53 = uVar54 + 1;
      if (cVar45 == '\0') break;
      bVar55 = uVar54 < 0x13;
      uVar54 = uVar53;
    } while (bVar55);
    puVar40 = (undefined2 *)((long)puVar40 + uVar53);
  }
  iVar16 = (int)local_110;
  *puVar40 = 0x203a;
  *(undefined1 *)(puVar40 + 1) = 0;
  wd_label(puVar40 + 1);
  (&g_wvCur)[(long)local_188] = (int)uVar27;
  (&g_wvVal)[(long)local_188] = (int)uVar27;
  uVar54 = (ulong)(iVar16 + 1);
LAB_00107167:
  uVar27 = local_118 + 1;
  if ((local_d8[0] & 1) == 0) goto LAB_001077b4;
  goto LAB_00107185;
  while (uVar54 = uVar54 + 1, *(uint *)(lVar17 + 0xe96182c) != uVar54) {
LAB_00108f06:
    if (((*(uint *)(*(long *)(lVar17 + 0xe961830) + uVar54 * 4) ^ uVar49) & 0x3fffff) == 0)
    goto LAB_00108f31;
  }
LAB_00108f1e:
  uVar14 = 0;
  if ((uVar49 & 0x3fffff) != 0x3fffff) {
    uVar14 = uVar49 & 0x3fffff;
  }
LAB_00108f31:
  if (DAT_001cce70 == 0) {
    fVar73 = 1.5;
  }
  else {
    fVar73 = 0.0;
  }
  if (_DAT_0e0dbcb0 == 0 || uVar14 == 0) {
    g_mdlRes._0_8_ = 0;
LAB_001092cb:
    iVar16 = DAT_001cce6c;
    _g_mdl = CONCAT44(DAT_001cce6c + 1,g_mdl);
    if (9 < iVar16) {
      (*(code *)0x2eee7d0)(&DAT_001cce78);
      auVar87._8_4_ = DAT_001cce80;
      auVar87._0_8_ = DAT_001cce78;
      if (DAT_001ccea0 != 0) {
        piStack_100 = (int *)0x0;
        local_108 = (undefined1  [8])DAT_001ccea0;
        local_78 = local_108;
LAB_00109334:
        DAT_001cce80 = auVar87._8_4_;
        DAT_001cce78 = auVar87._0_8_;
        pbStack_70 = &local_b8;
        uStack_a0._4_4_ = 0;
        uStack_a0._0_4_ = 0.0;
        puStack_a8 = (undefined1 *)0x0;
        uStack_ac = 0;
        fStack_b0 = 0.0;
        uStack_b7 = 0;
        local_b8 = 0;
        uStack_68 = 2;
        uStack_64 = 0;
        uStack_60 = 0;
        uStack_5c = 0.0;
        uStack_58 = 0;
        uStack_54 = 0;
        uStack_50 = 0;
        uStack_4c = 0;
        uStack_48 = 0.0;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        (*(code *)0x70d6590)(&local_78);
        auVar87._8_4_ = DAT_001cce80;
        auVar87._0_8_ = DAT_001cce78;
      }
LAB_00109353:
      _g_mdl = _g_mdl & 0xffffffff00000000;
      if (g_sndQueue == 0) {
LAB_001093db:
        lVar17 = 0;
        g_sndQueue = -0x36df9354;
      }
      else {
        if (DAT_001ccdb4 == 0) goto LAB_001093ad;
LAB_0010936f:
        if (DAT_001ccdb8 == 0) goto LAB_001093c4;
joined_r0x00108ed7:
        if (DAT_001ccdbc != 0) {
          uVar39 = 0xc9206cac;
          goto LAB_0010939c;
        }
        lVar17 = 3;
        DAT_001ccdbc = -0x36df9354;
      }
      goto LAB_001094c2;
    }
  }
  else {
    create_ped_p._64_4_ = fVar73 + (float)DAT_001ccee0;
    auVar66._4_4_ = _DAT_001ccee8;
    auVar66._0_4_ = DAT_001ccee0._4_4_;
    auVar66._8_8_ = 0;
    create_ped_p._80_4_ = 0;
    create_ped_p._112_8_ = 0;
    create_ped_p._128_8_ = 0;
    create_ped_p._136_8_ = 0;
    create_ped_p._144_8_ = 0;
    create_ped_p._152_8_ = 0;
    create_ped_p._168_8_ = 0;
    create_ped_p._176_8_ = 0;
    create_ped_p._184_8_ = 0;
    create_ped_p._192_8_ = 0;
    create_ped_p._200_8_ = 0;
    create_ped_p._208_8_ = 0;
    create_ped_p._216_8_ = 0;
    create_ped_p._224_8_ = 0;
    create_ped_p._232_8_ = 0;
    create_ped_p._240_8_ = 0;
    create_ped_p._248_8_ = 0;
    create_ped_p._256_8_ = 0;
    create_ped_p._272_8_ = 0;
    create_ped_p._280_8_ = 0;
    create_ped_p._288_8_ = 0;
    create_ped_p._304_8_ = 0;
    create_ped_p._312_8_ = 0;
    create_ped_p._320_8_ = 0;
    create_ped_p._328_8_ = 0;
    create_ped_p._336_8_ = 0;
    create_ped_p._344_4_ = 0;
    create_ped_p._364_4_ = 0;
    create_ped_p._368_8_ = 0;
    create_ped_p._376_8_ = 0;
    create_ped_p._384_8_ = 0;
    create_ped_p._392_8_ = 0;
    create_ped_p._400_8_ = 0;
    create_ped_p._408_8_ = 0;
    create_ped_p._416_8_ = 0;
    create_ped_p._424_8_ = 0;
    create_ped_p._432_8_ = 0;
    create_ped_p._440_8_ = 0;
    create_ped_p._448_8_ = 0;
    create_ped_p._456_8_ = 0;
    create_ped_p._464_8_ = 0;
    create_ped_p._472_8_ = 0;
    create_ped_p._480_8_ = 0;
    create_ped_p._488_8_ = 0;
    create_ped_p._496_8_ = 0;
    create_ped_p._504_8_ = 0;
    create_ped_p._512_8_ = 0;
    create_ped_p._520_8_ = 0;
    create_ped_p._528_8_ = 0;
    create_ped_p._536_8_ = 0;
    create_ped_p._544_8_ = 0;
    create_ped_p._552_8_ = 0;
    create_ped_p._560_8_ = 0;
    create_ped_p._568_8_ = 0;
    create_ped_p._576_8_ = 0;
    create_ped_p._584_8_ = 0;
    create_ped_p._592_8_ = 0;
    create_ped_p._600_8_ = 0;
    create_ped_p._608_8_ = 0;
    create_ped_p._616_8_ = 0;
    create_ped_p._624_8_ = 0;
    create_ped_p._632_8_ = 0;
    create_ped_p._640_8_ = 0;
    create_ped_p._648_8_ = 0;
    create_ped_p._656_8_ = 0;
    create_ped_p._664_8_ = 0;
    create_ped_p._672_8_ = 0;
    create_ped_p._680_8_ = 0;
    create_ped_p._688_8_ = 0;
    create_ped_p._696_8_ = 0;
    create_ped_p._704_8_ = 0;
    create_ped_p._712_8_ = 0;
    create_ped_p._720_8_ = 0;
    create_ped_p._728_8_ = 0;
    create_ped_p._736_8_ = 0;
    create_ped_p._744_8_ = 0;
    create_ped_p._752_8_ = 0;
    create_ped_p._760_8_ = 0;
    create_ped_p._768_8_ = 0;
    create_ped_p._776_8_ = 0;
    create_ped_p._784_8_ = 0;
    create_ped_p._792_8_ = 0;
    create_ped_p._800_8_ = 0;
    create_ped_p._808_8_ = 0;
    create_ped_p._816_8_ = 0;
    create_ped_p._824_8_ = 0;
    create_ped_p._832_8_ = 0;
    create_ped_p._840_8_ = 0;
    create_ped_p._848_8_ = 0;
    create_ped_p._856_8_ = 0;
    create_ped_p._864_8_ = 0;
    create_ped_p._872_8_ = 0;
    create_ped_p._880_8_ = 0;
    create_ped_p._888_8_ = 0;
    create_ped_p._896_8_ = 0;
    create_ped_p._904_8_ = 0;
    create_ped_p._912_8_ = 0;
    create_ped_p._920_8_ = 0;
    create_ped_p._928_8_ = 0;
    create_ped_p._936_8_ = 0;
    create_ped_p._944_8_ = 0;
    create_ped_p._952_8_ = 0;
    create_ped_p._960_8_ = 0;
    create_ped_p._968_8_ = 0;
    create_ped_p._976_8_ = 0;
    create_ped_p._984_8_ = 0;
    create_ped_p._992_8_ = 0;
    create_ped_p._1000_8_ = 0;
    create_ped_p._1008_8_ = 0;
    create_ped_p._1016_8_ = 0;
    auVar85 = *(undefined1 (*) [32])(_DAT_0e0dbcb0 + 0x40);
    create_ped_p._48_8_ = SUB328(*(undefined1 (*) [32])(_DAT_0e0dbcb0 + 0x50),0x10);
    create_ped_p._56_8_ = SUB328(*(undefined1 (*) [32])(_DAT_0e0dbcb0 + 0x50),0x18);
    create_ped_p._16_8_ = auVar85._0_8_;
    create_ped_p._24_8_ = auVar85._8_8_;
    create_ped_p._32_8_ = auVar85._16_8_;
    create_ped_p._40_8_ = auVar85._24_8_;
    uVar39 = vmovlps_avx(auVar66);
    create_ped_p._68_4_ = (undefined4)uVar39;
    create_ped_p._72_4_ = (undefined4)((ulong)uVar39 >> 0x20);
    create_ped_p._76_4_ = 0;
    create_ped_p._8_8_ = (ulong)uVar14 << 0x20;
    create_ped_p._84_4_ = (undefined4)DAT_001cce78;
    create_ped_p._88_4_ = (undefined4)((ulong)DAT_001cce78 >> 0x20);
    create_ped_p._92_4_ = DAT_001cce80;
    create_ped_p._120_8_ = 0xdffffffff;
    create_ped_p._160_8_ = 0x1000000000;
    create_ped_p._264_8_ = 0x1ffff00000000;
    create_ped_p._296_8_ = 0xffffffff0001ffff;
    create_ped_p._348_4_ = 0x1ffff;
    create_ped_p._352_4_ = 0;
    create_ped_p._356_4_ = 0x1ffff;
    create_ped_p._360_4_ = 0xffffffff;
    create_ped_p._0_8_ = 0x700000001;
    create_ped_p._8_2_ = 6;
    create_ped_p._96_8_ = 0x100000000;
    create_ped_p._104_8_ = 0x100;
    lVar17 = (*(code *)0x57a8970)(create_ped_p);
    if (lVar17 != 0) {
      (*(code *)0x23cd9a0)(lVar17,0,0);
    }
    if (create_ped_p._304_8_ != 0) {
      (*(code *)0x1c32910)(create_ped_p._304_8_,0x1d3190);
    }
    if ((ulong)create_ped_p._272_8_ >> 0x27 == 0 && 0x100000 < (ulong)create_ped_p._272_8_) {
      (**(code **)(*(long *)create_ped_p._272_8_ + 0x10))();
    }
    g_mdlRes._0_8_ = lVar17;
    if (lVar17 == 0) goto LAB_001092cb;
    (*(code *)0x2eee7d0)(&DAT_001cce78);
    auVar85 = _local_d8;
    local_d8._12_4_ = 0;
    local_d8._0_12_ = ZEXT812(0);
    _uStack_c8 = auVar85._16_16_;
    (*(code *)0xc962f0)(lVar17,local_d8,2);
    local_78 = local_108;
    g_mdlRes._8_8_ = local_d8._0_8_;
    g_mdlRes._16_8_ = local_d8._8_8_;
    pbStack_70 = &local_b8;
    local_b8 = 0;
    uStack_b7 = 0;
    fStack_b0 = 0.0;
    uStack_ac = 0;
    puStack_a8 = (undefined1 *)0x0;
    uStack_a0._0_4_ = 0.0;
    uStack_a0._4_4_ = 0;
    uStack_68 = 2;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    piStack_100 = (int *)0x0;
    local_108 = (undefined1  [8])DAT_001ccea0;
    uStack_5c = fStack_b0;
    uStack_50 = uStack_64;
    uStack_4c = uStack_60;
    uStack_48 = fStack_b0;
    (*(code *)0x70d6590)(&local_78);
    _g_mdl = _g_mdl & 0xffffffff00000000;
    if (DAT_001cce70 == 0) {
      iVar16 = become(local_d8,1);
      if (iVar16 != 0) goto LAB_001094d5;
      ped_delete(local_d8);
      goto LAB_00109414;
    }
LAB_00109270:
    auVar87._8_4_ = DAT_001cce80;
    auVar87._0_8_ = DAT_001cce78;
    if (g_sndQueue == 0) {
      puVar30 = &g_sndQueue;
      lVar17 = 0;
LAB_001094bc:
      *puVar30 = 0x45021b6f;
      auVar87._8_4_ = DAT_001cce80;
      auVar87._0_8_ = DAT_001cce78;
      goto LAB_001094c2;
    }
    if (DAT_001ccdb4 == 0) {
      puVar30 = &DAT_001ccdb4;
      lVar17 = 1;
      goto LAB_001094bc;
    }
    if (DAT_001ccdb8 == 0) {
      puVar30 = &DAT_001ccdb8;
      lVar17 = 2;
      goto LAB_001094bc;
    }
    if (DAT_001ccdbc == 0) {
      puVar30 = &DAT_001ccdbc;
      lVar17 = 3;
      goto LAB_001094bc;
    }
    uVar39 = 0x45021b6f;
LAB_0010939c:
    DAT_001cce80 = auVar87._8_4_;
    DAT_001cce78 = auVar87._0_8_;
    (*(code *)0x2312970)(0xc2c80000,0xd12ad40,uVar39,0xc39b8368,0,0);
  }
LAB_001094d5:
  lVar17 = 0x290;
  lVar36 = 0;
  while( true ) {
    plVar23 = (long *)(_DAT_9200000800 + 0x5000);
    if (_DAT_9200000800 == 0) {
      plVar23 = &g_pvLocal;
    }
    if (*plVar23 != 0x3156504858464700) {
      *plVar23 = 0;
      plVar23[1] = 0;
      plVar23[2] = 0;
      plVar23[3] = 0;
      plVar23[4] = 0;
      plVar23[5] = 0;
      plVar23[6] = 0;
      plVar23[7] = 0;
      plVar23[8] = 0;
      plVar23[9] = 0;
      plVar23[10] = 0;
      plVar23[0xb] = 0;
      plVar23[0xc] = 0;
      plVar23[0xd] = 0;
      plVar23[0xe] = 0;
      plVar23[0xf] = 0;
      plVar23[0x10] = 0;
      plVar23[0x11] = 0;
      plVar23[0x12] = 0;
      plVar23[0x13] = 0;
      plVar23[0x14] = 0;
      plVar23[0x15] = 0;
      plVar23[0x16] = 0;
      plVar23[0x17] = 0;
      plVar23[0x18] = 0;
      plVar23[0x19] = 0;
      plVar23[0x1a] = 0;
      plVar23[0x1b] = 0;
      plVar23[0x1c] = 0;
      plVar23[0x1d] = 0;
      plVar23[0x1e] = 0;
      plVar23[0x1f] = 0;
      plVar23[0x20] = 0;
      plVar23[0x21] = 0;
      plVar23[0x22] = 0;
      plVar23[0x23] = 0;
      plVar23[0x24] = 0;
      plVar23[0x25] = 0;
      plVar23[0x26] = 0;
      plVar23[0x27] = 0;
      plVar23[0x28] = 0;
      plVar23[0x29] = 0;
      plVar23[0x2a] = 0;
      plVar23[0x2b] = 0;
      plVar23[0x2c] = 0;
      plVar23[0x2d] = 0;
      plVar23[0x2e] = 0;
      plVar23[0x2f] = 0;
      plVar23[0x30] = 0;
      plVar23[0x31] = 0;
      plVar23[0x32] = 0;
      plVar23[0x33] = 0;
      plVar23[0x34] = 0;
      plVar23[0x35] = 0;
      plVar23[0x36] = 0;
      plVar23[0x37] = 0;
      plVar23[0x38] = 0;
      plVar23[0x39] = 0;
      plVar23[0x3a] = 0;
      plVar23[0x3b] = 0;
      plVar23[0x3c] = 0;
      plVar23[0x3d] = 0;
      plVar23[0x3e] = 0;
      plVar23[0x3f] = 0;
      plVar23[0x40] = 0;
      plVar23[0x41] = 0;
      plVar23[0x42] = 0;
      plVar23[0x43] = 0;
      plVar23[0x44] = 0;
      plVar23[0x45] = 0;
      plVar23[0x46] = 0;
      plVar23[0x47] = 0;
      plVar23[0x48] = 0;
      plVar23[0x49] = 0;
      plVar23[0x4a] = 0;
      plVar23[0x4b] = 0;
      plVar23[0x4c] = 0;
      plVar23[0x4d] = 0;
      plVar23[0x4e] = 0;
      plVar23[0x4f] = 0;
      plVar23[0x50] = 0;
      plVar23[0x51] = 0;
      plVar23[0x52] = 0;
      plVar23[0x53] = 0;
      plVar23[0x54] = 0;
      plVar23[0x55] = 0;
      plVar23[0x56] = 0;
      plVar23[0x57] = 0;
      plVar23[0x58] = 0;
      plVar23[0x59] = 0;
      plVar23[0x5a] = 0;
      plVar23[0x5b] = 0;
      plVar23[0x5c] = 0;
      plVar23[0x5d] = 0;
      plVar23[0x5e] = 0;
      plVar23[0x5f] = 0;
      plVar23[0x60] = 0;
      plVar23[0x61] = 0;
      plVar23[0x62] = 0;
      plVar23[99] = 0;
      plVar23[100] = 0;
      plVar23[0x65] = 0;
      plVar23[0x66] = 0;
      plVar23[0x67] = 0;
      plVar23[0x68] = 0;
      plVar23[0x69] = 0;
      plVar23[0x6a] = 0;
      plVar23[0x6b] = 0;
      plVar23[0x6c] = 0;
      plVar23[0x6d] = 0;
      plVar23[0x6e] = 0;
      plVar23[0x6f] = 0;
      plVar23[0x70] = 0;
      plVar23[0x71] = 0;
      plVar23[0x72] = 0;
      plVar23[0x73] = 0;
      plVar23[0x74] = 0;
      plVar23[0x75] = 0;
      plVar23[0x76] = 0;
      plVar23[0x77] = 0;
      plVar23[0x78] = 0;
      plVar23[0x79] = 0;
      plVar23[0x7a] = 0;
      plVar23[0x7b] = 0;
      plVar23[0x7c] = 0;
      plVar23[0x7d] = 0;
      plVar23[0x7e] = 0;
      plVar23[0x7f] = 0;
      plVar23[0x80] = 0;
      plVar23[0x81] = 0;
      plVar23[0x82] = 0;
      plVar23[0x83] = 0;
      plVar23[0x84] = 0;
      plVar23[0x85] = 0;
      plVar23[0x86] = 0;
      plVar23[0x87] = 0;
      plVar23[0x88] = 0;
      plVar23[0x89] = 0;
      plVar23[0x8a] = 0;
      plVar23[0x8b] = 0;
      plVar23[0x8c] = 0;
      plVar23[0x8d] = 0;
      plVar23[0x8e] = 0;
      plVar23[0x8f] = 0;
      plVar23[0x90] = 0;
      plVar23[0x91] = 0;
      plVar23[0x92] = 0;
      plVar23[0x93] = 0;
      plVar23[0x94] = 0;
      plVar23[0x95] = 0;
      plVar23[0x96] = 0;
      plVar23[0x97] = 0;
      plVar23[0x98] = 0;
      plVar23[0x99] = 0;
      plVar23[0x9a] = 0;
      plVar23[0x9b] = 0;
      plVar23[0x9c] = 0;
      plVar23[0x9d] = 0;
      plVar23[0x9e] = 0;
      plVar23[0x9f] = 0;
      plVar23[0xa0] = 0;
      plVar23[0xa1] = 0;
      plVar23[0xa2] = 0;
      plVar23[0xa3] = 0;
      plVar23[0xa4] = 0;
      plVar23[0xa5] = 0;
      plVar23[0xa6] = 0;
      plVar23[0xa7] = 0;
      *(undefined1 (*) [16])(plVar23 + 0xa8) = (undefined1  [16])0x0;
      *plVar23 = 0x3156504858464700;
    }
    if ((int)plVar23[1] <= lVar36) break;
    plVar23 = (long *)(_DAT_9200000800 + 0x5000);
    if (_DAT_9200000800 == 0) {
      plVar23 = &g_pvLocal;
    }
    if (*plVar23 != 0x3156504858464700) {
      *plVar23 = 0;
      plVar23[1] = 0;
      plVar23[2] = 0;
      plVar23[3] = 0;
      plVar23[4] = 0;
      plVar23[5] = 0;
      plVar23[6] = 0;
      plVar23[7] = 0;
      plVar23[8] = 0;
      plVar23[9] = 0;
      plVar23[10] = 0;
      plVar23[0xb] = 0;
      plVar23[0xc] = 0;
      plVar23[0xd] = 0;
      plVar23[0xe] = 0;
      plVar23[0xf] = 0;
      plVar23[0x10] = 0;
      plVar23[0x11] = 0;
      plVar23[0x12] = 0;
      plVar23[0x13] = 0;
      plVar23[0x14] = 0;
      plVar23[0x15] = 0;
      plVar23[0x16] = 0;
      plVar23[0x17] = 0;
      plVar23[0x18] = 0;
      plVar23[0x19] = 0;
      plVar23[0x1a] = 0;
      plVar23[0x1b] = 0;
      plVar23[0x1c] = 0;
      plVar23[0x1d] = 0;
      plVar23[0x1e] = 0;
      plVar23[0x1f] = 0;
      plVar23[0x20] = 0;
      plVar23[0x21] = 0;
      plVar23[0x22] = 0;
      plVar23[0x23] = 0;
      plVar23[0x24] = 0;
      plVar23[0x25] = 0;
      plVar23[0x26] = 0;
      plVar23[0x27] = 0;
      plVar23[0x28] = 0;
      plVar23[0x29] = 0;
      plVar23[0x2a] = 0;
      plVar23[0x2b] = 0;
      plVar23[0x2c] = 0;
      plVar23[0x2d] = 0;
      plVar23[0x2e] = 0;
      plVar23[0x2f] = 0;
      plVar23[0x30] = 0;
      plVar23[0x31] = 0;
      plVar23[0x32] = 0;
      plVar23[0x33] = 0;
      plVar23[0x34] = 0;
      plVar23[0x35] = 0;
      plVar23[0x36] = 0;
      plVar23[0x37] = 0;
      plVar23[0x38] = 0;
      plVar23[0x39] = 0;
      plVar23[0x3a] = 0;
      plVar23[0x3b] = 0;
      plVar23[0x3c] = 0;
      plVar23[0x3d] = 0;
      plVar23[0x3e] = 0;
      plVar23[0x3f] = 0;
      plVar23[0x40] = 0;
      plVar23[0x41] = 0;
      plVar23[0x42] = 0;
      plVar23[0x43] = 0;
      plVar23[0x44] = 0;
      plVar23[0x45] = 0;
      plVar23[0x46] = 0;
      plVar23[0x47] = 0;
      plVar23[0x48] = 0;
      plVar23[0x49] = 0;
      plVar23[0x4a] = 0;
      plVar23[0x4b] = 0;
      plVar23[0x4c] = 0;
      plVar23[0x4d] = 0;
      plVar23[0x4e] = 0;
      plVar23[0x4f] = 0;
      plVar23[0x50] = 0;
      plVar23[0x51] = 0;
      plVar23[0x52] = 0;
      plVar23[0x53] = 0;
      plVar23[0x54] = 0;
      plVar23[0x55] = 0;
      plVar23[0x56] = 0;
      plVar23[0x57] = 0;
      plVar23[0x58] = 0;
      plVar23[0x59] = 0;
      plVar23[0x5a] = 0;
      plVar23[0x5b] = 0;
      plVar23[0x5c] = 0;
      plVar23[0x5d] = 0;
      plVar23[0x5e] = 0;
      plVar23[0x5f] = 0;
      plVar23[0x60] = 0;
      plVar23[0x61] = 0;
      plVar23[0x62] = 0;
      plVar23[99] = 0;
      plVar23[100] = 0;
      plVar23[0x65] = 0;
      plVar23[0x66] = 0;
      plVar23[0x67] = 0;
      plVar23[0x68] = 0;
      plVar23[0x69] = 0;
      plVar23[0x6a] = 0;
      plVar23[0x6b] = 0;
      plVar23[0x6c] = 0;
      plVar23[0x6d] = 0;
      plVar23[0x6e] = 0;
      plVar23[0x6f] = 0;
      plVar23[0x70] = 0;
      plVar23[0x71] = 0;
      plVar23[0x72] = 0;
      plVar23[0x73] = 0;
      plVar23[0x74] = 0;
      plVar23[0x75] = 0;
      plVar23[0x76] = 0;
      plVar23[0x77] = 0;
      plVar23[0x78] = 0;
      plVar23[0x79] = 0;
      plVar23[0x7a] = 0;
      plVar23[0x7b] = 0;
      plVar23[0x7c] = 0;
      plVar23[0x7d] = 0;
      plVar23[0x7e] = 0;
      plVar23[0x7f] = 0;
      plVar23[0x80] = 0;
      plVar23[0x81] = 0;
      plVar23[0x82] = 0;
      plVar23[0x83] = 0;
      plVar23[0x84] = 0;
      plVar23[0x85] = 0;
      plVar23[0x86] = 0;
      plVar23[0x87] = 0;
      plVar23[0x88] = 0;
      plVar23[0x89] = 0;
      plVar23[0x8a] = 0;
      plVar23[0x8b] = 0;
      plVar23[0x8c] = 0;
      plVar23[0x8d] = 0;
      plVar23[0x8e] = 0;
      plVar23[0x8f] = 0;
      plVar23[0x90] = 0;
      plVar23[0x91] = 0;
      plVar23[0x92] = 0;
      plVar23[0x93] = 0;
      plVar23[0x94] = 0;
      plVar23[0x95] = 0;
      plVar23[0x96] = 0;
      plVar23[0x97] = 0;
      plVar23[0x98] = 0;
      plVar23[0x99] = 0;
      plVar23[0x9a] = 0;
      plVar23[0x9b] = 0;
      plVar23[0x9c] = 0;
      plVar23[0x9d] = 0;
      plVar23[0x9e] = 0;
      plVar23[0x9f] = 0;
      plVar23[0xa0] = 0;
      plVar23[0xa1] = 0;
      plVar23[0xa2] = 0;
      plVar23[0xa3] = 0;
      plVar23[0xa4] = 0;
      plVar23[0xa5] = 0;
      plVar23[0xa6] = 0;
      plVar23[0xa7] = 0;
      *(undefined1 (*) [16])(plVar23 + 0xa8) = (undefined1  [16])0x0;
      *plVar23 = 0x3156504858464700;
    }
    iVar16 = (int)plVar23[lVar36 * 5 + 5];
    if (iVar16 != 0) {
      plVar23 = (long *)(_DAT_9200000800 + 0x5000);
      if (_DAT_9200000800 == 0) {
        plVar23 = &g_pvLocal;
      }
      if (*plVar23 != 0x3156504858464700) {
        *plVar23 = 0;
        plVar23[1] = 0;
        plVar23[2] = 0;
        plVar23[3] = 0;
        plVar23[4] = 0;
        plVar23[5] = 0;
        plVar23[6] = 0;
        plVar23[7] = 0;
        plVar23[8] = 0;
        plVar23[9] = 0;
        plVar23[10] = 0;
        plVar23[0xb] = 0;
        plVar23[0xc] = 0;
        plVar23[0xd] = 0;
        plVar23[0xe] = 0;
        plVar23[0xf] = 0;
        plVar23[0x10] = 0;
        plVar23[0x11] = 0;
        plVar23[0x12] = 0;
        plVar23[0x13] = 0;
        plVar23[0x14] = 0;
        plVar23[0x15] = 0;
        plVar23[0x16] = 0;
        plVar23[0x17] = 0;
        plVar23[0x18] = 0;
        plVar23[0x19] = 0;
        plVar23[0x1a] = 0;
        plVar23[0x1b] = 0;
        plVar23[0x1c] = 0;
        plVar23[0x1d] = 0;
        plVar23[0x1e] = 0;
        plVar23[0x1f] = 0;
        plVar23[0x20] = 0;
        plVar23[0x21] = 0;
        plVar23[0x22] = 0;
        plVar23[0x23] = 0;
        plVar23[0x24] = 0;
        plVar23[0x25] = 0;
        plVar23[0x26] = 0;
        plVar23[0x27] = 0;
        plVar23[0x28] = 0;
        plVar23[0x29] = 0;
        plVar23[0x2a] = 0;
        plVar23[0x2b] = 0;
        plVar23[0x2c] = 0;
        plVar23[0x2d] = 0;
        plVar23[0x2e] = 0;
        plVar23[0x2f] = 0;
        plVar23[0x30] = 0;
        plVar23[0x31] = 0;
        plVar23[0x32] = 0;
        plVar23[0x33] = 0;
        plVar23[0x34] = 0;
        plVar23[0x35] = 0;
        plVar23[0x36] = 0;
        plVar23[0x37] = 0;
        plVar23[0x38] = 0;
        plVar23[0x39] = 0;
        plVar23[0x3a] = 0;
        plVar23[0x3b] = 0;
        plVar23[0x3c] = 0;
        plVar23[0x3d] = 0;
        plVar23[0x3e] = 0;
        plVar23[0x3f] = 0;
        plVar23[0x40] = 0;
        plVar23[0x41] = 0;
        plVar23[0x42] = 0;
        plVar23[0x43] = 0;
        plVar23[0x44] = 0;
        plVar23[0x45] = 0;
        plVar23[0x46] = 0;
        plVar23[0x47] = 0;
        plVar23[0x48] = 0;
        plVar23[0x49] = 0;
        plVar23[0x4a] = 0;
        plVar23[0x4b] = 0;
        plVar23[0x4c] = 0;
        plVar23[0x4d] = 0;
        plVar23[0x4e] = 0;
        plVar23[0x4f] = 0;
        plVar23[0x50] = 0;
        plVar23[0x51] = 0;
        plVar23[0x52] = 0;
        plVar23[0x53] = 0;
        plVar23[0x54] = 0;
        plVar23[0x55] = 0;
        plVar23[0x56] = 0;
        plVar23[0x57] = 0;
        plVar23[0x58] = 0;
        plVar23[0x59] = 0;
        plVar23[0x5a] = 0;
        plVar23[0x5b] = 0;
        plVar23[0x5c] = 0;
        plVar23[0x5d] = 0;
        plVar23[0x5e] = 0;
        plVar23[0x5f] = 0;
        plVar23[0x60] = 0;
        plVar23[0x61] = 0;
        plVar23[0x62] = 0;
        plVar23[99] = 0;
        plVar23[100] = 0;
        plVar23[0x65] = 0;
        plVar23[0x66] = 0;
        plVar23[0x67] = 0;
        plVar23[0x68] = 0;
        plVar23[0x69] = 0;
        plVar23[0x6a] = 0;
        plVar23[0x6b] = 0;
        plVar23[0x6c] = 0;
        plVar23[0x6d] = 0;
        plVar23[0x6e] = 0;
        plVar23[0x6f] = 0;
        plVar23[0x70] = 0;
        plVar23[0x71] = 0;
        plVar23[0x72] = 0;
        plVar23[0x73] = 0;
        plVar23[0x74] = 0;
        plVar23[0x75] = 0;
        plVar23[0x76] = 0;
        plVar23[0x77] = 0;
        plVar23[0x78] = 0;
        plVar23[0x79] = 0;
        plVar23[0x7a] = 0;
        plVar23[0x7b] = 0;
        plVar23[0x7c] = 0;
        plVar23[0x7d] = 0;
        plVar23[0x7e] = 0;
        plVar23[0x7f] = 0;
        plVar23[0x80] = 0;
        plVar23[0x81] = 0;
        plVar23[0x82] = 0;
        plVar23[0x83] = 0;
        plVar23[0x84] = 0;
        plVar23[0x85] = 0;
        plVar23[0x86] = 0;
        plVar23[0x87] = 0;
        plVar23[0x88] = 0;
        plVar23[0x89] = 0;
        plVar23[0x8a] = 0;
        plVar23[0x8b] = 0;
        plVar23[0x8c] = 0;
        plVar23[0x8d] = 0;
        plVar23[0x8e] = 0;
        plVar23[0x8f] = 0;
        plVar23[0x90] = 0;
        plVar23[0x91] = 0;
        plVar23[0x92] = 0;
        plVar23[0x93] = 0;
        plVar23[0x94] = 0;
        plVar23[0x95] = 0;
        plVar23[0x96] = 0;
        plVar23[0x97] = 0;
        plVar23[0x98] = 0;
        plVar23[0x99] = 0;
        plVar23[0x9a] = 0;
        plVar23[0x9b] = 0;
        plVar23[0x9c] = 0;
        plVar23[0x9d] = 0;
        plVar23[0x9e] = 0;
        plVar23[0x9f] = 0;
        plVar23[0xa0] = 0;
        plVar23[0xa1] = 0;
        plVar23[0xa2] = 0;
        plVar23[0xa3] = 0;
        plVar23[0xa4] = 0;
        plVar23[0xa5] = 0;
        plVar23[0xa6] = 0;
        plVar23[0xa7] = 0;
        *(undefined1 (*) [16])(plVar23 + 0xa8) = (undefined1  [16])0x0;
        *plVar23 = 0x3156504858464700;
      }
      if (*(int *)((long)plVar23 + lVar36 * 4 + 0x510) != iVar16) {
        local_78 = (byte *)0xffffffff00000000;
        pcVar24 = (char *)(*(code *)0x3d1dc90)(&local_78,iVar16);
        if ((pcVar24 == (char *)0x0) || (cVar45 = *pcVar24, cVar45 == '\0')) {
          uVar54 = 0;
        }
        else {
          uVar27 = 0;
          lVar42 = lVar17;
          do {
            lVar34 = lVar42;
            plVar23 = (long *)(_DAT_9200000800 + 0x5000);
            if (_DAT_9200000800 == 0) {
              plVar23 = &g_pvLocal;
            }
            if (*plVar23 != 0x3156504858464700) {
              *plVar23 = 0;
              plVar23[1] = 0;
              plVar23[2] = 0;
              plVar23[3] = 0;
              plVar23[4] = 0;
              plVar23[5] = 0;
              plVar23[6] = 0;
              plVar23[7] = 0;
              plVar23[8] = 0;
              plVar23[9] = 0;
              plVar23[10] = 0;
              plVar23[0xb] = 0;
              plVar23[0xc] = 0;
              plVar23[0xd] = 0;
              plVar23[0xe] = 0;
              plVar23[0xf] = 0;
              plVar23[0x10] = 0;
              plVar23[0x11] = 0;
              plVar23[0x12] = 0;
              plVar23[0x13] = 0;
              plVar23[0x14] = 0;
              plVar23[0x15] = 0;
              plVar23[0x16] = 0;
              plVar23[0x17] = 0;
              plVar23[0x18] = 0;
              plVar23[0x19] = 0;
              plVar23[0x1a] = 0;
              plVar23[0x1b] = 0;
              plVar23[0x1c] = 0;
              plVar23[0x1d] = 0;
              plVar23[0x1e] = 0;
              plVar23[0x1f] = 0;
              plVar23[0x20] = 0;
              plVar23[0x21] = 0;
              plVar23[0x22] = 0;
              plVar23[0x23] = 0;
              plVar23[0x24] = 0;
              plVar23[0x25] = 0;
              plVar23[0x26] = 0;
              plVar23[0x27] = 0;
              plVar23[0x28] = 0;
              plVar23[0x29] = 0;
              plVar23[0x2a] = 0;
              plVar23[0x2b] = 0;
              plVar23[0x2c] = 0;
              plVar23[0x2d] = 0;
              plVar23[0x2e] = 0;
              plVar23[0x2f] = 0;
              plVar23[0x30] = 0;
              plVar23[0x31] = 0;
              plVar23[0x32] = 0;
              plVar23[0x33] = 0;
              plVar23[0x34] = 0;
              plVar23[0x35] = 0;
              plVar23[0x36] = 0;
              plVar23[0x37] = 0;
              plVar23[0x38] = 0;
              plVar23[0x39] = 0;
              plVar23[0x3a] = 0;
              plVar23[0x3b] = 0;
              plVar23[0x3c] = 0;
              plVar23[0x3d] = 0;
              plVar23[0x3e] = 0;
              plVar23[0x3f] = 0;
              plVar23[0x40] = 0;
              plVar23[0x41] = 0;
              plVar23[0x42] = 0;
              plVar23[0x43] = 0;
              plVar23[0x44] = 0;
              plVar23[0x45] = 0;
              plVar23[0x46] = 0;
              plVar23[0x47] = 0;
              plVar23[0x48] = 0;
              plVar23[0x49] = 0;
              plVar23[0x4a] = 0;
              plVar23[0x4b] = 0;
              plVar23[0x4c] = 0;
              plVar23[0x4d] = 0;
              plVar23[0x4e] = 0;
              plVar23[0x4f] = 0;
              plVar23[0x50] = 0;
              plVar23[0x51] = 0;
              plVar23[0x52] = 0;
              plVar23[0x53] = 0;
              plVar23[0x54] = 0;
              plVar23[0x55] = 0;
              plVar23[0x56] = 0;
              plVar23[0x57] = 0;
              plVar23[0x58] = 0;
              plVar23[0x59] = 0;
              plVar23[0x5a] = 0;
              plVar23[0x5b] = 0;
              plVar23[0x5c] = 0;
              plVar23[0x5d] = 0;
              plVar23[0x5e] = 0;
              plVar23[0x5f] = 0;
              plVar23[0x60] = 0;
              plVar23[0x61] = 0;
              plVar23[0x62] = 0;
              plVar23[99] = 0;
              plVar23[100] = 0;
              plVar23[0x65] = 0;
              plVar23[0x66] = 0;
              plVar23[0x67] = 0;
              plVar23[0x68] = 0;
              plVar23[0x69] = 0;
              plVar23[0x6a] = 0;
              plVar23[0x6b] = 0;
              plVar23[0x6c] = 0;
              plVar23[0x6d] = 0;
              plVar23[0x6e] = 0;
              plVar23[0x6f] = 0;
              plVar23[0x70] = 0;
              plVar23[0x71] = 0;
              plVar23[0x72] = 0;
              plVar23[0x73] = 0;
              plVar23[0x74] = 0;
              plVar23[0x75] = 0;
              plVar23[0x76] = 0;
              plVar23[0x77] = 0;
              plVar23[0x78] = 0;
              plVar23[0x79] = 0;
              plVar23[0x7a] = 0;
              plVar23[0x7b] = 0;
              plVar23[0x7c] = 0;
              plVar23[0x7d] = 0;
              plVar23[0x7e] = 0;
              plVar23[0x7f] = 0;
              plVar23[0x80] = 0;
              plVar23[0x81] = 0;
              plVar23[0x82] = 0;
              plVar23[0x83] = 0;
              plVar23[0x84] = 0;
              plVar23[0x85] = 0;
              plVar23[0x86] = 0;
              plVar23[0x87] = 0;
              plVar23[0x88] = 0;
              plVar23[0x89] = 0;
              plVar23[0x8a] = 0;
              plVar23[0x8b] = 0;
              plVar23[0x8c] = 0;
              plVar23[0x8d] = 0;
              plVar23[0x8e] = 0;
              plVar23[0x8f] = 0;
              plVar23[0x90] = 0;
              plVar23[0x91] = 0;
              plVar23[0x92] = 0;
              plVar23[0x93] = 0;
              plVar23[0x94] = 0;
              plVar23[0x95] = 0;
              plVar23[0x96] = 0;
              plVar23[0x97] = 0;
              plVar23[0x98] = 0;
              plVar23[0x99] = 0;
              plVar23[0x9a] = 0;
              plVar23[0x9b] = 0;
              plVar23[0x9c] = 0;
              plVar23[0x9d] = 0;
              plVar23[0x9e] = 0;
              plVar23[0x9f] = 0;
              plVar23[0xa0] = 0;
              plVar23[0xa1] = 0;
              plVar23[0xa2] = 0;
              plVar23[0xa3] = 0;
              plVar23[0xa4] = 0;
              plVar23[0xa5] = 0;
              plVar23[0xa6] = 0;
              plVar23[0xa7] = 0;
              *(undefined1 (*) [16])(plVar23 + 0xa8) = (undefined1  [16])0x0;
              *plVar23 = 0x3156504858464700;
            }
            *(char *)((long)plVar23 + uVar27 + lVar17) = cVar45;
            uVar54 = uVar27 + 1;
            cVar45 = pcVar24[uVar27 + 1];
          } while ((cVar45 != '\0') &&
                  (bVar55 = uVar27 < 0x26, uVar27 = uVar54, lVar42 = lVar34 + 1, bVar55));
          do {
            if (pcVar24[uVar54] == '\0') goto LAB_00109d31;
            plVar23 = (long *)(_DAT_9200000800 + 0x5000);
            if (_DAT_9200000800 == 0) {
              plVar23 = &g_pvLocal;
            }
            if (*plVar23 != 0x3156504858464700) {
              *plVar23 = 0;
              plVar23[1] = 0;
              plVar23[2] = 0;
              plVar23[3] = 0;
              plVar23[4] = 0;
              plVar23[5] = 0;
              plVar23[6] = 0;
              plVar23[7] = 0;
              plVar23[8] = 0;
              plVar23[9] = 0;
              plVar23[10] = 0;
              plVar23[0xb] = 0;
              plVar23[0xc] = 0;
              plVar23[0xd] = 0;
              plVar23[0xe] = 0;
              plVar23[0xf] = 0;
              plVar23[0x10] = 0;
              plVar23[0x11] = 0;
              plVar23[0x12] = 0;
              plVar23[0x13] = 0;
              plVar23[0x14] = 0;
              plVar23[0x15] = 0;
              plVar23[0x16] = 0;
              plVar23[0x17] = 0;
              plVar23[0x18] = 0;
              plVar23[0x19] = 0;
              plVar23[0x1a] = 0;
              plVar23[0x1b] = 0;
              plVar23[0x1c] = 0;
              plVar23[0x1d] = 0;
              plVar23[0x1e] = 0;
              plVar23[0x1f] = 0;
              plVar23[0x20] = 0;
              plVar23[0x21] = 0;
              plVar23[0x22] = 0;
              plVar23[0x23] = 0;
              plVar23[0x24] = 0;
              plVar23[0x25] = 0;
              plVar23[0x26] = 0;
              plVar23[0x27] = 0;
              plVar23[0x28] = 0;
              plVar23[0x29] = 0;
              plVar23[0x2a] = 0;
              plVar23[0x2b] = 0;
              plVar23[0x2c] = 0;
              plVar23[0x2d] = 0;
              plVar23[0x2e] = 0;
              plVar23[0x2f] = 0;
              plVar23[0x30] = 0;
              plVar23[0x31] = 0;
              plVar23[0x32] = 0;
              plVar23[0x33] = 0;
              plVar23[0x34] = 0;
              plVar23[0x35] = 0;
              plVar23[0x36] = 0;
              plVar23[0x37] = 0;
              plVar23[0x38] = 0;
              plVar23[0x39] = 0;
              plVar23[0x3a] = 0;
              plVar23[0x3b] = 0;
              plVar23[0x3c] = 0;
              plVar23[0x3d] = 0;
              plVar23[0x3e] = 0;
              plVar23[0x3f] = 0;
              plVar23[0x40] = 0;
              plVar23[0x41] = 0;
              plVar23[0x42] = 0;
              plVar23[0x43] = 0;
              plVar23[0x44] = 0;
              plVar23[0x45] = 0;
              plVar23[0x46] = 0;
              plVar23[0x47] = 0;
              plVar23[0x48] = 0;
              plVar23[0x49] = 0;
              plVar23[0x4a] = 0;
              plVar23[0x4b] = 0;
              plVar23[0x4c] = 0;
              plVar23[0x4d] = 0;
              plVar23[0x4e] = 0;
              plVar23[0x4f] = 0;
              plVar23[0x50] = 0;
              plVar23[0x51] = 0;
              plVar23[0x52] = 0;
              plVar23[0x53] = 0;
              plVar23[0x54] = 0;
              plVar23[0x55] = 0;
              plVar23[0x56] = 0;
              plVar23[0x57] = 0;
              plVar23[0x58] = 0;
              plVar23[0x59] = 0;
              plVar23[0x5a] = 0;
              plVar23[0x5b] = 0;
              plVar23[0x5c] = 0;
              plVar23[0x5d] = 0;
              plVar23[0x5e] = 0;
              plVar23[0x5f] = 0;
              plVar23[0x60] = 0;
              plVar23[0x61] = 0;
              plVar23[0x62] = 0;
              plVar23[99] = 0;
              plVar23[100] = 0;
              plVar23[0x65] = 0;
              plVar23[0x66] = 0;
              plVar23[0x67] = 0;
              plVar23[0x68] = 0;
              plVar23[0x69] = 0;
              plVar23[0x6a] = 0;
              plVar23[0x6b] = 0;
              plVar23[0x6c] = 0;
              plVar23[0x6d] = 0;
              plVar23[0x6e] = 0;
              plVar23[0x6f] = 0;
              plVar23[0x70] = 0;
              plVar23[0x71] = 0;
              plVar23[0x72] = 0;
              plVar23[0x73] = 0;
              plVar23[0x74] = 0;
              plVar23[0x75] = 0;
              plVar23[0x76] = 0;
              plVar23[0x77] = 0;
              plVar23[0x78] = 0;
              plVar23[0x79] = 0;
              plVar23[0x7a] = 0;
              plVar23[0x7b] = 0;
              plVar23[0x7c] = 0;
              plVar23[0x7d] = 0;
              plVar23[0x7e] = 0;
              plVar23[0x7f] = 0;
              plVar23[0x80] = 0;
              plVar23[0x81] = 0;
              plVar23[0x82] = 0;
              plVar23[0x83] = 0;
              plVar23[0x84] = 0;
              plVar23[0x85] = 0;
              plVar23[0x86] = 0;
              plVar23[0x87] = 0;
              plVar23[0x88] = 0;
              plVar23[0x89] = 0;
              plVar23[0x8a] = 0;
              plVar23[0x8b] = 0;
              plVar23[0x8c] = 0;
              plVar23[0x8d] = 0;
              plVar23[0x8e] = 0;
              plVar23[0x8f] = 0;
              plVar23[0x90] = 0;
              plVar23[0x91] = 0;
              plVar23[0x92] = 0;
              plVar23[0x93] = 0;
              plVar23[0x94] = 0;
              plVar23[0x95] = 0;
              plVar23[0x96] = 0;
              plVar23[0x97] = 0;
              plVar23[0x98] = 0;
              plVar23[0x99] = 0;
              plVar23[0x9a] = 0;
              plVar23[0x9b] = 0;
              plVar23[0x9c] = 0;
              plVar23[0x9d] = 0;
              plVar23[0x9e] = 0;
              plVar23[0x9f] = 0;
              plVar23[0xa0] = 0;
              plVar23[0xa1] = 0;
              plVar23[0xa2] = 0;
              plVar23[0xa3] = 0;
              plVar23[0xa4] = 0;
              plVar23[0xa5] = 0;
              plVar23[0xa6] = 0;
              plVar23[0xa7] = 0;
              *(undefined1 (*) [16])(plVar23 + 0xa8) = (undefined1  [16])0x0;
              *plVar23 = 0x3156504858464700;
            }
            if (-0x41 < *(char *)((long)plVar23 + lVar34)) {
              if (pcVar24[uVar54] != '\0') {
                plVar23 = (long *)(_DAT_9200000800 + 0x5000);
                if (_DAT_9200000800 == 0) {
                  plVar23 = &g_pvLocal;
                }
                if (*plVar23 != 0x3156504858464700) {
                  *plVar23 = 0;
                  plVar23[1] = 0;
                  plVar23[2] = 0;
                  plVar23[3] = 0;
                  plVar23[4] = 0;
                  plVar23[5] = 0;
                  plVar23[6] = 0;
                  plVar23[7] = 0;
                  plVar23[8] = 0;
                  plVar23[9] = 0;
                  plVar23[10] = 0;
                  plVar23[0xb] = 0;
                  plVar23[0xc] = 0;
                  plVar23[0xd] = 0;
                  plVar23[0xe] = 0;
                  plVar23[0xf] = 0;
                  plVar23[0x10] = 0;
                  plVar23[0x11] = 0;
                  plVar23[0x12] = 0;
                  plVar23[0x13] = 0;
                  plVar23[0x14] = 0;
                  plVar23[0x15] = 0;
                  plVar23[0x16] = 0;
                  plVar23[0x17] = 0;
                  plVar23[0x18] = 0;
                  plVar23[0x19] = 0;
                  plVar23[0x1a] = 0;
                  plVar23[0x1b] = 0;
                  plVar23[0x1c] = 0;
                  plVar23[0x1d] = 0;
                  plVar23[0x1e] = 0;
                  plVar23[0x1f] = 0;
                  plVar23[0x20] = 0;
                  plVar23[0x21] = 0;
                  plVar23[0x22] = 0;
                  plVar23[0x23] = 0;
                  plVar23[0x24] = 0;
                  plVar23[0x25] = 0;
                  plVar23[0x26] = 0;
                  plVar23[0x27] = 0;
                  plVar23[0x28] = 0;
                  plVar23[0x29] = 0;
                  plVar23[0x2a] = 0;
                  plVar23[0x2b] = 0;
                  plVar23[0x2c] = 0;
                  plVar23[0x2d] = 0;
                  plVar23[0x2e] = 0;
                  plVar23[0x2f] = 0;
                  plVar23[0x30] = 0;
                  plVar23[0x31] = 0;
                  plVar23[0x32] = 0;
                  plVar23[0x33] = 0;
                  plVar23[0x34] = 0;
                  plVar23[0x35] = 0;
                  plVar23[0x36] = 0;
                  plVar23[0x37] = 0;
                  plVar23[0x38] = 0;
                  plVar23[0x39] = 0;
                  plVar23[0x3a] = 0;
                  plVar23[0x3b] = 0;
                  plVar23[0x3c] = 0;
                  plVar23[0x3d] = 0;
                  plVar23[0x3e] = 0;
                  plVar23[0x3f] = 0;
                  plVar23[0x40] = 0;
                  plVar23[0x41] = 0;
                  plVar23[0x42] = 0;
                  plVar23[0x43] = 0;
                  plVar23[0x44] = 0;
                  plVar23[0x45] = 0;
                  plVar23[0x46] = 0;
                  plVar23[0x47] = 0;
                  plVar23[0x48] = 0;
                  plVar23[0x49] = 0;
                  plVar23[0x4a] = 0;
                  plVar23[0x4b] = 0;
                  plVar23[0x4c] = 0;
                  plVar23[0x4d] = 0;
                  plVar23[0x4e] = 0;
                  plVar23[0x4f] = 0;
                  plVar23[0x50] = 0;
                  plVar23[0x51] = 0;
                  plVar23[0x52] = 0;
                  plVar23[0x53] = 0;
                  plVar23[0x54] = 0;
                  plVar23[0x55] = 0;
                  plVar23[0x56] = 0;
                  plVar23[0x57] = 0;
                  plVar23[0x58] = 0;
                  plVar23[0x59] = 0;
                  plVar23[0x5a] = 0;
                  plVar23[0x5b] = 0;
                  plVar23[0x5c] = 0;
                  plVar23[0x5d] = 0;
                  plVar23[0x5e] = 0;
                  plVar23[0x5f] = 0;
                  plVar23[0x60] = 0;
                  plVar23[0x61] = 0;
                  plVar23[0x62] = 0;
                  plVar23[99] = 0;
                  plVar23[100] = 0;
                  plVar23[0x65] = 0;
                  plVar23[0x66] = 0;
                  plVar23[0x67] = 0;
                  plVar23[0x68] = 0;
                  plVar23[0x69] = 0;
                  plVar23[0x6a] = 0;
                  plVar23[0x6b] = 0;
                  plVar23[0x6c] = 0;
                  plVar23[0x6d] = 0;
                  plVar23[0x6e] = 0;
                  plVar23[0x6f] = 0;
                  plVar23[0x70] = 0;
                  plVar23[0x71] = 0;
                  plVar23[0x72] = 0;
                  plVar23[0x73] = 0;
                  plVar23[0x74] = 0;
                  plVar23[0x75] = 0;
                  plVar23[0x76] = 0;
                  plVar23[0x77] = 0;
                  plVar23[0x78] = 0;
                  plVar23[0x79] = 0;
                  plVar23[0x7a] = 0;
                  plVar23[0x7b] = 0;
                  plVar23[0x7c] = 0;
                  plVar23[0x7d] = 0;
                  plVar23[0x7e] = 0;
                  plVar23[0x7f] = 0;
                  plVar23[0x80] = 0;
                  plVar23[0x81] = 0;
                  plVar23[0x82] = 0;
                  plVar23[0x83] = 0;
                  plVar23[0x84] = 0;
                  plVar23[0x85] = 0;
                  plVar23[0x86] = 0;
                  plVar23[0x87] = 0;
                  plVar23[0x88] = 0;
                  plVar23[0x89] = 0;
                  plVar23[0x8a] = 0;
                  plVar23[0x8b] = 0;
                  plVar23[0x8c] = 0;
                  plVar23[0x8d] = 0;
                  plVar23[0x8e] = 0;
                  plVar23[0x8f] = 0;
                  plVar23[0x90] = 0;
                  plVar23[0x91] = 0;
                  plVar23[0x92] = 0;
                  plVar23[0x93] = 0;
                  plVar23[0x94] = 0;
                  plVar23[0x95] = 0;
                  plVar23[0x96] = 0;
                  plVar23[0x97] = 0;
                  plVar23[0x98] = 0;
                  plVar23[0x99] = 0;
                  plVar23[0x9a] = 0;
                  plVar23[0x9b] = 0;
                  plVar23[0x9c] = 0;
                  plVar23[0x9d] = 0;
                  plVar23[0x9e] = 0;
                  plVar23[0x9f] = 0;
                  plVar23[0xa0] = 0;
                  plVar23[0xa1] = 0;
                  plVar23[0xa2] = 0;
                  plVar23[0xa3] = 0;
                  plVar23[0xa4] = 0;
                  plVar23[0xa5] = 0;
                  plVar23[0xa6] = 0;
                  plVar23[0xa7] = 0;
                  *(undefined1 (*) [16])(plVar23 + 0xa8) = (undefined1  [16])0x0;
                  *plVar23 = 0x3156504858464700;
                }
                uVar54 = (uVar54 - 1) + (ulong)(*(byte *)((long)plVar23 + lVar34) < 0xc0);
              }
              goto LAB_00109d31;
            }
            lVar34 = lVar34 + -1;
            uVar54 = uVar54 - 1;
          } while (uVar54 != 0);
          uVar54 = 0;
        }
LAB_00109d31:
        plVar23 = (long *)(_DAT_9200000800 + 0x5000);
        if (_DAT_9200000800 == 0) {
          plVar23 = &g_pvLocal;
        }
        if (*plVar23 != 0x3156504858464700) {
          *plVar23 = 0;
          plVar23[1] = 0;
          plVar23[2] = 0;
          plVar23[3] = 0;
          plVar23[4] = 0;
          plVar23[5] = 0;
          plVar23[6] = 0;
          plVar23[7] = 0;
          plVar23[8] = 0;
          plVar23[9] = 0;
          plVar23[10] = 0;
          plVar23[0xb] = 0;
          plVar23[0xc] = 0;
          plVar23[0xd] = 0;
          plVar23[0xe] = 0;
          plVar23[0xf] = 0;
          plVar23[0x10] = 0;
          plVar23[0x11] = 0;
          plVar23[0x12] = 0;
          plVar23[0x13] = 0;
          plVar23[0x14] = 0;
          plVar23[0x15] = 0;
          plVar23[0x16] = 0;
          plVar23[0x17] = 0;
          plVar23[0x18] = 0;
          plVar23[0x19] = 0;
          plVar23[0x1a] = 0;
          plVar23[0x1b] = 0;
          plVar23[0x1c] = 0;
          plVar23[0x1d] = 0;
          plVar23[0x1e] = 0;
          plVar23[0x1f] = 0;
          plVar23[0x20] = 0;
          plVar23[0x21] = 0;
          plVar23[0x22] = 0;
          plVar23[0x23] = 0;
          plVar23[0x24] = 0;
          plVar23[0x25] = 0;
          plVar23[0x26] = 0;
          plVar23[0x27] = 0;
          plVar23[0x28] = 0;
          plVar23[0x29] = 0;
          plVar23[0x2a] = 0;
          plVar23[0x2b] = 0;
          plVar23[0x2c] = 0;
          plVar23[0x2d] = 0;
          plVar23[0x2e] = 0;
          plVar23[0x2f] = 0;
          plVar23[0x30] = 0;
          plVar23[0x31] = 0;
          plVar23[0x32] = 0;
          plVar23[0x33] = 0;
          plVar23[0x34] = 0;
          plVar23[0x35] = 0;
          plVar23[0x36] = 0;
          plVar23[0x37] = 0;
          plVar23[0x38] = 0;
          plVar23[0x39] = 0;
          plVar23[0x3a] = 0;
          plVar23[0x3b] = 0;
          plVar23[0x3c] = 0;
          plVar23[0x3d] = 0;
          plVar23[0x3e] = 0;
          plVar23[0x3f] = 0;
          plVar23[0x40] = 0;
          plVar23[0x41] = 0;
          plVar23[0x42] = 0;
          plVar23[0x43] = 0;
          plVar23[0x44] = 0;
          plVar23[0x45] = 0;
          plVar23[0x46] = 0;
          plVar23[0x47] = 0;
          plVar23[0x48] = 0;
          plVar23[0x49] = 0;
          plVar23[0x4a] = 0;
          plVar23[0x4b] = 0;
          plVar23[0x4c] = 0;
          plVar23[0x4d] = 0;
          plVar23[0x4e] = 0;
          plVar23[0x4f] = 0;
          plVar23[0x50] = 0;
          plVar23[0x51] = 0;
          plVar23[0x52] = 0;
          plVar23[0x53] = 0;
          plVar23[0x54] = 0;
          plVar23[0x55] = 0;
          plVar23[0x56] = 0;
          plVar23[0x57] = 0;
          plVar23[0x58] = 0;
          plVar23[0x59] = 0;
          plVar23[0x5a] = 0;
          plVar23[0x5b] = 0;
          plVar23[0x5c] = 0;
          plVar23[0x5d] = 0;
          plVar23[0x5e] = 0;
          plVar23[0x5f] = 0;
          plVar23[0x60] = 0;
          plVar23[0x61] = 0;
          plVar23[0x62] = 0;
          plVar23[99] = 0;
          plVar23[100] = 0;
          plVar23[0x65] = 0;
          plVar23[0x66] = 0;
          plVar23[0x67] = 0;
          plVar23[0x68] = 0;
          plVar23[0x69] = 0;
          plVar23[0x6a] = 0;
          plVar23[0x6b] = 0;
          plVar23[0x6c] = 0;
          plVar23[0x6d] = 0;
          plVar23[0x6e] = 0;
          plVar23[0x6f] = 0;
          plVar23[0x70] = 0;
          plVar23[0x71] = 0;
          plVar23[0x72] = 0;
          plVar23[0x73] = 0;
          plVar23[0x74] = 0;
          plVar23[0x75] = 0;
          plVar23[0x76] = 0;
          plVar23[0x77] = 0;
          plVar23[0x78] = 0;
          plVar23[0x79] = 0;
          plVar23[0x7a] = 0;
          plVar23[0x7b] = 0;
          plVar23[0x7c] = 0;
          plVar23[0x7d] = 0;
          plVar23[0x7e] = 0;
          plVar23[0x7f] = 0;
          plVar23[0x80] = 0;
          plVar23[0x81] = 0;
          plVar23[0x82] = 0;
          plVar23[0x83] = 0;
          plVar23[0x84] = 0;
          plVar23[0x85] = 0;
          plVar23[0x86] = 0;
          plVar23[0x87] = 0;
          plVar23[0x88] = 0;
          plVar23[0x89] = 0;
          plVar23[0x8a] = 0;
          plVar23[0x8b] = 0;
          plVar23[0x8c] = 0;
          plVar23[0x8d] = 0;
          plVar23[0x8e] = 0;
          plVar23[0x8f] = 0;
          plVar23[0x90] = 0;
          plVar23[0x91] = 0;
          plVar23[0x92] = 0;
          plVar23[0x93] = 0;
          plVar23[0x94] = 0;
          plVar23[0x95] = 0;
          plVar23[0x96] = 0;
          plVar23[0x97] = 0;
          plVar23[0x98] = 0;
          plVar23[0x99] = 0;
          plVar23[0x9a] = 0;
          plVar23[0x9b] = 0;
          plVar23[0x9c] = 0;
          plVar23[0x9d] = 0;
          plVar23[0x9e] = 0;
          plVar23[0x9f] = 0;
          plVar23[0xa0] = 0;
          plVar23[0xa1] = 0;
          plVar23[0xa2] = 0;
          plVar23[0xa3] = 0;
          plVar23[0xa4] = 0;
          plVar23[0xa5] = 0;
          plVar23[0xa6] = 0;
          plVar23[0xa7] = 0;
          *(undefined1 (*) [16])(plVar23 + 0xa8) = (undefined1  [16])0x0;
          *plVar23 = 0x3156504858464700;
        }
        *(undefined1 *)((long)plVar23 + (long)(int)uVar54 + 0x290 + lVar36 * 0x28) = 0;
        plVar23 = (long *)(_DAT_9200000800 + 0x5000);
        if (_DAT_9200000800 == 0) {
          plVar23 = &g_pvLocal;
        }
        if (*plVar23 != 0x3156504858464700) {
          *plVar23 = 0;
          plVar23[1] = 0;
          plVar23[2] = 0;
          plVar23[3] = 0;
          plVar23[4] = 0;
          plVar23[5] = 0;
          plVar23[6] = 0;
          plVar23[7] = 0;
          plVar23[8] = 0;
          plVar23[9] = 0;
          plVar23[10] = 0;
          plVar23[0xb] = 0;
          plVar23[0xc] = 0;
          plVar23[0xd] = 0;
          plVar23[0xe] = 0;
          plVar23[0xf] = 0;
          plVar23[0x10] = 0;
          plVar23[0x11] = 0;
          plVar23[0x12] = 0;
          plVar23[0x13] = 0;
          plVar23[0x14] = 0;
          plVar23[0x15] = 0;
          plVar23[0x16] = 0;
          plVar23[0x17] = 0;
          plVar23[0x18] = 0;
          plVar23[0x19] = 0;
          plVar23[0x1a] = 0;
          plVar23[0x1b] = 0;
          plVar23[0x1c] = 0;
          plVar23[0x1d] = 0;
          plVar23[0x1e] = 0;
          plVar23[0x1f] = 0;
          plVar23[0x20] = 0;
          plVar23[0x21] = 0;
          plVar23[0x22] = 0;
          plVar23[0x23] = 0;
          plVar23[0x24] = 0;
          plVar23[0x25] = 0;
          plVar23[0x26] = 0;
          plVar23[0x27] = 0;
          plVar23[0x28] = 0;
          plVar23[0x29] = 0;
          plVar23[0x2a] = 0;
          plVar23[0x2b] = 0;
          plVar23[0x2c] = 0;
          plVar23[0x2d] = 0;
          plVar23[0x2e] = 0;
          plVar23[0x2f] = 0;
          plVar23[0x30] = 0;
          plVar23[0x31] = 0;
          plVar23[0x32] = 0;
          plVar23[0x33] = 0;
          plVar23[0x34] = 0;
          plVar23[0x35] = 0;
          plVar23[0x36] = 0;
          plVar23[0x37] = 0;
          plVar23[0x38] = 0;
          plVar23[0x39] = 0;
          plVar23[0x3a] = 0;
          plVar23[0x3b] = 0;
          plVar23[0x3c] = 0;
          plVar23[0x3d] = 0;
          plVar23[0x3e] = 0;
          plVar23[0x3f] = 0;
          plVar23[0x40] = 0;
          plVar23[0x41] = 0;
          plVar23[0x42] = 0;
          plVar23[0x43] = 0;
          plVar23[0x44] = 0;
          plVar23[0x45] = 0;
          plVar23[0x46] = 0;
          plVar23[0x47] = 0;
          plVar23[0x48] = 0;
          plVar23[0x49] = 0;
          plVar23[0x4a] = 0;
          plVar23[0x4b] = 0;
          plVar23[0x4c] = 0;
          plVar23[0x4d] = 0;
          plVar23[0x4e] = 0;
          plVar23[0x4f] = 0;
          plVar23[0x50] = 0;
          plVar23[0x51] = 0;
          plVar23[0x52] = 0;
          plVar23[0x53] = 0;
          plVar23[0x54] = 0;
          plVar23[0x55] = 0;
          plVar23[0x56] = 0;
          plVar23[0x57] = 0;
          plVar23[0x58] = 0;
          plVar23[0x59] = 0;
          plVar23[0x5a] = 0;
          plVar23[0x5b] = 0;
          plVar23[0x5c] = 0;
          plVar23[0x5d] = 0;
          plVar23[0x5e] = 0;
          plVar23[0x5f] = 0;
          plVar23[0x60] = 0;
          plVar23[0x61] = 0;
          plVar23[0x62] = 0;
          plVar23[99] = 0;
          plVar23[100] = 0;
          plVar23[0x65] = 0;
          plVar23[0x66] = 0;
          plVar23[0x67] = 0;
          plVar23[0x68] = 0;
          plVar23[0x69] = 0;
          plVar23[0x6a] = 0;
          plVar23[0x6b] = 0;
          plVar23[0x6c] = 0;
          plVar23[0x6d] = 0;
          plVar23[0x6e] = 0;
          plVar23[0x6f] = 0;
          plVar23[0x70] = 0;
          plVar23[0x71] = 0;
          plVar23[0x72] = 0;
          plVar23[0x73] = 0;
          plVar23[0x74] = 0;
          plVar23[0x75] = 0;
          plVar23[0x76] = 0;
          plVar23[0x77] = 0;
          plVar23[0x78] = 0;
          plVar23[0x79] = 0;
          plVar23[0x7a] = 0;
          plVar23[0x7b] = 0;
          plVar23[0x7c] = 0;
          plVar23[0x7d] = 0;
          plVar23[0x7e] = 0;
          plVar23[0x7f] = 0;
          plVar23[0x80] = 0;
          plVar23[0x81] = 0;
          plVar23[0x82] = 0;
          plVar23[0x83] = 0;
          plVar23[0x84] = 0;
          plVar23[0x85] = 0;
          plVar23[0x86] = 0;
          plVar23[0x87] = 0;
          plVar23[0x88] = 0;
          plVar23[0x89] = 0;
          plVar23[0x8a] = 0;
          plVar23[0x8b] = 0;
          plVar23[0x8c] = 0;
          plVar23[0x8d] = 0;
          plVar23[0x8e] = 0;
          plVar23[0x8f] = 0;
          plVar23[0x90] = 0;
          plVar23[0x91] = 0;
          plVar23[0x92] = 0;
          plVar23[0x93] = 0;
          plVar23[0x94] = 0;
          plVar23[0x95] = 0;
          plVar23[0x96] = 0;
          plVar23[0x97] = 0;
          plVar23[0x98] = 0;
          plVar23[0x99] = 0;
          plVar23[0x9a] = 0;
          plVar23[0x9b] = 0;
          plVar23[0x9c] = 0;
          plVar23[0x9d] = 0;
          plVar23[0x9e] = 0;
          plVar23[0x9f] = 0;
          plVar23[0xa0] = 0;
          plVar23[0xa1] = 0;
          plVar23[0xa2] = 0;
          plVar23[0xa3] = 0;
          plVar23[0xa4] = 0;
          plVar23[0xa5] = 0;
          plVar23[0xa6] = 0;
          plVar23[0xa7] = 0;
          *(undefined1 (*) [16])(plVar23 + 0xa8) = (undefined1  [16])0x0;
          *plVar23 = 0x3156504858464700;
        }
        *(int *)((long)plVar23 + lVar36 * 4 + 0x510) = iVar16;
      }
    }
    lVar36 = lVar36 + 1;
    lVar17 = lVar17 + 0x28;
  }
  puVar43 = &DAT_001d3468;
  lVar36 = 0x1d3467;
  lVar17 = 0;
  do {
    lVar42 = lVar17 * 0x38;
    iVar16 = (&g_lbl)[lVar17 * 0xe];
    if ((iVar16 != 0) && ((&DAT_001d3464)[lVar17 * 0xe] == 0)) {
      local_78 = (byte *)0xffffffff00000000;
      pbVar25 = (byte *)(*(code *)0x3d1dc90)(&local_78,iVar16);
      iVar50 = 0;
      iVar51 = iVar50;
      if (pbVar25 != (byte *)0x0) {
LAB_0010a220:
        for (; bVar31 = *pbVar25, iVar51 = iVar50, bVar31 < 0x3c; pbVar25 = pbVar25 + 1) {
          puVar32 = &DAT_0014a506;
          if (bVar31 == 0x26) goto LAB_0010a273;
          if (bVar31 == 0) goto LAB_0010a2f8;
LAB_0010a250:
          if (0x2e < iVar50) goto LAB_0010a2bc;
          lVar34 = (long)iVar50;
          iVar50 = iVar50 + 1;
          (&DAT_001d3468)[lVar34 + lVar42] = bVar31;
        }
        if (bVar31 == 0x3c) {
          puVar32 = &DAT_001557b3;
        }
        else {
          if (bVar31 != 0x3e) goto LAB_0010a250;
          puVar32 = &DAT_0014ebc0;
        }
LAB_0010a273:
        cVar45 = puVar32[1];
        if ((int)((cVar45 == 'a') + 4 + iVar50) < 0x30) {
          uVar54 = 0;
          do {
            puVar43[uVar54 + (long)iVar50] = puVar32[uVar54];
            uVar54 = uVar54 + 1;
          } while ((cVar45 == 'a' | 4) != uVar54);
          iVar50 = iVar50 + (int)uVar54;
          pbVar25 = pbVar25 + 1;
          goto LAB_0010a220;
        }
LAB_0010a2bc:
        if ((bVar31 != 0) && (iVar50 != 0)) {
          lVar34 = (long)iVar50;
          iVar15 = 1;
          do {
            if (-0x41 < *(char *)(lVar36 + lVar34)) {
              iVar51 = iVar50 - iVar15;
              if (-1 < (char)(&DAT_001d3468)[(iVar50 - iVar15) + lVar42]) {
                iVar51 = iVar50;
              }
              break;
            }
            iVar15 = iVar15 + 1;
            lVar34 = lVar34 + -1;
          } while (lVar34 != 0);
        }
      }
LAB_0010a2f8:
      (&DAT_001d3468)[iVar51 + lVar42] = 0;
      if ((&g_lbl)[lVar17 * 0xe] == iVar16) {
        (&DAT_001d3464)[lVar17 * 0xe] = 1;
        g_lblNew = 1;
      }
    }
    lVar17 = lVar17 + 1;
    puVar43 = puVar43 + 0x38;
    lVar36 = lVar36 + 0x38;
  } while (lVar17 != 0x40);
  if (g_tp_0 == '\x01') {
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0.0;
    uStack_58 = 0;
    uStack_54 = 0;
    _local_108 = ZEXT816(0);
    _local_108 = ZEXT1632(_local_108);
    fStack_98 = 0.0;
    iStack_94 = 0;
    uStack_90 = 0;
    uStack_88 = 0;
    uStack_80 = 0;
    local_b8 = 0;
    uStack_b7 = 0;
    fStack_b0 = 0.0;
    uStack_ac = 0;
    puStack_a8 = (undefined1 *)0x0;
    uStack_a0._0_4_ = 0.0;
    uStack_a0._4_4_ = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0.0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    local_78 = &local_b8;
    pbStack_70 = local_108;
    (*(code *)0x707c1d0)(&local_78);
    auVar2 = _local_d8;
    auVar85 = _local_108;
    auVar21 = local_108;
    piVar18 = piStack_100;
    if (local_108 == (undefined1  [8])0x0 && piStack_100 == (int *)0x0) {
      g_tp_0 = '\0';
    }
    else {
      local_78 = local_d8;
      local_d8 = local_108._0_16_;
      auVar59 = local_d8;
      uStack_c0 = auVar2._24_8_;
      uStack_c8 = 1;
      uStack_68 = 3;
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0.0;
      uStack_58 = 0;
      uStack_54 = 0;
      local_b8 = 0;
      uStack_b7 = 0;
      fStack_b0 = 0.0;
      uStack_ac = 0;
      puStack_a8 = (undefined1 *)0x0;
      uStack_a0._0_4_ = 0.0;
      uStack_a0._4_4_ = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0.0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_38 = 0;
      pbStack_70 = &local_b8;
      (*(code *)0x6f5d2e0)(&local_78);
      local_b8 = auVar85[0];
      uStack_b7 = auVar85._1_7_;
      fStack_b0 = auVar85._8_4_;
      uStack_ac = auVar85._12_4_;
      local_1a8._0_16_ = auVar59;
      puStack_a8 = (undefined1 *)0x0;
      uStack_68 = 3;
      _local_108 = ZEXT1632(auStack_f8) << 0x80;
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0.0;
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0.0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_38 = 0;
      local_78 = &local_b8;
      pbStack_70 = local_108;
      (*(code *)0x6eeeb50)(&local_78);
      uVar26 = uStack_ac;
      fVar73 = fStack_b0;
      uVar11 = uStack_b7;
      bVar31 = local_b8;
      auVar85 = _local_158;
      auVar47 = auVar21;
      piVar28 = piVar18;
      if (local_108 != (undefined1  [8])0x0 || piStack_100 != (int *)0x0) {
        local_1a8._0_16_ = local_108._0_16_;
        auVar47 = local_108;
        piVar28 = piStack_100;
      }
      bVar55 = piVar18 != piVar28;
      bVar56 = auVar21 != auVar47;
      local_b8 = SUB81(auVar47,0);
      bVar10 = local_b8;
      uStack_b7 = (undefined7)((ulong)auVar47 >> 8);
      uVar12 = uStack_b7;
      fStack_b0 = SUB84(piVar28,0);
      fVar5 = fStack_b0;
      uStack_ac = (undefined4)((ulong)piVar28 >> 0x20);
      uVar13 = uStack_ac;
      if (g_tp_1 == '\x01') {
        auStack_154._0_4_ = 0;
        local_158 = (undefined1  [4])g_tp_5;
        local_78 = local_158;
        pbStack_70 = local_d8;
        uStack_68 = 1;
        uStack_64 = 0;
        uStack_60 = 0;
        uStack_5c = 0.0;
        uStack_58 = 0;
        uStack_54 = 0;
        local_d8 = ZEXT816(0);
        _local_d8 = ZEXT1632(local_d8);
        uStack_50 = 0;
        uStack_4c = 0;
        uStack_48 = 0.0;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        stack0xfffffffffffffeb0 = auVar85._8_24_;
        local_b8 = bVar31;
        uStack_b7 = uVar11;
        fStack_b0 = fVar73;
        uStack_ac = uVar26;
        (*(code *)0x6fd76d0)(&local_78);
        if ((local_d8._0_8_ == 0) && (g_tp_4 = g_tp_4 + 1, g_tp_4 < 0x97)) {
LAB_0010ab50:
          local_78 = &local_b8;
          auVar59 = vinsertps_avx(ZEXT416((uint)g_tp_6),ZEXT416(g_tp_7),0x1c);
          pbStack_70 = local_108;
          iStack_94 = 0;
          uStack_90 = 0;
          uStack_88 = 0;
          uStack_80 = 0;
          _local_108 = ZEXT816(0);
          _local_108 = ZEXT1632(_local_108);
          auVar59 = vinsertps_avx(auVar59,ZEXT416((uint)g_tp_10),0x28);
          uStack_68 = 8;
          uStack_64 = 0;
          uStack_60 = 0;
          uStack_5c = 0.0;
          uStack_58 = 0;
          uStack_54 = 0;
          uStack_50 = 0;
          uStack_4c = 0;
          uStack_48 = 0.0;
          uStack_44 = 0;
          uStack_40 = 0;
          uStack_38 = 0;
          puStack_a8 = auVar59._0_8_;
          uStack_a0._0_4_ = auVar59._8_4_;
          uStack_a0._4_4_ = auVar59._12_4_;
          fStack_98 = g_tp_8;
          local_b8 = bVar10;
          uStack_b7 = uVar12;
          fStack_b0 = fVar5;
          uStack_ac = uVar13;
          (*(code *)0x6f753e0)(&local_78);
        }
        else {
          local_78 = &local_b8;
          pbStack_70 = local_108;
          auVar59 = vinsertps_avx(ZEXT416((uint)g_tp_6),ZEXT416(g_tp_7),0x1c);
          uStack_68 = 8;
          auVar59 = vinsertps_avx(auVar59,ZEXT416((uint)(g_tp_14 + 1.0)),0x28);
          uStack_64 = 0;
          iStack_94 = 0;
          uStack_90 = SUB328(ZEXT832(0),4);
          uStack_88 = 0;
          uStack_80 = 0;
          puStack_a8 = auVar59._0_8_;
          uStack_a0._0_4_ = auVar59._8_4_;
          uStack_a0._4_4_ = auVar59._12_4_;
          uStack_5c = 0.0;
          uStack_58 = 0;
          uStack_54 = 0;
          _local_108 = ZEXT832(0) << 0x20;
          fStack_98 = g_tp_8;
          uStack_50 = 0;
          uStack_4c = 0;
          uStack_48 = 0.0;
          uStack_44 = 0;
          uStack_40 = 0;
          uStack_38 = 0;
          local_b8 = bVar10;
          uStack_b7 = uVar12;
          fStack_b0 = fVar5;
          uStack_ac = uVar13;
          uStack_60 = iStack_94;
          (*(code *)0x6f753e0)(&local_78);
          local_b8 = bVar10;
          uStack_b7 = uVar12;
          fStack_b0 = fVar5;
          uStack_ac = uVar13;
          if (bVar55 || bVar56) {
LAB_0010a5d7:
            local_78 = &local_b8;
            pbStack_70 = local_108;
            uStack_68 = 5;
            puStack_a8 = (undefined1 *)0x0;
            uStack_a0._0_4_ = 0.0;
            uStack_a0._4_4_ = 0;
            uStack_60 = 0;
            fStack_98 = 0.0;
            iStack_94 = 0;
            _local_108 = ZEXT432(0) << 0x20;
            uStack_64 = 0;
            uStack_5c = 0.0;
            uStack_58 = 0;
            uStack_54 = 0;
            uStack_50 = 0;
            uStack_48 = 0.0;
            uStack_44 = 0;
            uStack_40 = 0;
            uStack_38 = 0;
            uStack_4c = uStack_60;
            (*(code *)0x71b2690)(&local_78);
          }
LAB_0010a621:
          local_78 = &local_b8;
          pbStack_70 = local_108;
          uStack_68 = 0;
          _local_108 = ZEXT1232(ZEXT812(0));
          fStack_98 = 0.0;
          iStack_94 = 0;
          uStack_5c = 0.0;
          uStack_58 = 0;
          uStack_54 = 0;
          uStack_90 = 0;
          uStack_88 = 0;
          uStack_80 = 0;
          local_b8 = 0;
          uStack_b7 = 0;
          uStack_ac = 0;
          puStack_a8 = (undefined1 *)0x0;
          uStack_a0._0_4_ = 0.0;
          uStack_a0._4_4_ = 0;
          uStack_44 = 0;
          uStack_40 = 0;
          uStack_38 = 0;
          fStack_b0 = uStack_5c;
          uStack_64 = fStack_98;
          uStack_60 = iStack_94;
          uStack_50 = fStack_98;
          uStack_4c = iStack_94;
          uStack_48 = uStack_5c;
          (*(code *)0x70d0b30)(&local_78);
          g_tp_0 = '\0';
        }
      }
      else {
        uStack_a0 = &local_1e8;
        local_78 = &local_b8;
        pbStack_70 = local_108;
        local_1e8 = local_1e8 & 0xffffffff00000000;
        auVar59 = vinsertps_avx(ZEXT416((uint)g_tp_6),ZEXT416(g_tp_7),0x1c);
        uStack_68 = 4;
        uStack_64 = 0;
        uStack_60 = 0;
        uStack_5c = 0.0;
        uStack_58 = 0;
        uStack_54 = 0;
        _local_108 = ZEXT816(0);
        _local_108 = ZEXT1632(_local_108);
        uStack_50 = 0;
        uStack_4c = 0;
        uStack_48 = 0.0;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        auVar59 = vinsertps_avx(auVar59,ZEXT416((uint)g_tp_9),0x28);
        local_b8 = auVar59[0];
        uStack_b7 = auVar59._1_7_;
        fStack_b0 = auVar59._8_4_;
        uStack_ac = auVar59._12_4_;
        puStack_a8 = (undefined1 *)0x1;
        (*(code *)0x71739e0)(&local_78);
        if (local_108._0_4_ == 0) {
          g_tp_4 = g_tp_4 + 1;
          if (g_tp_4 < 0x385) {
            local_78 = local_238;
            auVar59 = vinsertps_avx(ZEXT416((uint)g_tp_6),ZEXT416(g_tp_7),0x1c);
            pbStack_70 = local_d8;
            local_d8 = ZEXT816(0);
            _local_d8 = ZEXT1632(local_d8);
            auVar59 = vinsertps_avx(auVar59,ZEXT416((uint)g_tp_10),0x28);
            uStack_68 = 2;
            uStack_64 = 0;
            uStack_60 = 0;
            uStack_5c = 0.0;
            uStack_58 = 0;
            uStack_54 = 0;
            uStack_50 = 0;
            uStack_4c = 0;
            uStack_48 = 0.0;
            uStack_44 = 0;
            uStack_40 = 0;
            uStack_38 = 0;
            local_238._0_16_ = auVar59;
            (*(code *)0x6f73ed0)(&local_78);
            iVar16 = g_tp_3 + 1;
            g_tp_3 = 0;
            if (local_d8._0_8_ != 0) {
              g_tp_3 = iVar16;
            }
            if (0xf < g_tp_3) {
              if (999.0 <= g_tp_9) {
                tp_finish(g_tp_11,g_tp_12,g_tp_13,local_1a8,bVar55 || bVar56);
                sound(6);
                goto LAB_0010ade8;
              }
              g_tp_9 = 1000.0;
              g_tp_3 = 0;
            }
            local_78 = local_208;
            _local_158 = ZEXT1232(ZEXT812(0));
            pbStack_70 = local_158;
            auVar59 = vinsertps_avx(ZEXT416((uint)g_tp_6),ZEXT416(g_tp_7),0x1c);
            uStack_68 = 2;
            auVar59 = vinsertps_avx(auVar59,ZEXT416((uint)g_tp_10),0x28);
            local_208._0_16_ = auVar59;
            uStack_64 = 0;
            uStack_60 = 0;
            uStack_5c = 0.0;
            uStack_58 = 0;
            uStack_54 = 0;
            uStack_40 = 0;
            uStack_38 = 0;
            uStack_50 = uStack_64;
            uStack_4c = uStack_60;
            uStack_48 = uStack_5c;
            uStack_44 = uStack_58;
            (*(code *)0x70d1280)(&local_78);
            goto LAB_0010ab50;
          }
          auVar59 = vinsertps_avx(ZEXT416((uint)g_tp_11),ZEXT416(g_tp_12),0x1c);
          iStack_94 = 0;
          uStack_90 = 0;
          uStack_88 = 0;
          uStack_80 = 0;
          uStack_68 = 8;
          uStack_64 = 0;
          uStack_60 = 0;
          uStack_5c = 0.0;
          uStack_58 = 0;
          uStack_54 = 0;
          _local_108 = ZEXT816(0);
          _local_108 = ZEXT1632(_local_108);
          uStack_50 = 0;
          uStack_4c = 0;
          uStack_48 = 0.0;
          uStack_44 = 0;
          uStack_40 = 0;
          uStack_38 = 0;
          auVar59 = vinsertps_avx(auVar59,ZEXT416((uint)g_tp_13),0x28);
          puStack_a8 = auVar59._0_8_;
          uStack_a0._0_4_ = auVar59._8_4_;
          uStack_a0._4_4_ = auVar59._12_4_;
          fStack_98 = g_tp_8;
          local_b8 = bVar10;
          uStack_b7 = uVar12;
          fStack_b0 = fVar5;
          uStack_ac = uVar13;
          local_78 = &local_b8;
          pbStack_70 = local_108;
          (*(code *)0x6f753e0)(&local_78);
          if (bVar55 || bVar56) {
            uStack_68 = 5;
            puStack_a8 = (undefined1 *)0x0;
            uStack_a0._0_4_ = 0.0;
            uStack_a0._4_4_ = 0;
            fStack_98 = 0.0;
            iStack_94 = 0;
            uStack_64 = 0;
            uStack_60 = 0;
            uStack_5c = 0.0;
            uStack_58 = 0;
            uStack_54 = 0;
            _local_108 = ZEXT816(0);
            _local_108 = ZEXT1632(_local_108);
            uStack_50 = 0;
            uStack_4c = 0;
            uStack_48 = 0.0;
            uStack_44 = 0;
            uStack_40 = 0;
            uStack_38 = 0;
            local_b8 = bVar10;
            uStack_b7 = uVar12;
            fStack_b0 = fVar5;
            uStack_ac = uVar13;
            local_78 = &local_b8;
            pbStack_70 = local_108;
            (*(code *)0x71b2690)(&local_78);
          }
          uStack_68 = 0;
          uStack_64 = 0;
          uStack_60 = 0;
          uStack_5c = 0.0;
          uStack_58 = 0;
          uStack_54 = 0;
          _local_108 = ZEXT816(0);
          _local_108 = ZEXT1632(_local_108);
          fStack_98 = 0.0;
          iStack_94 = 0;
          uStack_90 = 0;
          uStack_88 = 0;
          uStack_80 = 0;
          local_b8 = 0;
          uStack_b7 = 0;
          fStack_b0 = 0.0;
          uStack_ac = 0;
          puStack_a8 = (undefined1 *)0x0;
          uStack_a0._0_4_ = 0.0;
          uStack_a0._4_4_ = 0;
          uStack_50 = 0;
          uStack_4c = 0;
          uStack_48 = 0.0;
          uStack_44 = 0;
          uStack_40 = 0;
          uStack_38 = 0;
          local_78 = &local_b8;
          pbStack_70 = local_108;
          (*(code *)0x70d0b30)(&local_78);
          g_tp_0 = '\0';
          if (g_sndQueue == 0) {
            puVar30 = &g_sndQueue;
            lVar17 = 0;
          }
          else if (DAT_001ccdb4 == 0) {
            puVar30 = &DAT_001ccdb4;
            lVar17 = 1;
          }
          else if (DAT_001ccdb8 == 0) {
            puVar30 = &DAT_001ccdb8;
            lVar17 = 2;
          }
          else {
            if (DAT_001ccdbc != 0) {
              (*(code *)0x2312970)(0xc2c80000,0xd12ad40,0xc9206cac,0xc39b8368,0,0);
              goto LAB_0010ade8;
            }
            puVar30 = &DAT_001ccdbc;
            lVar17 = 3;
          }
          *puVar30 = 0xc9206cac;
          (&g_sndDue)[lVar17] = g_frame + 2;
        }
        else {
          local_138 = ZEXT416((uint)local_1e8);
          auVar59 = ZEXT416((uint)g_tp_6);
          auVar74 = ZEXT416(g_tp_7);
          if (local_108._0_4_ == 1 && (bVar55 || bVar56)) {
            local_138 = ZEXT416((uint)local_1e8);
            _local_168 = ZEXT416(g_tp_7);
            local_128 = ZEXT416((uint)g_tp_6);
            lVar17 = (*(code *)0xaccc70)(local_1a8);
            if (((lVar17 == 0) || (*(char *)(lVar17 + 0x30) != '\x02')) ||
               (auVar59 = local_128, auVar74 = _local_168, 1 < (byte)(*(char *)(lVar17 + 0xfa) - 9U)
               )) {
              auVar59 = vinsertps_avx(local_128,_local_168,0x1c);
              puStack_a8 = local_108;
              auVar61._0_12_ = ZEXT812(0);
              auVar61._12_4_ = 0;
              uStack_a0 = (ulong *)local_158;
              uStack_68 = 7;
              auVar8._28_4_ = 0;
              auVar8._0_28_ = _auStack_154;
              _local_158 = auVar8 << 0x20;
              auVar59 = vinsertps_avx(auVar59,local_138,0x28);
              _local_108 = ZEXT1632(auVar61);
              uStack_64 = 0;
              uStack_60 = 0;
              uStack_5c = 0.0;
              uStack_58 = 0;
              uStack_54 = 0;
              _local_d8 = ZEXT1632(auVar61);
              uStack_44 = 0;
              uStack_40 = 0;
              uStack_38 = 0;
              local_b8 = auVar59[0];
              uStack_b7 = auVar59._1_7_;
              fStack_b0 = auVar59._8_4_;
              uStack_ac = auVar59._12_4_;
              fStack_98 = 1.4013e-45;
              iStack_94 = 0;
              uStack_90 = 0x40400000;
              uStack_88 = 0;
              local_78 = &local_b8;
              pbStack_70 = local_d8;
              uStack_50 = uStack_64;
              uStack_4c = uStack_60;
              uStack_48 = uStack_5c;
              (*(code *)0x70dc760)(&local_78);
              auVar59 = local_128;
              auVar74 = _local_168;
              if (local_d8._0_8_ != 0) {
                g_tp_6 = (float)local_108._0_4_;
                g_tp_7 = local_108._4_4_;
                g_tp_9 = piStack_100._0_4_ + 3.0;
                g_tp_8 = (float)local_158 * 0.01745329;
                goto LAB_0010ade8;
              }
            }
          }
          g_tp_14 = local_138._0_4_;
          g_tp_6 = auVar59._0_4_;
          auVar59 = vinsertps_avx(auVar59,auVar74,0x1c);
          local_78 = local_158;
          g_tp_7 = auVar74._0_4_;
          uStack_68 = 2;
          uStack_64 = 0;
          uStack_60 = 0;
          uStack_5c = 0.0;
          uStack_58 = 0;
          uStack_54 = 0;
          local_d8 = ZEXT816(0);
          _local_d8 = ZEXT1632(local_d8);
          uStack_50 = 0;
          uStack_4c = 0;
          uStack_48 = 0.0;
          uStack_44 = 0;
          uStack_40 = 0;
          uStack_38 = 0;
          local_138 = vinsertps_avx(auVar59,ZEXT416((uint)(g_tp_14 + 1.0)),0x28);
          _local_158 = local_138;
          pbStack_70 = local_d8;
          (*(code *)0x6fd8050)(&local_78);
          g_tp_5 = local_d8._0_4_;
          if (g_tp_5 == 0) {
            pbStack_70 = local_108;
            iStack_94 = 0;
            uStack_90 = 0;
            uStack_88 = 0;
            uStack_80 = 0;
            uStack_68 = 8;
            uStack_64 = 0;
            uStack_5c = 0.0;
            uStack_58 = 0;
            uStack_54 = 0;
            _local_108 = ZEXT1232(ZEXT812(0));
            uStack_44 = 0;
            uStack_40 = 0;
            uStack_38 = 0;
            local_b8 = local_1a8[0];
            uStack_b7 = local_1a8._1_7_;
            fStack_b0 = local_1a8._8_4_;
            uStack_ac = local_1a8._12_4_;
            puStack_a8 = (undefined1 *)local_138._0_8_;
            uStack_a0._0_4_ = local_138._8_4_;
            uStack_a0._4_4_ = local_138._12_4_;
            fStack_98 = g_tp_8;
            local_78 = &local_b8;
            uStack_60 = iStack_94;
            uStack_50 = uStack_64;
            uStack_4c = iStack_94;
            uStack_48 = uStack_5c;
            (*(code *)0x6f753e0)(&local_78);
            if (bVar55 || bVar56) {
              local_b8 = local_1a8[0];
              uStack_b7 = local_1a8._1_7_;
              fStack_b0 = local_1a8._8_4_;
              uStack_ac = local_1a8._12_4_;
              goto LAB_0010a5d7;
            }
            goto LAB_0010a621;
          }
          local_78 = local_108;
          local_108 = (undefined1  [8])(local_d8._0_8_ & 0xffffffff);
          uStack_68 = 1;
          uStack_64 = 0;
          uStack_60 = 0;
          uStack_5c = 0.0;
          uStack_58 = 0;
          uStack_54 = 0;
          local_b8 = 0;
          uStack_b7 = 0;
          uStack_ac = 0;
          puStack_a8 = (undefined1 *)0x0;
          uStack_a0._0_4_ = 0.0;
          uStack_a0._4_4_ = 0;
          uStack_44 = 0;
          uStack_40 = 0;
          uStack_38 = 0;
          fStack_b0 = uStack_5c;
          pbStack_70 = &local_b8;
          uStack_50 = uStack_64;
          uStack_4c = uStack_60;
          uStack_48 = uStack_5c;
          (*(code *)0x6fd81e0)(&local_78);
          g_tp_1 = '\x01';
          g_tp_4 = 0;
        }
      }
    }
  }
LAB_0010ade8:
  if (g_warp == 0) {
    if (g_noShuffle != 0) {
      pbStack_70 = local_d8;
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0.0;
      uStack_58 = 0;
      uStack_54 = 0;
      local_d8 = ZEXT816(0);
      _local_d8 = ZEXT1632(local_d8);
      fStack_98 = 0.0;
      iStack_94 = 0;
      uStack_90 = 0;
      uStack_88 = 0;
      uStack_80 = 0;
      local_b8 = 0;
      uStack_b7 = 0;
      fStack_b0 = 0.0;
      uStack_ac = 0;
      puStack_a8 = (undefined1 *)0x0;
      uStack_a0._0_4_ = 0.0;
      uStack_a0._4_4_ = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0.0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_38 = 0;
      local_78 = &local_b8;
      (*(code *)0x707c1d0)(&local_78);
      auVar2 = _local_d8;
      auVar85 = _local_158;
      local_78 = local_158;
      pbStack_70 = local_1a8;
      local_1a8 = ZEXT1632(local_1a8._16_16_) << 0x80;
      uStack_68 = 3;
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0.0;
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0.0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_38 = 0;
      _local_158 = local_d8;
      auStack_148._8_8_ = auVar85._24_8_;
      auStack_148._0_8_ = 0;
      (*(code *)0x6eeeb50)(&local_78);
      pbStack_70 = local_108;
      local_b8 = auVar2[0];
      uStack_b7 = auVar2._1_7_;
      fStack_b0 = auVar2._8_4_;
      uStack_ac = auVar2._12_4_;
      puStack_a8 = (undefined1 *)0x33;
      uStack_68 = 4;
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0.0;
      uStack_58 = 0;
      uStack_54 = 0;
      _local_108 = ZEXT816(0);
      _local_108 = ZEXT1632(_local_108);
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0.0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_38 = 0;
      bVar55 = local_1a8._8_8_ != 0 || local_1a8._0_8_ != 0;
      uStack_a0._0_4_ = (float)(uint)bVar55;
      uStack_a0._4_4_ = 0;
      local_78 = &local_b8;
      (*(code *)0x703ee80)(&local_78);
      g_noShuffle = (uint)bVar55;
    }
  }
  else {
    pbStack_70 = local_d8;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0.0;
    uStack_58 = 0;
    uStack_54 = 0;
    local_d8 = ZEXT816(0);
    _local_d8 = ZEXT1632(local_d8);
    fStack_98 = 0.0;
    iStack_94 = 0;
    uStack_90 = 0;
    uStack_88 = 0;
    uStack_80 = 0;
    local_b8 = 0;
    uStack_b7 = 0;
    fStack_b0 = 0.0;
    uStack_ac = 0;
    puStack_a8 = (undefined1 *)0x0;
    uStack_a0._0_4_ = 0.0;
    uStack_a0._4_4_ = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0.0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    local_78 = &local_b8;
    (*(code *)0x707c1d0)(&local_78);
    iVar16 = DAT_001cce38;
    if (DAT_001cce3c != 0) {
      local_138 = local_d8;
      lVar17 = (*(code *)0x4029d0)(*(undefined4 *)(DAT_001cce30 + 0x9c));
      if ((0xe < iVar16 || lVar17 == 0) ||
         ((~*(uint *)(lVar17 + 0x84 + (long)(iVar16 * 4 + 4)) & 0x1ffff) == 0)) {
        local_b8 = local_138[0];
        uStack_b7 = local_138._1_7_;
        fStack_b0 = local_138._8_4_;
        uStack_ac = local_138._12_4_;
        puStack_a8 = (undefined1 *)_DAT_001cce10;
        uStack_a0._0_4_ = (float)uRam00000000001cce18;
        uStack_a0._4_4_ = (undefined4)((ulong)uRam00000000001cce18 >> 0x20);
        fStack_98 = (float)DAT_001cce38;
        iStack_94 = DAT_001cce38 >> 0x1f;
        pbStack_70 = local_108;
        uStack_68 = 5;
        uStack_64 = 0;
        uStack_60 = 0;
        uStack_5c = 0.0;
        uStack_58 = 0;
        uStack_54 = 0;
        _local_108 = ZEXT816(0);
        _local_108 = ZEXT1632(_local_108);
        uStack_50 = 0;
        uStack_4c = 0;
        uStack_48 = 0.0;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        local_78 = &local_b8;
        (*(code *)0x6eed140)(&local_78);
        DAT_001cce3c = 0;
      }
    }
    lVar36 = _DAT_0e0dbcb0;
    iVar16 = DAT_001cce38;
    lVar42 = (*(code *)0x4029d0)(*(undefined4 *)(DAT_001cce30 + 0x9c));
    iVar51 = DAT_001cce38;
    lVar17 = DAT_001cce30;
    uVar54 = 0x1ffff;
    if (iVar16 < 0xf && lVar42 != 0) {
      uVar54 = (ulong)(*(uint *)(lVar42 + 0x84 + (long)(iVar16 * 4 + 4)) & 0x1ffff);
    }
    if ((((DAT_001cce3c == 0) && (g_warp == 0xf)) && (lVar36 != 0)) &&
       ((uVar14 = (uint)uVar54, uVar14 != 0x1ffff &&
        (uVar14 != (*(uint *)(lVar36 + 0x9c) & 0x1ffff))))) {
      if (((_DAT_0e0ece80 != (long *)0x0) && (uVar14 < *(uint *)((long)_DAT_0e0ece80 + 0xc))) &&
         ((_DAT_0e0ece80[4] != 0 &&
          (((~*(uint *)(_DAT_0e0ece80[4] + uVar54 * 4) & 0x1ffff) == 0 && (*_DAT_0e0ece80 != 0))))))
      {
        _local_158 = ZEXT1632(auStack_148) << 0x80;
        (*(code *)0xc962f0)(*_DAT_0e0ece80 + *(uint *)(_DAT_0e0ece80 + 1) * uVar54,local_158,2);
        pbStack_70 = local_108;
        iStack_94 = 0;
        uStack_90 = 0;
        uStack_88 = 0;
        uStack_80 = 0;
        _local_108 = ZEXT816(0);
        _local_108 = ZEXT1632(_local_108);
        uStack_a0._0_4_ = *(float *)(lVar17 + 0x78) + 1.0;
        local_b8 = local_158[0];
        uStack_b7 = local_158._1_7_;
        fStack_b0 = local_158._8_4_;
        uStack_ac = local_158._12_4_;
        auVar77._8_8_ = 0;
        auVar77._0_8_ = *(ulong *)(lVar17 + 0x50);
        uStack_68 = 8;
        uStack_64 = 0;
        uStack_60 = 0;
        uStack_5c = 0.0;
        uStack_58 = 0;
        uStack_54 = 0;
        uStack_50 = 0;
        uStack_4c = 0;
        uStack_48 = 0.0;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        auVar59 = vpmovsxwd_avx(ZEXT416(*(uint *)(lVar17 + 0x7c)));
        auVar74 = vshufps_avx(auVar77,auVar77,0xe1);
        auVar59 = vcvtdq2ps_avx(auVar59);
        auVar83._0_4_ =
             auVar74._0_4_ * -3.0 + auVar59._0_4_ * 32.0 + (float)*(undefined8 *)(lVar17 + 0x70);
        auVar83._4_4_ =
             auVar74._4_4_ * 3.0 +
             auVar59._4_4_ * 32.0 + (float)((ulong)*(undefined8 *)(lVar17 + 0x70) >> 0x20);
        auVar83._8_4_ = auVar74._8_4_ * 0.0 + auVar59._8_4_ * 32.0 + 0.0;
        auVar83._12_4_ = auVar74._12_4_ * 0.0 + auVar59._12_4_ * 32.0 + 0.0;
        puStack_a8 = (undefined1 *)vmovlps_avx(auVar83);
        uStack_a0._4_4_ = 0;
        fStack_98 = 1e+09;
        local_78 = &local_b8;
        (*(code *)0x6f753e0)(&local_78);
      }
      DAT_001cce3c = 1;
    }
    else if (DAT_001cce3c == 0 && lVar36 != 0) {
      lVar17 = (*(code *)0x4029d0)(*(undefined4 *)(DAT_001cce30 + 0x9c));
      uVar14 = 0x1ffff;
      if (iVar51 < 0xf && lVar17 != 0) {
        uVar14 = *(uint *)(lVar17 + 0x84 + (long)(iVar51 * 4 + 4)) & 0x1ffff;
      }
      if (uVar14 == (*(uint *)(lVar36 + 0x9c) & 0x1ffff)) {
        g_warp = 0;
        goto LAB_0010b44e;
      }
    }
    g_warp = g_warp + 1;
    if (0x1e < g_warp) {
      g_warp = 0;
      DAT_001cce3c = 0;
      pbStack_70 = local_108;
      g_tp_0 = '\x01';
      g_tp_1 = '\0';
      g_tp_3 = 0;
      g_tp_4 = 0;
      g_tp_5 = 0;
      g_tp_8 = 1e+09;
      g_tp_10 = DAT_001cce28 + 1.0;
      auVar78._8_8_ = 0;
      auVar78._0_8_ = DAT_001cce20;
      uStack_68 = 4;
      auVar59 = vmovshdup_avx(auVar78);
      g_tp_6 = (float)DAT_001cce20;
      g_tp_7 = auVar59._0_4_;
      g_tp_9 = g_tp_10 + 1.0;
      puStack_a8 = (undefined1 *)0x0;
      uStack_a0._0_4_ = 0.0;
      uStack_a0._4_4_ = 0;
      local_b8 = (byte)DAT_001cce20;
      uStack_b7 = (undefined7)(DAT_001cce20 >> 8);
      uStack_ac = 0;
      _local_108 = ZEXT1632(ZEXT416(0));
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0.0;
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0.0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_38 = 0;
      g_tp_11 = g_tp_6;
      g_tp_12 = g_tp_7;
      g_tp_13 = g_tp_10;
      fStack_b0 = g_tp_10;
      local_78 = &local_b8;
      (*(code *)0x70d1af0)(&local_78);
      if (g_sndQueue == 0) {
        puVar30 = &g_sndQueue;
        lVar17 = 0;
      }
      else if (DAT_001ccdb4 == 0) {
        puVar30 = &DAT_001ccdb4;
        lVar17 = 1;
      }
      else if (DAT_001ccdb8 == 0) {
        puVar30 = &DAT_001ccdb8;
        lVar17 = 2;
      }
      else {
        if (DAT_001ccdbc != 0) {
          (*(code *)0x2312970)(0xc2c80000,0xd12ad40,0x45021b6f,0xc39b8368,0,0);
          goto LAB_0010b44e;
        }
        puVar30 = &DAT_001ccdbc;
        lVar17 = 3;
      }
      *puVar30 = 0x45021b6f;
      (&g_sndDue)[lVar17] = g_frame + 2;
    }
  }
LAB_0010b44e:
  iVar16 = g_tpReq;
  if (g_tpReq == 0) {
    return;
  }
  pbStack_70 = local_108;
  g_tpReq = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0.0;
  uStack_58 = 0;
  uStack_54 = 0;
  _local_108 = ZEXT816(0);
  _local_108 = ZEXT1632(_local_108);
  fStack_98 = 0.0;
  iStack_94 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  local_b8 = 0;
  uStack_b7 = 0;
  fStack_b0 = 0.0;
  uStack_ac = 0;
  puStack_a8 = (undefined1 *)0x0;
  uStack_a0._0_4_ = 0.0;
  uStack_a0._4_4_ = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0.0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  local_78 = &local_b8;
  (*(code *)0x707c1d0)(&local_78);
  auVar2 = _local_d8;
  auVar85 = _local_108;
  local_1e8 = (ulong)local_108;
  local_1e0 = (long)piStack_100;
  if (piStack_100 == (int *)0x0 && local_108 == (undefined1  [8])0x0) goto LAB_0010b4dd;
  local_d8 = local_108._0_16_;
  uStack_c0 = auVar2._24_8_;
  uStack_c8 = 1;
  uStack_68 = 3;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0.0;
  uStack_58 = 0;
  uStack_54 = 0;
  local_b8 = 0;
  uStack_b7 = 0;
  fStack_b0 = 0.0;
  uStack_ac = 0;
  puStack_a8 = (undefined1 *)0x0;
  uStack_a0._0_4_ = 0.0;
  uStack_a0._4_4_ = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0.0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  local_78 = local_d8;
  pbStack_70 = &local_b8;
  (*(code *)0x6f5d2e0)(&local_78);
  uVar11 = uStack_b7;
  iVar51 = g_tpPlace;
  if (3 < iVar16 - 6U) {
    switch(iVar16) {
    case 10:
    case 0xf:
      local_b8 = 0;
      uStack_b7 = 0;
      if (iVar16 == 10) {
        iVar16 = hero_vehicle(&local_78,&local_b8);
        if (iVar16 == 0) break;
        lVar17 = CONCAT71(uStack_b7,local_b8);
      }
      else {
        if (g_tpPlace < 0) break;
        plVar23 = (long *)(_DAT_9200000800 + 0x5000);
        if (_DAT_9200000800 == 0) {
          plVar23 = &g_pvLocal;
        }
        if (*plVar23 != 0x3156504858464700) {
          *plVar23 = 0;
          plVar23[1] = 0;
          plVar23[2] = 0;
          plVar23[3] = 0;
          plVar23[4] = 0;
          plVar23[5] = 0;
          plVar23[6] = 0;
          plVar23[7] = 0;
          plVar23[8] = 0;
          plVar23[9] = 0;
          plVar23[10] = 0;
          plVar23[0xb] = 0;
          plVar23[0xc] = 0;
          plVar23[0xd] = 0;
          plVar23[0xe] = 0;
          plVar23[0xf] = 0;
          plVar23[0x10] = 0;
          plVar23[0x11] = 0;
          plVar23[0x12] = 0;
          plVar23[0x13] = 0;
          plVar23[0x14] = 0;
          plVar23[0x15] = 0;
          plVar23[0x16] = 0;
          plVar23[0x17] = 0;
          plVar23[0x18] = 0;
          plVar23[0x19] = 0;
          plVar23[0x1a] = 0;
          plVar23[0x1b] = 0;
          plVar23[0x1c] = 0;
          plVar23[0x1d] = 0;
          plVar23[0x1e] = 0;
          plVar23[0x1f] = 0;
          plVar23[0x20] = 0;
          plVar23[0x21] = 0;
          plVar23[0x22] = 0;
          plVar23[0x23] = 0;
          plVar23[0x24] = 0;
          plVar23[0x25] = 0;
          plVar23[0x26] = 0;
          plVar23[0x27] = 0;
          plVar23[0x28] = 0;
          plVar23[0x29] = 0;
          plVar23[0x2a] = 0;
          plVar23[0x2b] = 0;
          plVar23[0x2c] = 0;
          plVar23[0x2d] = 0;
          plVar23[0x2e] = 0;
          plVar23[0x2f] = 0;
          plVar23[0x30] = 0;
          plVar23[0x31] = 0;
          plVar23[0x32] = 0;
          plVar23[0x33] = 0;
          plVar23[0x34] = 0;
          plVar23[0x35] = 0;
          plVar23[0x36] = 0;
          plVar23[0x37] = 0;
          plVar23[0x38] = 0;
          plVar23[0x39] = 0;
          plVar23[0x3a] = 0;
          plVar23[0x3b] = 0;
          plVar23[0x3c] = 0;
          plVar23[0x3d] = 0;
          plVar23[0x3e] = 0;
          plVar23[0x3f] = 0;
          plVar23[0x40] = 0;
          plVar23[0x41] = 0;
          plVar23[0x42] = 0;
          plVar23[0x43] = 0;
          plVar23[0x44] = 0;
          plVar23[0x45] = 0;
          plVar23[0x46] = 0;
          plVar23[0x47] = 0;
          plVar23[0x48] = 0;
          plVar23[0x49] = 0;
          plVar23[0x4a] = 0;
          plVar23[0x4b] = 0;
          plVar23[0x4c] = 0;
          plVar23[0x4d] = 0;
          plVar23[0x4e] = 0;
          plVar23[0x4f] = 0;
          plVar23[0x50] = 0;
          plVar23[0x51] = 0;
          plVar23[0x52] = 0;
          plVar23[0x53] = 0;
          plVar23[0x54] = 0;
          plVar23[0x55] = 0;
          plVar23[0x56] = 0;
          plVar23[0x57] = 0;
          plVar23[0x58] = 0;
          plVar23[0x59] = 0;
          plVar23[0x5a] = 0;
          plVar23[0x5b] = 0;
          plVar23[0x5c] = 0;
          plVar23[0x5d] = 0;
          plVar23[0x5e] = 0;
          plVar23[0x5f] = 0;
          plVar23[0x60] = 0;
          plVar23[0x61] = 0;
          plVar23[0x62] = 0;
          plVar23[99] = 0;
          plVar23[100] = 0;
          plVar23[0x65] = 0;
          plVar23[0x66] = 0;
          plVar23[0x67] = 0;
          plVar23[0x68] = 0;
          plVar23[0x69] = 0;
          plVar23[0x6a] = 0;
          plVar23[0x6b] = 0;
          plVar23[0x6c] = 0;
          plVar23[0x6d] = 0;
          plVar23[0x6e] = 0;
          plVar23[0x6f] = 0;
          plVar23[0x70] = 0;
          plVar23[0x71] = 0;
          plVar23[0x72] = 0;
          plVar23[0x73] = 0;
          plVar23[0x74] = 0;
          plVar23[0x75] = 0;
          plVar23[0x76] = 0;
          plVar23[0x77] = 0;
          plVar23[0x78] = 0;
          plVar23[0x79] = 0;
          plVar23[0x7a] = 0;
          plVar23[0x7b] = 0;
          plVar23[0x7c] = 0;
          plVar23[0x7d] = 0;
          plVar23[0x7e] = 0;
          plVar23[0x7f] = 0;
          plVar23[0x80] = 0;
          plVar23[0x81] = 0;
          plVar23[0x82] = 0;
          plVar23[0x83] = 0;
          plVar23[0x84] = 0;
          plVar23[0x85] = 0;
          plVar23[0x86] = 0;
          plVar23[0x87] = 0;
          plVar23[0x88] = 0;
          plVar23[0x89] = 0;
          plVar23[0x8a] = 0;
          plVar23[0x8b] = 0;
          plVar23[0x8c] = 0;
          plVar23[0x8d] = 0;
          plVar23[0x8e] = 0;
          plVar23[0x8f] = 0;
          plVar23[0x90] = 0;
          plVar23[0x91] = 0;
          plVar23[0x92] = 0;
          plVar23[0x93] = 0;
          plVar23[0x94] = 0;
          plVar23[0x95] = 0;
          plVar23[0x96] = 0;
          plVar23[0x97] = 0;
          plVar23[0x98] = 0;
          plVar23[0x99] = 0;
          plVar23[0x9a] = 0;
          plVar23[0x9b] = 0;
          plVar23[0x9c] = 0;
          plVar23[0x9d] = 0;
          plVar23[0x9e] = 0;
          plVar23[0x9f] = 0;
          plVar23[0xa0] = 0;
          plVar23[0xa1] = 0;
          plVar23[0xa2] = 0;
          plVar23[0xa3] = 0;
          plVar23[0xa4] = 0;
          plVar23[0xa5] = 0;
          plVar23[0xa6] = 0;
          plVar23[0xa7] = 0;
          *(undefined1 (*) [16])(plVar23 + 0xa8) = (undefined1  [16])0x0;
          *plVar23 = 0x3156504858464700;
        }
        if ((iVar16 != 0xf) || ((int)plVar23[1] <= iVar51)) {
          if ((int)plVar23[1] <= iVar51) break;
          goto LAB_0010c34e;
        }
        plVar23 = (long *)(_DAT_9200000800 + 0x5000);
        if (_DAT_9200000800 == 0) {
          plVar23 = &g_pvLocal;
        }
        if (*plVar23 != 0x3156504858464700) {
          *plVar23 = 0;
          plVar23[1] = 0;
          plVar23[2] = 0;
          plVar23[3] = 0;
          plVar23[4] = 0;
          plVar23[5] = 0;
          plVar23[6] = 0;
          plVar23[7] = 0;
          plVar23[8] = 0;
          plVar23[9] = 0;
          plVar23[10] = 0;
          plVar23[0xb] = 0;
          plVar23[0xc] = 0;
          plVar23[0xd] = 0;
          plVar23[0xe] = 0;
          plVar23[0xf] = 0;
          plVar23[0x10] = 0;
          plVar23[0x11] = 0;
          plVar23[0x12] = 0;
          plVar23[0x13] = 0;
          plVar23[0x14] = 0;
          plVar23[0x15] = 0;
          plVar23[0x16] = 0;
          plVar23[0x17] = 0;
          plVar23[0x18] = 0;
          plVar23[0x19] = 0;
          plVar23[0x1a] = 0;
          plVar23[0x1b] = 0;
          plVar23[0x1c] = 0;
          plVar23[0x1d] = 0;
          plVar23[0x1e] = 0;
          plVar23[0x1f] = 0;
          plVar23[0x20] = 0;
          plVar23[0x21] = 0;
          plVar23[0x22] = 0;
          plVar23[0x23] = 0;
          plVar23[0x24] = 0;
          plVar23[0x25] = 0;
          plVar23[0x26] = 0;
          plVar23[0x27] = 0;
          plVar23[0x28] = 0;
          plVar23[0x29] = 0;
          plVar23[0x2a] = 0;
          plVar23[0x2b] = 0;
          plVar23[0x2c] = 0;
          plVar23[0x2d] = 0;
          plVar23[0x2e] = 0;
          plVar23[0x2f] = 0;
          plVar23[0x30] = 0;
          plVar23[0x31] = 0;
          plVar23[0x32] = 0;
          plVar23[0x33] = 0;
          plVar23[0x34] = 0;
          plVar23[0x35] = 0;
          plVar23[0x36] = 0;
          plVar23[0x37] = 0;
          plVar23[0x38] = 0;
          plVar23[0x39] = 0;
          plVar23[0x3a] = 0;
          plVar23[0x3b] = 0;
          plVar23[0x3c] = 0;
          plVar23[0x3d] = 0;
          plVar23[0x3e] = 0;
          plVar23[0x3f] = 0;
          plVar23[0x40] = 0;
          plVar23[0x41] = 0;
          plVar23[0x42] = 0;
          plVar23[0x43] = 0;
          plVar23[0x44] = 0;
          plVar23[0x45] = 0;
          plVar23[0x46] = 0;
          plVar23[0x47] = 0;
          plVar23[0x48] = 0;
          plVar23[0x49] = 0;
          plVar23[0x4a] = 0;
          plVar23[0x4b] = 0;
          plVar23[0x4c] = 0;
          plVar23[0x4d] = 0;
          plVar23[0x4e] = 0;
          plVar23[0x4f] = 0;
          plVar23[0x50] = 0;
          plVar23[0x51] = 0;
          plVar23[0x52] = 0;
          plVar23[0x53] = 0;
          plVar23[0x54] = 0;
          plVar23[0x55] = 0;
          plVar23[0x56] = 0;
          plVar23[0x57] = 0;
          plVar23[0x58] = 0;
          plVar23[0x59] = 0;
          plVar23[0x5a] = 0;
          plVar23[0x5b] = 0;
          plVar23[0x5c] = 0;
          plVar23[0x5d] = 0;
          plVar23[0x5e] = 0;
          plVar23[0x5f] = 0;
          plVar23[0x60] = 0;
          plVar23[0x61] = 0;
          plVar23[0x62] = 0;
          plVar23[99] = 0;
          plVar23[100] = 0;
          plVar23[0x65] = 0;
          plVar23[0x66] = 0;
          plVar23[0x67] = 0;
          plVar23[0x68] = 0;
          plVar23[0x69] = 0;
          plVar23[0x6a] = 0;
          plVar23[0x6b] = 0;
          plVar23[0x6c] = 0;
          plVar23[0x6d] = 0;
          plVar23[0x6e] = 0;
          plVar23[0x6f] = 0;
          plVar23[0x70] = 0;
          plVar23[0x71] = 0;
          plVar23[0x72] = 0;
          plVar23[0x73] = 0;
          plVar23[0x74] = 0;
          plVar23[0x75] = 0;
          plVar23[0x76] = 0;
          plVar23[0x77] = 0;
          plVar23[0x78] = 0;
          plVar23[0x79] = 0;
          plVar23[0x7a] = 0;
          plVar23[0x7b] = 0;
          plVar23[0x7c] = 0;
          plVar23[0x7d] = 0;
          plVar23[0x7e] = 0;
          plVar23[0x7f] = 0;
          plVar23[0x80] = 0;
          plVar23[0x81] = 0;
          plVar23[0x82] = 0;
          plVar23[0x83] = 0;
          plVar23[0x84] = 0;
          plVar23[0x85] = 0;
          plVar23[0x86] = 0;
          plVar23[0x87] = 0;
          plVar23[0x88] = 0;
          plVar23[0x89] = 0;
          plVar23[0x8a] = 0;
          plVar23[0x8b] = 0;
          plVar23[0x8c] = 0;
          plVar23[0x8d] = 0;
          plVar23[0x8e] = 0;
          plVar23[0x8f] = 0;
          plVar23[0x90] = 0;
          plVar23[0x91] = 0;
          plVar23[0x92] = 0;
          plVar23[0x93] = 0;
          plVar23[0x94] = 0;
          plVar23[0x95] = 0;
          plVar23[0x96] = 0;
          plVar23[0x97] = 0;
          plVar23[0x98] = 0;
          plVar23[0x99] = 0;
          plVar23[0x9a] = 0;
          plVar23[0x9b] = 0;
          plVar23[0x9c] = 0;
          plVar23[0x9d] = 0;
          plVar23[0x9e] = 0;
          plVar23[0x9f] = 0;
          plVar23[0xa0] = 0;
          plVar23[0xa1] = 0;
          plVar23[0xa2] = 0;
          plVar23[0xa3] = 0;
          plVar23[0xa4] = 0;
          plVar23[0xa5] = 0;
          plVar23[0xa6] = 0;
          plVar23[0xa7] = 0;
          *(undefined1 (*) [16])(plVar23 + 0xa8) = (undefined1  [16])0x0;
          *plVar23 = 0x3156504858464700;
        }
        lVar17 = (long)g_tpPlace;
        local_78 = *(byte **)((long)plVar23 + lVar17 * 0x28 + 0x1c);
        pbStack_70 = (byte *)CONCAT44(pbStack_70._4_4_,
                                      *(undefined4 *)((long)plVar23 + lVar17 * 0x28 + 0x24));
        iVar16 = pv_alive(plVar23 + lVar17 * 5 + 2);
        if (iVar16 == 0) {
          lVar17 = vehicle_at(&local_78);
          local_b8 = (byte)lVar17;
          uStack_b7 = (undefined7)((ulong)lVar17 >> 8);
        }
        else {
          lVar17 = (plVar23 + lVar17 * 5 + 2)[4];
          local_b8 = (byte)lVar17;
          uStack_b7 = (undefined7)((ulong)lVar17 >> 8);
        }
      }
      if ((lVar17 == 0) || (*(char *)(lVar17 + 0x30) != '\x02')) {
LAB_0010c34e:
        tp_start_floor();
        return;
      }
      iVar16 = free_seat(lVar17,g_tpSeat == 1,0);
      if (iVar16 != -99) {
        warp_seat((ulong)local_78 & 0xffffffff,local_78._4_4_,&local_1e8,lVar17,iVar16);
        return;
      }
      break;
    case 0xb:
      if ((_DAT_0b392958 != 0) && (*(char *)(_DAT_0b392958 + 0x14a) == '\0')) {
        tp_start_street(*(undefined4 *)(_DAT_0b392958 + 0xd0),*(undefined4 *)(_DAT_0b392958 + 0xd4))
        ;
        return;
      }
      break;
    case 0xc:
      iVar16 = objective_pos(&local_78);
      if (iVar16 != 0) {
        tp_start_street((ulong)local_78 & 0xffffffff,local_78._4_4_);
        return;
      }
      break;
    case 0xd:
      if ((-1 < g_tpPlace) && (g_tpPlace < 0x60e)) {
        puVar43 = kPlaces;
LAB_0010bf87:
        tp_start_place(puVar43 + (long)g_tpPlace * 0x20);
        return;
      }
      break;
    case 0xe:
      if ((-1 < g_tpPlace) && (g_tpPlace < 0x236)) {
        puVar43 = kSecrets;
        goto LAB_0010bf87;
      }
      break;
    default:
      return;
    }
    sound(6);
    return;
  }
  auVar79._8_8_ = 0;
  auVar79._0_8_ = CONCAT71(uStack_b7,local_b8);
  fVar73 = (float)CONCAT71(uStack_b7,local_b8);
  switch(iVar16) {
  case 6:
    g_tpSaved_1 = vextractps_avx(auVar79,1);
    g_tpHasSaved = '\x01';
    g_tpSaved_0 = fVar73;
    g_tpSaved_2 = fStack_b0;
    break;
  case 7:
    if (g_tpHasSaved != '\x01') goto LAB_0010b4dd;
    g_tp_11 = g_tpSaved_0;
    auVar59 = vinsertps_avx(ZEXT416((uint)g_tpSaved_0),ZEXT416(g_tpSaved_1),0x1c);
    g_tp_12 = g_tpSaved_1;
    g_tp_13 = g_tpSaved_2;
    auVar59 = vinsertps_avx(auVar59,ZEXT416((uint)g_tpSaved_2),0x28);
    local_b8 = auVar59[0];
    uStack_b7 = auVar59._1_7_;
    fStack_b0 = auVar59._8_4_;
    uStack_ac = auVar59._12_4_;
    _local_108 = ZEXT1632(ZEXT416(0));
LAB_0010c2cb:
    uStack_5c = 0.0;
    uStack_48 = 0.0;
    uStack_4c = 0;
    uStack_60 = 0;
    uStack_64 = 0;
    uStack_50 = 0;
    pbStack_70 = local_108;
    g_tp_9 = g_tp_13 + 1.0;
    uStack_38 = 0;
    uStack_40 = 0;
    uStack_44 = 0;
    uStack_54 = 0;
    uStack_58 = 0;
    uStack_a0._4_4_ = 0;
    uStack_a0._0_4_ = 0.0;
    uStack_68 = 4;
    puStack_a8 = (undefined1 *)0x0;
    g_tp_8 = 1e+09;
    g_tp_5 = 0;
    g_tp_4 = 0;
    g_tp_3 = 0;
    g_tp_1 = '\0';
    g_tp_0 = '\x01';
    g_tp_6 = g_tp_11;
    g_tp_7 = g_tp_12;
    g_tp_10 = g_tp_13;
    local_78 = &local_b8;
    (*(code *)0x70d1af0)(&local_78);
    break;
  case 8:
    if (_DAT_0e0dbcb0 != 0) {
      uVar54 = *(ulong *)(_DAT_0e0dbcb0 + 0x50);
      auVar62._8_8_ = 0;
      auVar62._0_8_ = uVar54;
      fVar5 = (float)uVar54;
      auVar67._0_4_ = fVar5 * fVar5;
      fVar4 = (float)(uVar54 >> 0x20);
      auVar67._4_4_ = fVar4 * fVar4;
      auVar67._8_8_ = 0;
      auVar59 = vmovshdup_avx(auVar67);
      auVar68._0_4_ = SQRT(fVar5 * fVar5 + auVar59._0_4_);
      if (0.01 <= auVar68._0_4_) {
        auVar68._4_4_ = auVar68._0_4_;
        auVar68._8_4_ = auVar68._0_4_;
        auVar68._12_4_ = auVar68._0_4_;
        local_128 = ZEXT416((uint)fStack_b0);
        fStack_b0 = fStack_b0 + 0.5;
        uStack_68 = 8;
        _local_188 = vdivps_avx(auVar62,auVar68);
        uStack_90 = 0;
        uStack_88 = 0;
        uStack_80 = 0;
        uVar39 = vmovlps_avx(auVar79);
        local_b8 = (byte)uVar39;
        uStack_b7 = (undefined7)((ulong)uVar39 >> 8);
        uStack_64 = 0;
        uStack_60 = 0;
        uStack_5c = 0.0;
        uStack_58 = 0;
        uStack_54 = 0;
        _local_d8 = ZEXT1632(ZEXT816(0));
        uStack_48 = 0.0;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        uStack_ac = 0;
        local_168._0_4_ = local_188._0_4_ * 25.0 + fVar73;
        local_168._4_4_ = local_188._4_4_ * 25.0 + (float)((uint7)uVar11 >> 0x18);
        fStack_160 = local_188._8_4_ * 25.0 + 0.0;
        fStack_15c = local_188._12_4_ * 25.0 + 0.0;
        puStack_a8 = (undefined1 *)vmovlps_avx(_local_168);
        uStack_a0._4_4_ = 0;
        fStack_98 = 2.66247e-44;
        iStack_94 = 0;
        local_138 = auVar79;
        uStack_a0._0_4_ = fStack_b0;
        local_78 = &local_b8;
        pbStack_70 = local_d8;
        uStack_50 = uStack_64;
        uStack_4c = uStack_60;
        (*(code *)0x70d06f0)(&local_78);
        auVar63._0_12_ = ZEXT812(0);
        auVar63._12_4_ = 0;
        local_78 = local_108;
        local_1cc = 0;
        local_1a8 = ZEXT1632(auVar63);
        local_238._0_32_ = ZEXT1632(auVar63);
        piStack_100 = &local_1cc;
        local_108 = (undefined1  [8])local_d8._0_8_;
        auStack_f8._0_8_ = local_158;
        local_e8 = local_238;
        auStack_f8._8_8_ = local_1a8;
        pbStack_70 = local_208;
        local_e0 = 0;
        uStack_68 = 6;
        uStack_64 = 0;
        uStack_60 = 0;
        uStack_5c = 0.0;
        uStack_58 = 0;
        uStack_54 = 0;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        local_208 = local_238._0_32_;
        _local_158 = local_1a8;
        uStack_50 = uStack_64;
        uStack_4c = uStack_60;
        uStack_48 = uStack_5c;
        (*(code *)0x70cf0a0)(&local_78);
        if ((local_208._0_4_ == 2) && (local_1cc != 0)) {
          auVar59 = vmovshdup_avx(local_138);
          fVar73 = (float)local_158 - local_138._0_4_;
          fVar5 = (float)auStack_154._0_4_ - auVar59._0_4_;
          fVar73 = SQRT(fVar73 * fVar73 + fVar5 * fVar5) + -1.0;
          if (fVar73 < 1.0) goto LAB_0010b4dd;
          local_168._4_4_ = fVar73 * (float)local_188._4_4_ + local_138._4_4_;
          local_168._0_4_ = fVar73 * (float)local_188._0_4_ + local_138._0_4_;
          fStack_160 = fVar73 * fStack_180 + local_138._8_4_;
          fStack_15c = fVar73 * fStack_17c + local_138._12_4_;
        }
        g_tp_13 = local_128._0_4_;
        auVar74 = vmovshdup_avx(_local_168);
        g_tp_11 = local_168._0_4_;
        auVar59 = vinsertps_avx(_local_168,local_128,0x28);
        g_tp_12 = auVar74._0_4_;
        _local_108 = ZEXT832(0) << 0x20;
        local_b8 = auVar59[0];
        uStack_b7 = auVar59._1_7_;
        fStack_b0 = auVar59._8_4_;
        uStack_ac = auVar59._12_4_;
        goto LAB_0010c2cb;
      }
    }
    goto LAB_0010b4dd;
  case 9:
    pbStack_70 = local_108;
    local_b8 = auVar85[0];
    uStack_b7 = auVar85._1_7_;
    fStack_b0 = auVar85._8_4_;
    uStack_ac = auVar85._12_4_;
    puStack_a8 = (undefined1 *)0x0;
    _local_108 = ZEXT1632(auStack_f8) << 0x80;
    uStack_68 = 3;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0.0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0.0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    local_138 = auVar79;
    local_78 = &local_b8;
    (*(code *)0x6eeeb50)(&local_78);
    if (piStack_100 == (int *)0x0 && local_108 == (undefined1  [8])0x0) {
      uVar54 = 0;
    }
    else {
      uVar54 = (*(code *)0xaccc70)(local_108);
    }
    auVar72 = ZEXT1664(local_138);
    local_168._0_4_ = g_tpSeat;
    if (_DAT_0dc27180 != (ulong *)0x0) {
      uVar27 = *_DAT_0dc27180;
      uVar53 = _DAT_0dc27180[4];
      if (*(uint *)((long)_DAT_0dc27180 + 0xc) != 0 && (uVar53 != 0 && uVar27 != 0)) {
        auVar80 = ZEXT464(0x5d5e0b6b);
        uVar35 = (ulong)(uint)_DAT_0dc27180[1];
        uVar38 = (ulong)*(uint *)((long)_DAT_0dc27180 + 0xc);
        uVar48 = 0;
        local_1c0 = CONCAT44(local_1c0._4_4_,0xffffffff);
        local_1c8 = 0;
        local_170 = uVar35;
        local_118 = uVar38;
        local_110 = uVar27;
        do {
          if ((~*(uint *)(uVar53 + uVar48 * 4) & 0x1ffff) == 0) {
            uVar1 = uVar27 + uVar48 * uVar35;
            if ((uVar1 != uVar54) && (*(char *)(uVar27 + 0x30 + uVar48 * uVar35) == '\x02')) {
              auVar59 = vpmovsxwd_avx(ZEXT416(*(uint *)(uVar1 + 0x7c)));
              auVar59 = vcvtdq2ps_avx(auVar59);
              auVar81._0_4_ = auVar59._0_4_ * 32.0 + (float)*(undefined8 *)(uVar1 + 0x70);
              auVar81._4_4_ =
                   auVar59._4_4_ * 32.0 + (float)((ulong)*(undefined8 *)(uVar1 + 0x70) >> 0x20);
              auVar81._8_4_ = auVar59._8_4_ * 32.0 + 0.0;
              auVar81._12_4_ = auVar59._12_4_ * 32.0 + 0.0;
              auVar59 = vsubps_avx(auVar81,auVar72._0_16_);
              fVar73 = auVar59._0_4_;
              auVar69._0_4_ = fVar73 * fVar73;
              auVar69._4_4_ = auVar59._4_4_ * auVar59._4_4_;
              auVar69._8_4_ = auVar59._8_4_ * auVar59._8_4_;
              auVar69._12_4_ = auVar59._12_4_ * auVar59._12_4_;
              auVar59 = vmovshdup_avx(auVar69);
              fVar73 = fVar73 * fVar73 + auVar59._0_4_;
              auVar6._4_12_ = auVar59._4_12_;
              auVar6._0_4_ = fVar73;
              if (fVar73 < auVar80._0_4_) {
                local_128._0_4_ = auVar80._0_4_;
                local_1b8 = auVar6;
                _local_188 = auVar81;
                lVar17 = (*(code *)0x422430)(*(undefined4 *)(uVar1 + 0x9c));
                uVar52 = 0;
                if ((lVar17 != 0) &&
                   ((lVar36 = *(long *)(lVar17 + 0x670), lVar36 != 0 ||
                    (lVar36 = *(long *)(lVar17 + 0x668), lVar36 != 0)))) {
                  uVar52 = (ulong)*(byte *)(lVar36 + 0x83d);
                }
                if (local_168._0_4_ == 1) {
                  lVar17 = (*(code *)0x4029d0)(*(undefined4 *)(uVar1 + 0x9c));
                  if (lVar17 != 0) {
                    auVar72 = ZEXT1664(local_138);
                    auVar80 = ZEXT464((uint)local_128._0_4_);
                    uVar38 = local_118;
                    uVar35 = local_170;
                    uVar27 = local_110;
                    if (((~*(uint *)(lVar17 + 0x84) & 0x1ffff) == 0) || ((uint)uVar52 < 2))
                    goto LAB_0010bff0;
                    uVar52 = uVar52 - 2;
                    if (0xd < uVar52) {
                      uVar52 = 0xe;
                    }
                    lVar17 = 0;
                    local_210 = uVar54;
                    do {
                      lVar36 = (*(code *)0x4029d0)(*(undefined4 *)(uVar1 + 0x9c));
                      uVar54 = local_210;
                      if ((lVar36 == 0) || ((~*(uint *)(lVar36 + 0x88 + lVar17 * 4) & 0x1ffff) == 0)
                         ) {
                        auVar80 = ZEXT1664(local_1b8);
                        auVar72 = ZEXT1664(local_138);
                        local_1c0 = CONCAT44(local_1c0._4_4_,(int)lVar17);
                        local_248 = _local_188;
                        uVar38 = local_118;
                        uVar35 = local_170;
                        uVar27 = local_110;
                        local_1c8 = uVar1;
                        goto LAB_0010bff0;
                      }
                      lVar17 = lVar17 + 1;
                    } while (uVar52 + 1 != lVar17);
                  }
                  auVar72 = ZEXT1664(local_138);
                  auVar80 = ZEXT464((uint)local_128._0_4_);
                  uVar38 = local_118;
                  uVar35 = local_170;
                  uVar27 = local_110;
                }
                else {
                  auVar72 = ZEXT1664(local_138);
                  auVar80 = ZEXT464((uint)local_128._0_4_);
                  uVar38 = local_118;
                  uVar35 = local_170;
                  uVar27 = local_110;
                  if ((uint)uVar52 != 0) {
                    auVar80 = ZEXT1664(local_1b8);
                    local_1c0 = CONCAT44(local_1c0._4_4_,0xffffffff);
                    local_248 = _local_188;
                    local_1c8 = uVar1;
                  }
                }
              }
            }
          }
LAB_0010bff0:
          uVar48 = uVar48 + 1;
        } while (uVar48 != uVar38);
        if (local_1c8 != 0) {
          auVar59 = vmovshdup_avx(local_248);
          warp_seat(local_248._0_8_,auVar59._0_8_,&local_1e8,local_1c8,local_1c0 & 0xffffffff);
          return;
        }
      }
    }
LAB_0010b4dd:
    if (g_sndQueue == 0) {
      puVar30 = &g_sndQueue;
      lVar17 = 0;
    }
    else if (DAT_001ccdb4 == 0) {
      puVar30 = &DAT_001ccdb4;
      lVar17 = 1;
    }
    else if (DAT_001ccdb8 == 0) {
      puVar30 = &DAT_001ccdb8;
      lVar17 = 2;
    }
    else {
      if (DAT_001ccdbc != 0) {
        uVar39 = 0xc9206cac;
        goto LAB_0010b528;
      }
      puVar30 = &DAT_001ccdbc;
      lVar17 = 3;
    }
    *puVar30 = 0xc9206cac;
    goto LAB_0010ba65;
  }
  if (g_sndQueue == 0) {
                    /* WARNING: Read-only address (ram,0x0012fb30) is written */
    lVar17 = 0;
    g_sndQueue = 0x45021b6f;
  }
  else {
                    /* WARNING: Read-only address (ram,0x0012fb30) is written */
    if (DAT_001ccdb4 == 0) {
      lVar17 = 1;
      DAT_001ccdb4 = 0x45021b6f;
    }
    else if (DAT_001ccdb8 == 0) {
      lVar17 = 2;
      DAT_001ccdb8 = 0x45021b6f;
    }
    else {
      if (DAT_001ccdbc != 0) {
        uVar39 = 0x45021b6f;
LAB_0010b528:
        (*(code *)0x2312970)(0xc2c80000,0xd12ad40,uVar39,0xc39b8368,0,0);
        return;
      }
      lVar17 = 3;
      DAT_001ccdbc = 0x45021b6f;
    }
  }
LAB_0010ba65:
  (&g_sndDue)[lVar17] = g_frame + 2;
                    /* WARNING: Read-only address (ram,0x0012fb30) is written */
  return;
}


// ==== run_probe @ 0xc3a0 (size 259)

void run_probe(long param_1)

{
  code *pcVar1;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 *local_80;
  undefined1 *local_78;
  int local_70;
  undefined1 local_6c [20];
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [20];
  undefined1 local_38 [32];
  
  pcVar1 = *(code **)(param_1 + 0x40);
  if ((pcVar1 != (code *)0x0) && (*(int *)(param_1 + 0x48) != 0)) {
    local_6c._0_12_ = ZEXT812(0);
    local_6c._12_4_ = 0;
    local_38 = ZEXT1632(local_6c._0_16_);
    local_108 = *(undefined8 *)(param_1 + 0x50);
    local_100 = *(undefined8 *)(param_1 + 0x58);
    local_f8 = *(undefined8 *)(param_1 + 0x60);
    local_f0 = *(undefined8 *)(param_1 + 0x68);
    uStack_e8 = *(undefined8 *)(param_1 + 0x70);
    uStack_e0 = *(undefined8 *)(param_1 + 0x78);
    uStack_d8 = *(undefined8 *)(param_1 + 0x80);
    local_d0 = *(undefined8 *)(param_1 + 0x88);
    uStack_c8 = *(undefined8 *)(param_1 + 0x90);
    uStack_c0 = *(undefined8 *)(param_1 + 0x98);
    uStack_b8 = *(undefined8 *)(param_1 + 0xa0);
    local_b0 = *(undefined8 *)(param_1 + 0xa8);
    uStack_a8 = *(undefined8 *)(param_1 + 0xb0);
    uStack_a0 = *(undefined8 *)(param_1 + 0xb8);
    uStack_98 = *(undefined8 *)(param_1 + 0xc0);
    local_90 = *(undefined8 *)(param_1 + 200);
    local_70 = *(int *)(param_1 + 0x4c);
    if (local_70 < 0) {
      local_38._0_8_ = (*pcVar1)();
      local_38._8_8_ = 0;
      local_38._16_8_ = 0;
      local_38._24_8_ = 0;
    }
    else {
      local_80 = &local_108;
      local_78 = local_38;
      local_6c._16_4_ = 0;
      auStack_4c = ZEXT420(0);
      auStack_58 = local_6c._0_12_;
      (*pcVar1)(&local_80);
    }
    *(undefined8 *)(param_1 + 0xd0) = local_38._0_8_;
    *(undefined8 *)(param_1 + 0xd8) = local_38._8_8_;
    *(undefined8 *)(param_1 + 0xe0) = local_38._16_8_;
    *(undefined8 *)(param_1 + 0xe8) = local_38._24_8_;
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
    *(long *)(param_1 + 0xf0) = *(long *)(param_1 + 0xf0) + 1;
  }
  return;
}


// ==== acq_hook @ 0xc4b0 (size 343)

void acq_hook(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  undefined1 uVar5;
  int iVar6;
  ushort unaff_retaddr;
  
  (*g_acq_orig)();
  lVar2 = g_args;
  if (g_args != 0) {
    if (*(long *)(g_args + 0xf8) == param_1 && *(long *)(g_args + 0xf8) != 0) {
      run_probe(g_args);
    }
    if (*(long *)(lVar2 + 0x100) == param_1 && *(long *)(lVar2 + 0x100) != 0) {
      LOCK();
      UNLOCK();
      uVar3 = g_hookPos & 0x3f;
      g_hookPos = g_hookPos + 1;
      g_hookLog[uVar3] = 0x41;
      if (g_acqFrame != g_frame) {
        g_acqFrame = g_frame;
        g_acqIdx = 0;
      }
      g_acqIdx = g_acqIdx + 1;
      if (g_dbgOn == 2) {
        LOCK();
        UNLOCK();
        if (g_acqFrame == g_frame) {
          uVar5 = (undefined1)g_acqIdx;
        }
        else {
          uVar5 = 0;
        }
        uVar1 = rdtsc();
        uVar4 = (ulong)(g_evtPos & 0xff);
        iVar6 = (int)g_padTsc;
        g_evtPos = g_evtPos + 1;
        *(int *)(g_evt + uVar4 * 0xc) = g_frame;
        g_evt[uVar4 * 0xc + 4] = 6;
        g_evt[uVar4 * 0xc + 5] = uVar5;
        *(ushort *)(g_evt + uVar4 * 0xc + 6) = unaff_retaddr & 0x7fff;
        *(int *)(g_evt + uVar4 * 0xc + 8) = (int)uVar1 - iVar6;
      }
      gfx_tick(param_1);
      dbg_sample();
      return;
    }
  }
  return;
}


// ==== gfx_tick @ 0xc610 (size 14414)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gfx_tick(long param_1)

{
  undefined *puVar1;
  undefined1 auVar2 [16];
  ushort uVar3;
  undefined4 uVar4;
  long lVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  code *pcVar12;
  undefined1 uVar13;
  char *pcVar14;
  ulong uVar15;
  undefined **ppuVar16;
  uint uVar17;
  long *plVar18;
  char *pcVar19;
  int iVar20;
  long lVar21;
  undefined8 *puVar22;
  undefined8 uVar23;
  ulong uVar24;
  undefined1 (*pauVar25) [32];
  int iVar26;
  long lVar27;
  long *plVar28;
  bool bVar29;
  double dVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  long local_208 [12];
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  double local_88;
  undefined8 local_80;
  undefined1 local_78 [16];
  double local_60;
  double local_58;
  undefined **local_48;
  undefined **local_40;
  long local_38;
  
  if (*(long *)(param_1 + 0xc0) == 0) {
    return;
  }
  lVar10 = *(long *)(*(long *)(param_1 + 0xc0) + 0x18);
  if (lVar10 == 0) {
    return;
  }
  local_38 = lVar10;
  if ((_DAT_9200001000 == 0x5446584647584647) && (_DAT_9200001008 == param_1)) {
    if (_DAT_9200001014 != 0x23) goto joined_r0x0010c75d;
  }
  else {
    _DAT_9200001018 = 0xffffffffffffffff;
    uRam0000009200001020 = 0xffffffffffffffff;
    uRam0000009200001028 = 0;
    uRam0000009200001030 = 0;
    _DAT_9200001038 = 0;
    uRam0000009200001040 = 0;
    cVar6 = (*(code *)0x91df110)(lVar10,&DAT_9200001018,&DAT_00150756,0,0,0);
    if (cVar6 == '\0') {
      return;
    }
    new_field(lVar10,0x9200001048);
    new_field(lVar10,0x9200001078);
    _DAT_9200001010 = 0;
    _DAT_9200001000 = 0x5446584647584647;
    _DAT_9200001008 = param_1;
joined_r0x0010c75d:
    if (_DAT_9200001150 == 0) {
      new_field(lVar10,0x9200001138);
    }
    if (_DAT_92000010f0 == 0) {
      new_field(lVar10,0x92000010d8);
    }
    if (_DAT_9200001120 == 0) {
      new_field(lVar10,0x9200001108);
    }
    lVar21 = 0;
    do {
      if (*(int *)(&DAT_9200001180 + lVar21) == 0) {
        new_field(lVar10,lVar21 + 0x9200001168);
      }
      lVar21 = lVar21 + 0x30;
    } while (lVar21 != 0x360);
    if (_DAT_92000014e0 == 0) {
      new_field(lVar10,0x92000014c8);
    }
    if (_DAT_9200001518 == 0) {
      new_field(lVar10,0x9200001500);
    }
    if (_DAT_9200001548 == 0) {
      new_field(lVar10,0x9200001530);
    }
    if (_DAT_9200001578 == 0) {
      new_field(lVar10,0x9200001560);
    }
    if (_DAT_92000015a8 == 0) {
      new_field(lVar10,0x9200001590);
    }
    if (_DAT_92000015d8 == 0) {
      new_field(lVar10,0x92000015c0);
    }
    if (_DAT_9200002198 == 0) {
      new_field(lVar10,0x9200002180);
    }
    if (_DAT_92000021f8 == 0) {
      new_field(lVar10,0x92000021e0);
    }
    if (_DAT_9200002228 == 0) {
      new_field(lVar10,0x9200002210);
    }
    if (_DAT_92000021c8 == 0) {
      new_field(lVar10,0x92000021b0);
    }
    if (_DAT_9200002258 == 0) {
      new_field(lVar10,0x9200002240);
    }
    if (_DAT_9200001998 == 0) {
      new_field(lVar10,0x9200001980);
    }
    if (_DAT_92000019c8 == 0) {
      new_field(lVar10,0x92000019b0);
    }
    if (_DAT_92000019f8 == 0) {
      new_field(lVar10,0x92000019e0);
    }
    if (_DAT_9200001a28 == 0) {
      new_field(lVar10,0x9200001a10);
    }
    if (_DAT_9200001a58 == 0) {
      new_field(lVar10,0x9200001a40);
    }
    if (_DAT_9200001a88 == 0) {
      new_field(lVar10,0x9200001a70);
    }
    if (_DAT_9200001ab8 == 0) {
      new_field(lVar10,0x9200001aa0);
    }
    if (_DAT_9200001ae8 == 0) {
      new_field(lVar10,0x9200001ad0);
    }
    if (_DAT_9200001b18 == 0) {
      new_field(lVar10,0x9200001b00);
    }
    if (_DAT_9200001b48 == 0) {
      new_field(lVar10,0x9200001b30);
    }
    if (_DAT_9200001b78 == 0) {
      new_field(lVar10,0x9200001b60);
    }
    if (_DAT_9200001ba8 == 0) {
      new_field(lVar10,0x9200001b90);
    }
    if (_DAT_9200001bd8 == 0) {
      new_field(lVar10,0x9200001bc0);
    }
    if (_DAT_9200001c08 == 0) {
      new_field(lVar10,0x9200001bf0);
    }
    if (_DAT_9200001c38 == 0) {
      new_field(lVar10,0x9200001c20);
    }
    if (_DAT_9200001c68 == 0) {
      new_field(lVar10,0x9200001c50);
    }
    if (_DAT_9200001c98 == 0) {
      new_field(lVar10,0x9200001c80);
    }
    if (_DAT_9200001cc8 == 0) {
      new_field(lVar10,0x9200001cb0);
    }
    if (_DAT_9200001cf8 == 0) {
      new_field(lVar10,0x9200001ce0);
    }
    if (_DAT_9200001d28 == 0) {
      new_field(lVar10,0x9200001d10);
    }
    lVar21 = 0x9200001620;
    lVar27 = 0;
    do {
      if (*(int *)(lVar21 + 0x18) == 0) {
        new_field(lVar10,lVar21);
      }
      lVar5 = local_38;
      (&DAT_9200001d40)[lVar27] = 0xff;
      lVar27 = lVar27 + 1;
      lVar21 = lVar21 + 0x30;
    } while (lVar27 != 0x12);
    lVar21 = 0;
    do {
      if (*(int *)(&DAT_9200001d70 + lVar21) == 0) {
        *(undefined8 *)(&DAT_9200001d60 + lVar21) = 0xffffffffffffffff;
        *(undefined8 *)(&DAT_9200001d58 + lVar21) = 0xffffffffffffffff;
        *(undefined8 *)(&DAT_9200001d68 + lVar21) = 0;
        *(undefined4 *)(&DAT_9200001d74 + lVar21) = 0;
        *(undefined8 *)(&DAT_9200001d78 + lVar21) = 0;
        *(undefined8 *)(lVar21 + 0x9200001d80) = 0;
        cVar6 = (*(code *)0x214f9b0)(local_38,&DAT_9200001d58 + lVar21,"flash.display.Shape",0,0,0);
        if (cVar6 != '\0') {
          (*(code *)0x21516d0)(lVar5,_DAT_9200001038,0,"addChild");
          *(undefined8 *)(&DAT_9200001e80 + lVar21) = 0xffffffffffffffff;
          *(undefined8 *)(&DAT_9200001e78 + lVar21) = 0xffffffffffffffff;
          *(undefined8 *)(&DAT_9200001e88 + lVar21) = 0;
          *(undefined8 *)(lVar21 + 0x9200001e90) = 0;
          *(undefined8 *)(lVar21 + 0x9200001e98) = 0;
          *(undefined8 *)(lVar21 + 0x9200001ea0) = 0;
          (*(code *)0x2149810)(lVar5,*(undefined8 *)(&DAT_9200001d78 + lVar21),"graphics");
        }
      }
      lVar10 = local_38;
      lVar21 = lVar21 + 0x30;
    } while (lVar21 != 0x120);
    icons_init(local_38);
    icons_style(lVar10);
    pm_init(lVar10);
    lVar21 = 0;
    (*(code *)0x21516d0)(lVar10,_DAT_9200001038,0,"addChild",0x92000015c0,1);
    (*(code *)0x21516d0)(lVar10,_DAT_9200001038,0,"addChild",0x9200001500,1);
    (*(code *)0x21516d0)(lVar10,_DAT_9200001038,0,"addChild",0x9200001530,1);
    (*(code *)0x21516d0)(lVar10,_DAT_9200001038,0,"addChild",0x9200001560,1);
    (*(code *)0x21516d0)(lVar10,_DAT_9200001038,0,"addChild",0x9200001590,1);
    (*(code *)0x21516d0)(lVar10,_DAT_9200001038,0,"addChild",0x92000010d8,1);
    (*(code *)0x21516d0)(lVar10,_DAT_9200001038,0,"addChild",0x9200001108,1);
    rect(0x40a5e80000000000,0x4082e00000000000,0x4089280000000000,0x4050000000000000,
         0x3ff0000000000000,lVar10,0x92000014c8,0x2ec4);
    do {
      (*(code *)0x21516d0)(lVar10,_DAT_9200001038,0,"addChild",lVar21 + 0x9200001168,1);
      lVar21 = lVar21 + 0x30;
    } while (lVar21 != 0x360);
    if (_DAT_9200002288 == 0) {
      new_field(lVar10,0x9200002270);
    }
    if (_DAT_92000022b8 == 0) {
      new_field(lVar10,0x92000022a0);
    }
    if (_DAT_92000022e8 == 0) {
      new_field(lVar10,0x92000022d0);
    }
    if (_DAT_9200002318 == 0) {
      new_field(lVar10,0x9200002300);
    }
    if (_DAT_9200002348 == 0) {
      new_field(lVar10,0x9200002330);
    }
    if (_DAT_9200002378 == 0) {
      new_field(lVar10,0x9200002360);
    }
    if (_DAT_92000023a8 == 0) {
      new_field(lVar10,0x9200002390);
    }
    if (_DAT_92000023d8 == 0) {
      new_field(lVar10,0x92000023c0);
    }
    if (_DAT_9200002408 == 0) {
      new_field(lVar10,0x92000023f0);
    }
    if (_DAT_9200002438 == 0) {
      new_field(lVar10,0x9200002420);
    }
    if (_DAT_9200002468 == 0) {
      new_field(lVar10,0x9200002450);
    }
    if (_DAT_9200002498 == 0) {
      new_field(lVar10,0x9200002480);
    }
    if (_DAT_92000024c8 == 0) {
      new_field(lVar10,0x92000024b0);
    }
    if (_DAT_92000024f8 == 0) {
      new_field(lVar10,0x92000024e0);
    }
    if (_DAT_9200002528 == 0) {
      new_field(lVar10,0x9200002510);
    }
    if (_DAT_9200002558 == 0) {
      new_field(lVar10,0x9200002540);
    }
    if (_DAT_9200002588 == 0) {
      new_field(lVar10,0x9200002570);
    }
    if (_DAT_92000025b8 == 0) {
      new_field(lVar10,0x92000025a0);
    }
    if (_DAT_92000025e8 == 0) {
      new_field(lVar10,0x92000025d0);
    }
    if (_DAT_9200002618 == 0) {
      new_field(lVar10,0x9200002600);
    }
    if (_DAT_9200002648 == 0) {
      new_field(lVar10,0x9200002630);
    }
    if (_DAT_9200002678 == 0) {
      new_field(lVar10,0x9200002660);
    }
    if (_DAT_92000026a8 == 0) {
      new_field(lVar10,0x9200002690);
    }
    if (_DAT_92000026d8 == 0) {
      new_field(lVar10,0x92000026c0);
    }
    if (_DAT_9200002708 == 0) {
      new_field(lVar10,0x92000026f0);
    }
    if (_DAT_9200002738 == 0) {
      new_field(lVar10,0x9200002720);
    }
    if (_DAT_9200002768 == 0) {
      new_field(lVar10,0x9200002750);
    }
    if (_DAT_9200002798 == 0) {
      new_field(lVar10,0x9200002780);
    }
    if (_DAT_92000027c8 == 0) {
      new_field(lVar10,0x92000027b0);
    }
    if (_DAT_92000027f8 == 0) {
      new_field(lVar10,0x92000027e0);
    }
    if (_DAT_9200002828 == 0) {
      new_field(lVar10,0x9200002810);
    }
    if (_DAT_9200002858 == 0) {
      _DAT_9200002848 = 0xffffffffffffffff;
      _DAT_9200002840 = 0xffffffffffffffff;
      _DAT_9200002850 = 0;
      _DAT_920000285c = 0;
      _DAT_9200002860 = 0;
      uRam0000009200002868 = 0;
      cVar6 = (*(code *)0x214f9b0)(lVar10,&DAT_9200002840,"flash.display.Shape",0,0,0);
      if (cVar6 != '\0') {
        (*(code *)0x21516d0)(lVar10,_DAT_9200001038,0,"addChild",&DAT_9200002840,1);
        _DAT_9200002878 = 0xffffffffffffffff;
        _DAT_9200002870 = 0xffffffffffffffff;
        _DAT_9200002880 = 0;
        _DAT_9200002888 = 0;
        _DAT_9200002890 = 0;
        uRam0000009200002898 = 0;
        (*(code *)0x2149810)(lVar10,_DAT_9200002860,"graphics",&DAT_9200002870,0,0);
      }
    }
    _DAT_92000014fc = -1;
    _DAT_9200001010 = CONCAT44(0x23,_DAT_9200001010);
  }
  if (((g_iconsOn != 0) && (_DAT_9200000800 != (long *)0x0)) &&
     ((*_DAT_9200000800 != 0x314e4f4349584647 || ((int)_DAT_9200000800[0x236] != 2)))) {
    icons_init(lVar10);
    icons_style(lVar10);
    (*(code *)0x21516d0)(lVar10,_DAT_9200001038,0,"addChild",0x92000015c0,1);
    (*(code *)0x21516d0)(lVar10,_DAT_9200001038,0,"addChild",0x9200001500,1);
    (*(code *)0x21516d0)(lVar10,_DAT_9200001038,0,"addChild",0x9200001530,1);
    (*(code *)0x21516d0)(lVar10,_DAT_9200001038,0,"addChild",0x9200001560,1);
    (*(code *)0x21516d0)(lVar10,_DAT_9200001038,0,"addChild",0x9200001590,1);
    (*(code *)0x21516d0)(lVar10,_DAT_9200001038,0,"addChild",0x92000010d8,1);
    (*(code *)0x21516d0)(lVar10,_DAT_9200001038,0,"addChild",0x9200001108,1);
    _DAT_92000014fc = -1;
  }
  if ((((g_iconsOn != 0) && (_DAT_9200000800 != (long *)0x0)) &&
      (_DAT_9200000800 != (long *)0xffffffffffff8000)) &&
     (_DAT_9200000800[0x1000] != 0x314c5254434d5047)) {
    pm_init(lVar10);
    _DAT_92000014fc = -1;
  }
  plVar28 = _DAT_9200000800;
  uVar17 = g_frame;
  if (_DAT_9200000800 != (long *)0x0) {
    uVar7 = *(uint *)((long)_DAT_9200000800 + 0x11ac);
    if (0xf < (int)(*(uint *)((long)_DAT_9200000800 + 0x11ac) - g_frame)) {
      *(uint *)((long)_DAT_9200000800 + 0x11ac) = g_frame;
      uVar7 = uVar17;
    }
    if (((g_iconsOn != 0) && (*plVar28 == 0x314e4f4349584647)) && (-1 < (int)(g_frame - uVar7))) {
      *(uint *)((long)plVar28 + 0x11ac) = g_frame + 0xf;
      lVar10 = 0;
      do {
        if (_DAT_0eb923f4 - 1 < 0x100000 &&
            ((_DAT_0eb923f0 != 0 && _DAT_0eb92428 != (long *)0x0) &&
            (_DAT_0eb92408 != 0 && _DAT_0eb923e8 != 0))) {
          uVar24 = (ulong)_DAT_0eb923f4;
          plVar18 = _DAT_0eb92428;
          do {
            if (*plVar18 == (&kIconTxd)[lVar10]) {
              uVar17 = *(uint *)(plVar18 + 1) & 0x3fffff;
              if ((uVar17 < _DAT_0eb923f4) &&
                 ((*(byte *)(_DAT_0eb92408 + (ulong)(uVar17 >> 3)) >> (*(uint *)(plVar18 + 1) & 7) &
                  1) != 0)) {
                bVar29 = *(long *)((ulong)uVar17 * (ulong)_DAT_0eb923f0 + _DAT_0eb923e8) != 0;
                goto LAB_0010d872;
              }
              break;
            }
            plVar18 = plVar18 + 2;
            uVar24 = uVar24 - 1;
          } while (uVar24 != 0);
        }
        bVar29 = false;
LAB_0010d872:
        *(bool *)((long)&local_1a8 + lVar10) = bVar29;
        lVar10 = lVar10 + 1;
      } while (lVar10 != 7);
      plVar18 = plVar28 + 0x8a;
      uVar24 = 0;
      local_40 = (undefined **)CONCAT71(local_40._1_7_,(undefined1)local_1a8);
      local_48 = (undefined **)CONCAT71(local_48._1_7_,local_1a8._1_1_);
      local_78[0] = local_1a8._3_1_;
      do {
        if ((*(char *)((long)plVar28 + uVar24 + 0x1120) == '\0') && ((int)plVar18[-1] != 0)) {
          _DAT_92000010a8 = 0xffffffffffffffff;
          _DAT_92000010b0 = 0xffffffffffffffff;
          _DAT_92000010b8 = 0;
          _DAT_92000010c0 = 0;
          _DAT_92000010c8 = ZEXT816(0);
          cVar6 = (*(code *)0x2149810)(local_38,*plVar18,"width",&DAT_92000010a8,0,0);
          if ((cVar6 == '\0') || ((_DAT_92000010c0 != 5 || (_DAT_92000010c8 == (undefined **)0x0))))
          {
            if (uVar24 < 0x12) {
              cVar6 = (char)local_40;
            }
            else if (uVar24 < 0x24) {
              cVar6 = (char)local_48;
            }
            else if (uVar24 < 0x36) {
              cVar6 = local_78[0];
            }
            else {
              uVar11 = (ulong)((int)uVar24 + 0xc2U & 0xff);
              if (uVar24 < 0x43) {
                uVar11 = 4;
              }
              if (uVar24 == 0x36) {
                uVar11 = 2;
              }
              cVar6 = *(char *)((long)&local_1a8 + uVar11);
            }
            if (cVar6 != '\0') {
              (*(code *)0x21516d0)(local_38,*plVar18,0,&DAT_00149d7e);
            }
          }
          else {
            *(undefined1 *)((long)plVar28 + uVar24 + 0x1120) = 1;
          }
        }
        uVar24 = uVar24 + 1;
        plVar18 = plVar18 + 6;
      } while (uVar24 != 0x45);
    }
  }
  plVar28 = _DAT_9200000800;
  uVar17 = g_frame;
  if ((_DAT_9200000800 != (long *)0x0) &&
     (plVar18 = _DAT_9200000800 + 0x1000, plVar18 != (long *)0x0)) {
    uVar7 = *(uint *)((long)_DAT_9200000800 + 0x8a8c);
    if (0xf < (int)(*(uint *)((long)_DAT_9200000800 + 0x8a8c) - g_frame)) {
      *(uint *)((long)_DAT_9200000800 + 0x8a8c) = g_frame;
      uVar7 = uVar17;
    }
    if (((g_iconsOn != 0) && (*plVar18 == 0x314c5254434d5047)) && (-1 < (int)(g_frame - uVar7))) {
      *(uint *)((long)plVar28 + 0x8a8c) = g_frame + 0xf;
      local_40 = (undefined **)CONCAT71(local_40._1_7_,1);
      if (_DAT_0eb923f4 - 1 < 0x100000 &&
          ((_DAT_0eb923f0 != 0 && _DAT_0eb92428 != (long *)0x0) &&
          (_DAT_0eb92408 != 0 && _DAT_0eb923e8 != 0))) {
        uVar24 = (ulong)_DAT_0eb923f4;
        plVar18 = _DAT_0eb92428;
        do {
          if (*plVar18 == 0x75c5206aef67001b) {
            uVar17 = *(uint *)(plVar18 + 1) & 0x3fffff;
            if ((uVar17 < _DAT_0eb923f4) &&
               ((*(byte *)(_DAT_0eb92408 + (ulong)(uVar17 >> 3)) >> (*(uint *)(plVar18 + 1) & 7) & 1
                ) != 0)) {
              local_40 = (undefined **)
                         CONCAT71(local_40._1_7_,
                                  *(long *)((ulong)uVar17 * (ulong)_DAT_0eb923f0 + _DAT_0eb923e8) ==
                                  0);
            }
            break;
          }
          plVar18 = plVar18 + 2;
          uVar24 = uVar24 - 1;
        } while (uVar24 != 0);
      }
      local_48 = (undefined **)(plVar28 + 0x1002);
      lVar21 = -0x8a0;
      lVar10 = 0;
      do {
        if ((*(char *)((long)plVar28 + lVar10 + 0x8a30) == '\0') &&
           (*(int *)((long)plVar28 + lVar21 + 0x8a48) != 0)) {
          _DAT_92000010a8 = 0xffffffffffffffff;
          _DAT_92000010b0 = 0xffffffffffffffff;
          _DAT_92000010b8 = 0;
          _DAT_92000010c0 = 0;
          _DAT_92000010c8 = ZEXT816(0);
          cVar6 = (*(code *)0x2149810)
                            (local_38,*(undefined8 *)((long)plVar28 + lVar21 + 0x8a50),"width",
                             &DAT_92000010a8,0,0);
          if ((cVar6 == '\0') || ((_DAT_92000010c0 != 5 || (_DAT_92000010c8 == (undefined **)0x0))))
          {
            if ((char)local_40 == '\0') {
              (*(code *)0x21516d0)
                        (local_38,*(undefined8 *)((long)plVar28 + lVar21 + 0x8a50),0,&DAT_00149d7e);
            }
          }
          else {
            *(undefined1 *)((long)plVar28 + lVar10 + 0x8a30) = 1;
          }
        }
        lVar10 = lVar10 + 1;
        lVar21 = lVar21 + 0x30;
      } while (lVar21 != 0);
    }
  }
  if (g_open == 0) {
    bVar29 = true;
    if (_DAT_9200000800 != (long *)0x0) goto LAB_0010d9f7;
LAB_0010da1e:
    plVar28 = (long *)0x0;
  }
  else {
    bVar29 = g_ui_active != 0;
    if (_DAT_9200000800 == (long *)0x0) goto LAB_0010da1e;
LAB_0010d9f7:
    plVar28 = _DAT_9200000800 + 0x1800;
  }
  if (((g_animOn != 0) && (g_iconsOn != 0)) && (plVar28 != (long *)0x0)) {
    if ((*plVar28 == 0x314d494e41584647) && (plVar28[1] == _DAT_9200001008)) {
LAB_0010db42:
      lVar10 = local_38;
      if ((int)plVar28[0x3be] == 0) {
        local_1a8 = 0xffffffffffffffff;
        uStack_1a0 = 0xffffffffffffffff;
        uStack_198 = 0;
        uStack_190 = 5;
        local_188 = 0;
        local_180 = 0;
        uStack_178 = 0xffffffffffffffff;
        uStack_170 = 0xffffffffffffffff;
        uStack_168 = 0;
        local_160 = 5;
        local_158 = 0;
        local_150 = 0;
        uStack_148 = 0xffffffffffffffff;
        uStack_140 = 0xffffffffffffffff;
        uStack_138 = 0;
        local_130 = 5;
        local_128 = 0x4082b00000000000;
        local_120 = 0;
        uStack_118 = 0xffffffffffffffff;
        uStack_110 = 0xffffffffffffffff;
        uStack_108 = 0;
        local_f0 = 0;
        local_100 = 5;
        local_f8 = 0x4082b00000000000;
        plVar28[0x3bc] = -1;
        plVar28[0x3bb] = -1;
        plVar28[0x3bd] = 0;
        *(undefined4 *)((long)plVar28 + 0x1df4) = 0;
        plVar28[0x3bf] = 0;
        plVar28[0x3c0] = 0;
        cVar6 = (*(code *)0x214f9b0)(local_38,plVar28 + 0x3bb,"flash.geom.Rectangle",&local_1a8,4,0)
        ;
        if (cVar6 != '\0') {
          (*(code *)0x214c170)(lVar10,plVar28[6],"scrollRect",plVar28 + 0x3bb,0,0);
        }
        *(undefined4 *)(plVar28 + 0x3b9) = 0xffffffff;
      }
      if (anim_tick_s_fresh == '\0') {
        *(undefined4 *)(plVar28 + 0x3b9) = 0xffffffff;
        anim_tick_s_fresh = '\x01';
      }
      uVar17 = g_sel;
      uVar24 = 0;
      if (!bVar29) {
        uVar24 = (ulong)(g_page == 10);
      }
      uVar11 = (ulong)g_sel;
      iVar26 = (int)uVar24;
      if (*(int *)((long)plVar28 + 0x1dcc) != iVar26) {
        _DAT_92000010a8 = 0xffffffffffffffff;
        _DAT_92000010b0 = 0xffffffffffffffff;
        _DAT_92000010b8 = 0;
        _DAT_92000010c0 = 2;
        _DAT_92000010d0 = 0;
        _DAT_92000010c8 = (undefined **)uVar24;
        (*(code *)0x214c170)(local_38,plVar28[6],"visible",&DAT_92000010a8,0,0);
        *(int *)((long)plVar28 + 0x1dcc) = iVar26;
      }
      if ((uVar17 < 0x24 && iVar26 != 0) && (g_frame != *(uint *)(plVar28 + 0x3ba))) {
        *(uint *)(plVar28 + 0x3ba) = g_frame;
        cVar6 = *(char *)((long)plVar28 + uVar11 + 0x1d80);
        if (cVar6 == '\0') {
          anim_make(local_38,plVar28,uVar17);
          cVar6 = *(char *)((long)plVar28 + uVar11 + 0x1d80);
        }
        if (cVar6 == '\x01') {
          lVar10 = uVar11 * 0x38;
          uVar7 = *(uint *)(plVar28 + 0x3b9);
          ppuVar16 = &kAnims + uVar11 * 7;
          if (uVar7 != uVar17) {
            if ((-1 < (int)uVar7) && (*(char *)((long)plVar28 + (ulong)uVar7 + 0x1d80) == '\x01')) {
              _DAT_92000010a8 = 0xffffffffffffffff;
              _DAT_92000010b0 = 0xffffffffffffffff;
              _DAT_92000010b8 = 0;
              _DAT_92000010c0 = 2;
              _DAT_92000010c8 = ZEXT816(0);
              (*(code *)0x214c170)
                        (local_38,plVar28[(ulong)uVar7 * 6 + 0xc],"visible",&DAT_92000010a8,0,0);
            }
            lVar21 = local_38;
            *(uint *)(plVar28 + 0x3b9) = uVar17;
            local_60 = (double)*(float *)(&DAT_0011f25c + lVar10);
            local_88 = (double)*(float *)(&DAT_0011f260 + lVar10);
            dVar30 = local_60;
            if (*(float *)(&DAT_0011f25c + lVar10) <= *(float *)(&DAT_0011f260 + lVar10)) {
              dVar30 = local_88;
            }
            local_80 = CONCAT44(local_80._4_4_,*(undefined4 *)(&DAT_0011f254 + lVar10));
            local_58 = (double)CONCAT44(local_58._4_4_,*(undefined4 *)(&DAT_0011f258 + lVar10));
            local_40 = (undefined **)(404.8 / dVar30);
            _DAT_92000010a8 = 0xffffffffffffffff;
            _DAT_92000010b0 = 0xffffffffffffffff;
            _DAT_92000010b8 = 0;
            _DAT_92000010c0 = 5;
            _DAT_92000010c8 = ZEXT816(0x40a0dc0000000000);
            local_48 = &kAnims + uVar11 * 7;
            (*(code *)0x214c170)(local_38,plVar28[6],&DAT_0014f258,&DAT_92000010a8,0,0);
            _DAT_92000010a8 = 0xffffffffffffffff;
            _DAT_92000010b0 = 0xffffffffffffffff;
            _DAT_92000010b8 = 0;
            _DAT_92000010c0 = 5;
            _DAT_92000010c8 = ZEXT816(0x407af00000000000);
            (*(code *)0x214c170)(lVar21,plVar28[6],&DAT_00153b91,&DAT_92000010a8,0,0);
            local_78._0_8_ = plVar28 + uVar11 * 6;
            _DAT_92000010a8 = 0xffffffffffffffff;
            _DAT_92000010b0 = 0xffffffffffffffff;
            _DAT_92000010b8 = 0;
            _DAT_92000010c0 = 5;
            _DAT_92000010d0 = 0;
            _DAT_92000010c8 = local_40;
            (*(code *)0x214c170)(lVar21,plVar28[uVar11 * 6 + 0xc],"scaleX",&DAT_92000010a8,0,0);
            _DAT_92000010a8 = 0xffffffffffffffff;
            _DAT_92000010b0 = 0xffffffffffffffff;
            _DAT_92000010b8 = 0;
            _DAT_92000010c0 = 5;
            _DAT_92000010d0 = 0;
            _DAT_92000010c8 = local_40;
            (*(code *)0x214c170)(lVar21,plVar28[uVar11 * 6 + 0xc],"scaleY",&DAT_92000010a8,0,0);
            uVar23 = local_78._0_8_;
            if (uVar17 < 0x22) {
              local_58 = (double)local_58._0_4_;
              _DAT_92000010a8 = 0xffffffffffffffff;
              _DAT_92000010b0 = 0xffffffffffffffff;
              _DAT_92000010b8 = 0;
              _DAT_92000010c0 = 5;
              _DAT_92000010d0 = 0;
              _DAT_92000010c8 =
                   (undefined **)
                   (-((local_60 * 0.5 + (double)(float)local_80) * (double)local_40) + 299.0);
              (*(code *)0x214c170)
                        (lVar21,*(undefined8 *)(local_78._0_8_ + 0x60),&DAT_0014f258,&DAT_92000010a8
                         ,0,0);
              _DAT_92000010a8 = 0xffffffffffffffff;
              _DAT_92000010b0 = 0xffffffffffffffff;
              _DAT_92000010b8 = 0;
              _DAT_92000010c0 = 5;
              _DAT_92000010d0 = 0;
              _DAT_92000010c8 =
                   (undefined **)(-((local_88 * 0.5 + local_58) * (double)local_40) + 299.0);
              (*(code *)0x214c170)
                        (lVar21,*(undefined8 *)(uVar23 + 0x60),&DAT_00153b91,&DAT_92000010a8,0,0);
              uStack_1a0 = 0xffffffffffffffff;
              local_1a8 = 0xffffffffffffffff;
              uStack_198 = 0;
              local_180 = 0;
              uStack_190 = 5;
              local_188 = 0x3ff0000000000000;
              (*(code *)0x21516d0)
                        (lVar21,*(undefined8 *)(uVar23 + 0x60),0,"gotoAndPlay",&local_1a8,1);
            }
            else {
              _DAT_92000010b0 = 0xffffffffffffffff;
              _DAT_92000010a8 = 0xffffffffffffffff;
              _DAT_92000010b8 = 0;
              _DAT_92000010c0 = 5;
              _DAT_92000010c8 = ZEXT816(0x4072b00000000000);
              (*(code *)0x214c170)
                        (lVar21,*(undefined8 *)(local_78._0_8_ + 0x60),&DAT_0014f258,&DAT_92000010a8
                         ,0,0);
              _DAT_92000010a8 = 0xffffffffffffffff;
              _DAT_92000010b0 = 0xffffffffffffffff;
              _DAT_92000010b8 = 0;
              _DAT_92000010c0 = 5;
              _DAT_92000010c8 = ZEXT816(0x4072b00000000000);
              (*(code *)0x214c170)
                        (lVar21,*(undefined8 *)(uVar23 + 0x60),&DAT_00153b91,&DAT_92000010a8,0,0);
            }
            _DAT_92000010b0 = 0xffffffffffffffff;
            _DAT_92000010a8 = 0xffffffffffffffff;
            _DAT_92000010b8 = 0;
            _DAT_92000010c0 = 2;
            _DAT_92000010c8 = ZEXT816(1);
            (*(code *)0x214c170)
                      (lVar21,*(undefined8 *)(uVar23 + 0x60),"visible",&DAT_92000010a8,0,0);
            *(uint *)((long)plVar28 + 0x1dd4) = g_frame + 0xf;
            ppuVar16 = local_48;
          }
          lVar10 = local_38;
          if (uVar17 < 0x22) {
            if (-1 < (int)(g_frame - *(int *)((long)plVar28 + 0x1dd4))) {
              *(uint *)((long)plVar28 + 0x1dd4) = g_frame + 0xf;
              plVar28 = plVar28 + uVar11 * 6 + 8;
              local_40 = (undefined **)num_of(local_38,plVar28,"currentFrame");
              dVar30 = (double)num_of(lVar10,plVar28,"totalFrames");
              if ((1.0 < dVar30) && (dVar30 <= (double)local_40)) {
                uStack_1a0 = 0xffffffffffffffff;
                local_1a8 = 0xffffffffffffffff;
                uStack_198 = 0;
                local_180 = 0;
                uStack_190 = 5;
                pcVar14 = "gotoAndPlay";
                puVar22 = &local_1a8;
                uVar23 = 1;
                pcVar19 = (char *)0x0;
                local_188 = 0x3ff0000000000000;
                pcVar12 = (code *)0x21516d0;
                lVar10 = plVar28[4];
                goto LAB_0010e736;
              }
            }
          }
          else {
            if ((*(char *)((long)plVar28 + uVar11 + 0x1da4) == '\0') &&
               (-1 < (int)(g_frame - *(int *)((long)plVar28 + 0x1dd4)))) {
              *(uint *)((long)plVar28 + 0x1dd4) = g_frame + 0xf;
              dVar30 = (double)num_of(local_38,plVar28 + uVar11 * 6 + 0x1b8,"width");
              if (dVar30 <= 0.0) {
                uVar23 = 0x5901d069d0c283ac;
                if (uVar17 == 0x23) {
                  uVar23 = 0x75c5206aef67001b;
                }
                iVar26 = txd_ready(uVar23);
                if (iVar26 != 0) {
                  (*(code *)0x21516d0)
                            (local_38,(plVar28 + uVar11 * 6 + 0x1b8)[4],0,&DAT_00149d7e,
                             plVar28 + uVar11 * 6 + 0x290,1);
                }
              }
              else {
                *(undefined1 *)((long)plVar28 + uVar11 + 0x1da4) = 1;
              }
            }
            uVar15 = (ulong)(*(float *)(ppuVar16 + 4) * 30.0 + 0.5);
            uVar24 = (ulong)g_frame % (uVar15 & 0xffffffff);
            if (uVar17 == 0x22) {
              _DAT_92000010c8 =
                   (undefined **)(((double)uVar24 * 358.0) / (double)(uVar15 & 0xffffffff));
              lVar10 = plVar28[0xd8];
              pcVar19 = "rotation";
            }
            else {
              dVar30 = (double)uVar24 / 30.0;
              if (0.3 <= dVar30) {
                if (0.55 <= dVar30) {
                  if (0.85 <= dVar30) {
                    _DAT_92000010c8 = (undefined **)0x3ff0000000000000;
                  }
                  else {
                    _DAT_92000010c8 = (undefined **)(((dVar30 + -0.55) * 0.5) / 0.3 + 0.5);
                  }
                }
                else {
                  _DAT_92000010c8 = (undefined **)0x3fe0000000000000;
                }
              }
              else {
                _DAT_92000010c8 = (undefined **)((dVar30 * -0.5) / 0.3 + 1.0);
              }
              pcVar19 = "alpha";
              lVar10 = plVar28[uVar11 * 6 + 0xc];
            }
            _DAT_92000010d0 = 0;
            _DAT_92000010c0 = 5;
            _DAT_92000010b8 = 0;
            _DAT_92000010b0 = 0xffffffffffffffff;
            _DAT_92000010a8 = 0xffffffffffffffff;
            pcVar14 = &DAT_92000010a8;
            pcVar12 = (code *)0x214c170;
            puVar22 = (undefined8 *)0x0;
            uVar23 = 0;
LAB_0010e736:
            (*pcVar12)(local_38,lVar10,pcVar19,pcVar14,puVar22,uVar23);
          }
        }
      }
    }
    else if ((!bVar29) && (g_page == 10)) {
      lVar10 = 0x60;
      auVar31 = ZEXT816(0);
      do {
        *(undefined1 (*) [32])((long)plVar28 + lVar10 + -0x60) = ZEXT1632(auVar31);
        *(undefined1 (*) [32])((long)plVar28 + lVar10 + -0x40) = ZEXT1632(auVar31);
        *(undefined1 (*) [32])((long)plVar28 + lVar10 + -0x20) = ZEXT1632(auVar31);
        *(undefined1 (*) [32])((long)plVar28 + lVar10) = ZEXT1632(auVar31);
        lVar10 = lVar10 + 0x80;
      } while (lVar10 != 0x1e60);
      plVar28[0x3c0] = 0;
      plVar28[3] = -1;
      plVar28[2] = -1;
      plVar28[4] = 0;
      plVar28[5] = 0;
      plVar28[6] = 0;
      plVar28[7] = 0;
      cVar6 = (*(code *)0x214f9b0)(local_38,plVar28 + 2,"flash.display.Sprite",0,0,0);
      if (cVar6 != '\0') {
        (*(code *)0x21516d0)(local_38,_DAT_9200001038,0,"addChild",plVar28 + 2,1);
        *(undefined4 *)(plVar28 + 0x3b9) = 0xffffffff;
        plVar28[1] = _DAT_9200001008;
        *plVar28 = 0x314d494e41584647;
        goto LAB_0010db42;
      }
    }
  }
  if (g_open == 0) {
    uVar7 = 0;
    uVar17 = 0;
    if (_DAT_9200000800 != (long *)0x0) goto LAB_0010e75c;
LAB_0010e778:
    uVar7 = uVar17;
    pauVar25 = (undefined1 (*) [32])0x0;
  }
  else {
    uVar7 = (uint)(g_ui_active == 0);
    uVar17 = uVar7;
    if (_DAT_9200000800 == (long *)0x0) goto LAB_0010e778;
LAB_0010e75c:
    pauVar25 = (undefined1 (*) [32])(_DAT_9200000800 + 0x800);
  }
  ppuVar16 = &kAnims;
  uVar24 = 0;
  do {
    pcVar19 = *ppuVar16;
    if ((((((((*pcVar19 == 'R') && (pcVar19[1] == 'e')) && (pcVar19[2] == 'l')) &&
           ((pcVar19[3] == 'a' && (pcVar19[4] == 't')))) && (pcVar19[5] == 'i')) &&
         (((pcVar19[6] == 'o' && (pcVar19[7] == 'n')) &&
          ((pcVar19[8] == 's' &&
           (((pcVar19[9] == 'h' && (pcVar19[10] == 'i')) && (pcVar19[0xb] == 'p')))))))) &&
        (((pcVar19[0xc] == 'F' && (pcVar19[0xd] == 'e')) &&
         ((pcVar19[0xe] == 'e' &&
          (((((pcVar19[0xf] == 'd' && (pcVar19[0x10] == 'A')) &&
             ((pcVar19[0x11] == 'n' &&
              (((pcVar19[0x12] == 'i' && (pcVar19[0x13] == 'm')) && (pcVar19[0x14] == 'a')))))) &&
            ((pcVar19[0x15] == 't' && (pcVar19[0x16] == 'i')))) && (pcVar19[0x17] == 'o')))))))) &&
       (((pcVar19[0x18] == 'n' && (pcVar19[0x19] == '0')) && (pcVar19[0x1a] == '\0'))))
    goto LAB_0010e870;
    uVar24 = uVar24 + 1;
    ppuVar16 = ppuVar16 + 7;
  } while (uVar24 != 0x24);
  uVar24 = 0xffffffff;
LAB_0010e870:
  if ((g_animOn != 0) &&
     ((-1 < (int)uVar24 && pauVar25 != (undefined1 (*) [32])0x0) && g_iconsOn != 0)) {
    local_40 = &kAnims + (uVar24 & 0xffffffff) * 7;
    if ((*(long *)*pauVar25 == 0x31544f4f46584647) &&
       (*(long *)((long)*pauVar25 + 8) == _DAT_9200001008)) {
LAB_0010e9ec:
      lVar10 = local_38;
      if (*(uint *)((long)pauVar25[3] + 0x10) == uVar7) {
        if (uVar7 != 0) {
LAB_0010eb37:
          if (*(int *)((long)pauVar25[3] + 0x14) != g_rev) {
            *(int *)((long)pauVar25[3] + 0x14) = g_rev;
            _DAT_92000010a8 = 0xffffffffffffffff;
            _DAT_92000010b0 = 0xffffffffffffffff;
            _DAT_92000010b8 = 0;
            _DAT_92000010c0 = 0;
            _DAT_92000010c8 = ZEXT816(0);
            cVar6 = (*(code *)0x2149810)(local_38,_DAT_9200001128,"textWidth",&DAT_92000010a8,0,0);
            dVar30 = 0.0;
            if (cVar6 != '\0') {
              if (_DAT_92000010c0 == 3) {
                dVar30 = (double)(int)_DAT_92000010c8;
              }
              else if (_DAT_92000010c0 == 4) {
                dVar30 = (double)_DAT_92000010c8;
              }
              else if (_DAT_92000010c0 == 5) {
                dVar30 = (double)_DAT_92000010c8;
              }
            }
            local_78._0_8_ = dVar30;
            iVar8 = page_items(g_page);
            lVar10 = local_38;
            ppuVar16 = local_40;
            auVar31._8_8_ = 0;
            auVar31._0_8_ = local_78._0_8_;
            iVar26 = 0x12;
            if (iVar8 < 0x12) {
              iVar26 = iVar8;
            }
            local_88 = (double)iVar26 * 64.0 + 604.0 + 37.5;
            auVar2 = vmaxss_avx(ZEXT416((uint)*(float *)((long)local_40 + 0x2c)),
                                ZEXT416((uint)*(float *)(local_40 + 6)));
            local_48 = (undefined **)(63.75 / (double)auVar2._0_4_);
            auVar2 = vcmpsd_avx(ZEXT816(0x4089280000000000),auVar31,1);
            auVar32._8_8_ = 0;
            auVar32._0_8_ = (double)local_78._0_8_ * 0.5 + 16.0 + 31.875;
            auVar2 = vblendvpd_avx(auVar32,ZEXT816(0x406f240000000000),auVar2);
            auVar31 = vcmpsd_avx(auVar31,ZEXT816(0) << 0x40,2);
            local_78 = vblendvpd_avx(auVar2,ZEXT816(0x406f240000000000),auVar31);
            local_60 = (double)CONCAT44(local_60._4_4_,*(float *)((long)local_40 + 0x2c) * 0.5);
            local_80 = CONCAT44(local_80._4_4_,*(float *)(local_40 + 6) * 0.5);
            local_58 = (3206.5 - local_78._0_8_) + -10.200000000000001;
            _DAT_92000010a8 = 0xffffffffffffffff;
            _DAT_92000010b0 = 0xffffffffffffffff;
            _DAT_92000010b8 = 0;
            _DAT_92000010c0 = 5;
            _DAT_92000010d0 = 0;
            _DAT_92000010c8 = local_48;
            (*(code *)0x214c170)
                      (local_38,*(long *)((long)pauVar25[1] + 0x10),"scaleX",&DAT_92000010a8,0,0);
            _DAT_92000010a8 = 0xffffffffffffffff;
            _DAT_92000010b0 = 0xffffffffffffffff;
            _DAT_92000010b8 = 0;
            _DAT_92000010c0 = 5;
            _DAT_92000010d0 = 0;
            _DAT_92000010c8 = local_48;
            (*(code *)0x214c170)
                      (lVar10,*(long *)((long)pauVar25[1] + 0x10),"scaleY",&DAT_92000010a8,0,0);
            local_60 = (double)(local_60._0_4_ + *(float *)((long)ppuVar16 + 0x24));
            _DAT_92000010a8 = 0xffffffffffffffff;
            _DAT_92000010b0 = 0xffffffffffffffff;
            _DAT_92000010b8 = 0;
            _DAT_92000010c0 = 5;
            _DAT_92000010d0 = 0;
            _DAT_92000010c8 = (undefined **)(-(local_60 * (double)local_48) + local_58);
            (*(code *)0x214c170)
                      (lVar10,*(long *)((long)pauVar25[1] + 0x10),&DAT_0014f258,&DAT_92000010a8,0,0)
            ;
            local_40 = (undefined **)
                       (-((double)((float)local_80 + *(float *)(ppuVar16 + 5)) * (double)local_48) +
                       local_88);
            _DAT_92000010a8 = 0xffffffffffffffff;
            _DAT_92000010b0 = 0xffffffffffffffff;
            _DAT_92000010b8 = 0;
            _DAT_92000010c0 = 5;
            _DAT_92000010d0 = 0;
            _DAT_92000010c8 = local_40;
            (*(code *)0x214c170)
                      (lVar10,*(long *)((long)pauVar25[1] + 0x10),&DAT_00153b91,&DAT_92000010a8);
            local_78._0_8_ = (double)local_78._0_8_ + 3206.5 + -10.200000000000001;
            _DAT_92000010a8 = 0xffffffffffffffff;
            _DAT_92000010b0 = 0xffffffffffffffff;
            _DAT_92000010b8 = 0;
            _DAT_92000010c0 = 5;
            _DAT_92000010d0 = 0;
            _DAT_92000010c8 = local_48;
            (*(code *)0x214c170)(lVar10,*(long *)pauVar25[3],"scaleX",&DAT_92000010a8);
            _DAT_92000010a8 = 0xffffffffffffffff;
            _DAT_92000010b0 = 0xffffffffffffffff;
            _DAT_92000010b8 = 0;
            _DAT_92000010c0 = 5;
            _DAT_92000010d0 = 0;
            _DAT_92000010c8 = local_48;
            (*(code *)0x214c170)(lVar10,*(long *)pauVar25[3],"scaleY",&DAT_92000010a8);
            _DAT_92000010a8 = 0xffffffffffffffff;
            _DAT_92000010b0 = 0xffffffffffffffff;
            _DAT_92000010b8 = 0;
            _DAT_92000010c0 = 5;
            _DAT_92000010d0 = 0;
            _DAT_92000010c8 =
                 (undefined **)(-(local_60 * (double)local_48) + (double)local_78._0_8_);
            (*(code *)0x214c170)(lVar10,*(long *)pauVar25[3],&DAT_0014f258,&DAT_92000010a8);
            _DAT_92000010a8 = 0xffffffffffffffff;
            _DAT_92000010b0 = 0xffffffffffffffff;
            _DAT_92000010b8 = 0;
            _DAT_92000010c0 = 5;
            _DAT_92000010d0 = 0;
            _DAT_92000010c8 = local_40;
            (*(code *)0x214c170)(lVar10,*(long *)pauVar25[3],&DAT_00153b91,&DAT_92000010a8,0,0);
          }
          uVar7 = g_frame;
          uVar17 = *(uint *)((long)pauVar25[3] + 0x1c);
          if (0xf < (int)(uVar17 - g_frame)) {
            *(uint *)((long)pauVar25[3] + 0x1c) = g_frame;
            uVar17 = uVar7;
          }
          if (-1 < (int)(g_frame - uVar17)) {
            *(uint *)((long)pauVar25[3] + 0x1c) = g_frame + 0xf;
            _DAT_92000010a8 = 0xffffffffffffffff;
            _DAT_92000010b0 = 0xffffffffffffffff;
            _DAT_92000010b8 = 0;
            _DAT_92000010c0 = 0;
            _DAT_92000010c8 = ZEXT816(0);
            cVar6 = (*(code *)0x2149810)
                              (local_38,*(long *)((long)pauVar25[1] + 0x10),"currentFrame",
                               &DAT_92000010a8,0,0);
            local_40 = (undefined **)0x0;
            if (cVar6 != '\0') {
              if (_DAT_92000010c0 == 3) {
                local_40 = (undefined **)(double)(int)_DAT_92000010c8;
              }
              else if (_DAT_92000010c0 == 4) {
                local_40 = (undefined **)(double)_DAT_92000010c8;
              }
              else if (_DAT_92000010c0 == 5) {
                local_40 = _DAT_92000010c8;
              }
            }
            _DAT_92000010a8 = 0xffffffffffffffff;
            _DAT_92000010b0 = 0xffffffffffffffff;
            _DAT_92000010b8 = 0;
            _DAT_92000010c0 = 0;
            _DAT_92000010c8 = ZEXT816(0);
            cVar6 = (*(code *)0x2149810)
                              (local_38,*(long *)((long)pauVar25[1] + 0x10),"totalFrames",
                               &DAT_92000010a8,0,0);
            lVar10 = local_38;
            if (cVar6 != '\0') {
              if (_DAT_92000010c0 == 3) {
                dVar30 = (double)(int)_DAT_92000010c8;
              }
              else if (_DAT_92000010c0 == 4) {
                dVar30 = (double)_DAT_92000010c8;
              }
              else {
                if (_DAT_92000010c0 != 5) goto LAB_0010f0b8;
                dVar30 = (double)_DAT_92000010c8;
              }
              if ((1.0 < dVar30) && (dVar30 <= (double)local_40)) {
                uStack_1a0 = 0xffffffffffffffff;
                local_1a8 = 0xffffffffffffffff;
                uStack_198 = 0;
                local_180 = 0;
                uStack_190 = 5;
                local_188 = 0x3ff0000000000000;
                (*(code *)0x21516d0)
                          (local_38,*(long *)((long)pauVar25[1] + 0x10),0,"gotoAndPlay",&local_1a8,1
                          );
                (*(code *)0x21516d0)(lVar10,*(long *)pauVar25[3],0,"gotoAndPlay",&local_1a8,1);
              }
            }
          }
        }
      }
      else {
        _DAT_92000010a8 = 0xffffffffffffffff;
        _DAT_92000010b0 = 0xffffffffffffffff;
        _DAT_92000010b8 = 0;
        _DAT_92000010c0 = 2;
        _DAT_92000010d0 = 0;
        _DAT_92000010c8 = (undefined **)CONCAT44(0,uVar7);
        (*(code *)0x214c170)
                  (local_38,*(long *)((long)pauVar25[1] + 0x10),"visible",&DAT_92000010a8,0,0);
        _DAT_92000010a8 = 0xffffffffffffffff;
        _DAT_92000010b0 = 0xffffffffffffffff;
        _DAT_92000010b8 = 0;
        _DAT_92000010c0 = 2;
        _DAT_92000010d0 = 0;
        (*(code *)0x214c170)(lVar10,*(long *)pauVar25[3],"visible",&DAT_92000010a8,0,0);
        lVar10 = local_38;
        *(uint *)((long)pauVar25[3] + 0x10) = uVar7;
        if (uVar7 != 0) {
          uStack_1a0 = 0xffffffffffffffff;
          local_1a8 = 0xffffffffffffffff;
          uStack_198 = 0;
          local_180 = 0;
          uStack_190 = 5;
          local_188 = 0x3ff0000000000000;
          (*(code *)0x21516d0)
                    (local_38,*(long *)((long)pauVar25[1] + 0x10),0,"gotoAndPlay",&local_1a8,1);
          (*(code *)0x21516d0)(lVar10,*(long *)pauVar25[3],0,"gotoAndPlay",&local_1a8,1);
          *(uint *)((long)pauVar25[3] + 0x1c) = g_frame + 0xf;
          goto LAB_0010eb37;
        }
      }
    }
    else if (uVar7 != 0) {
      auVar31 = ZEXT816(0);
      *pauVar25 = ZEXT1632(auVar31);
      pauVar25[2] = ZEXT1632(auVar31);
      pauVar25[3] = ZEXT1632(auVar31);
      puVar1 = (&PTR_s_general_hud_animations_BlipEmoji_0011f238)[(uVar24 & 0xffffffff) * 7];
      *(long *)((long)*pauVar25 + 0x18) = -1;
      *(long *)((long)*pauVar25 + 0x10) = -1;
      pauVar25[1] = ZEXT1632(auVar31);
      cVar6 = (*(code *)0x214f9b0)(local_38,(long *)((long)*pauVar25 + 0x10),puVar1,0,0,0);
      lVar10 = local_38;
      if (cVar6 != '\0') {
        (*(code *)0x21516d0)
                  (local_38,_DAT_9200001038,0,"addChild",(long *)((long)*pauVar25 + 0x10),1);
        *(long *)((long)pauVar25[2] + 8) = -1;
        *(long *)pauVar25[2] = -1;
        *(long *)((long)pauVar25[2] + 0x10) = 0;
        *(long *)((long)pauVar25[2] + 0x18) = 0;
        *(long *)pauVar25[3] = 0;
        *(long *)((long)pauVar25[3] + 8) = 0;
        cVar6 = (*(code *)0x214f9b0)(lVar10,pauVar25 + 2,puVar1,0,0,0);
        if (cVar6 != '\0') {
          (*(code *)0x21516d0)(local_38,_DAT_9200001038,0,"addChild",pauVar25 + 2,1);
          *(undefined8 *)((long)pauVar25[3] + 0x14) = 0x1ffffffff;
          *(long *)((long)*pauVar25 + 8) = _DAT_9200001008;
          *(long *)*pauVar25 = 0x31544f4f46584647;
          goto LAB_0010e9ec;
        }
      }
    }
  }
LAB_0010f0b8:
  lVar10 = local_38;
  iVar8 = g_page;
  iVar26 = g_rev;
  bVar29 = g_open != 0 && g_ui_active == 0;
  if (g_rev == _DAT_92000014fc) {
    uVar17 = (uint)bVar29;
    if (_DAT_9200001010 == uVar17) {
      if (uVar17 == 0) {
        return;
      }
      if (g_scrollRev == _DAT_9200002088) {
        if (g_sel != _DAT_92000014f8) {
          iVar26 = _DAT_92000014f8 - g_first;
          _DAT_92000014f8 = g_sel;
          _DAT_92000010a8 = 0xffffffffffffffff;
          _DAT_92000010b0 = 0xffffffffffffffff;
          _DAT_92000010b8 = 0;
          _DAT_92000010c0 = 5;
          _DAT_92000010d0 = 0;
          _DAT_92000010c8 = (undefined **)((double)(int)(g_sel - g_first) * 64.0 + 604.0);
          (*(code *)0x214c170)(local_38,_DAT_92000014e8,&DAT_00153b91,&DAT_92000010a8,0,0);
          position_text(lVar10,g_page,_DAT_92000014f8);
          pv_layout(lVar10,1);
          draw_row(lVar10,iVar26,1);
          draw_row(lVar10,_DAT_92000014f8 - g_first,1);
          dbg_log(2,g_sel);
        }
        if (g_valRev == _DAT_9200001d54) {
          return;
        }
        _DAT_9200001d54 = g_valRev;
        draw_row(lVar10,_DAT_92000014f8 - g_first,1);
        icons_layout(lVar10,1);
        pm_layout(lVar10,1);
        return;
      }
      _DAT_9200002088 = g_scrollRev;
      _DAT_9200001d54 = g_valRev;
      rows_layout(local_38,1);
      LOCK();
      UNLOCK();
      if (g_acqFrame == g_frame) {
        uVar13 = (undefined1)g_acqIdx;
      }
      else {
        uVar13 = 0;
      }
      uVar3 = (ushort)g_sel;
      uVar24 = (ulong)(g_evtPos & 0xff);
      uVar23 = rdtsc();
      iVar26 = (int)g_padTsc;
      g_evtPos = g_evtPos + 1;
      *(uint *)(g_evt + uVar24 * 0xc) = g_frame;
      g_evt[uVar24 * 0xc + 4] = 2;
      g_evt[uVar24 * 0xc + 5] = uVar13;
      *(ushort *)(g_evt + uVar24 * 0xc + 6) = uVar3 | 0x100;
      *(int *)(g_evt + uVar24 * 0xc + 8) = (int)uVar23 - iVar26;
      return;
    }
  }
  local_48 = (undefined **)CONCAT44(local_48._4_4_,(uint)bVar29);
  _DAT_9200001d54 = g_valRev;
  _DAT_9200002088 = g_scrollRev;
  iVar9 = page_items(g_page);
  iVar20 = 0x12;
  if (iVar9 < 0x12) {
    iVar20 = iVar9;
  }
  local_88 = 3.09811387540195e-312;
  rect(0x40a5e80000000000,0x4076f00000000000,0x4089280000000000,0x4065a00000000000,
       0x3ff0000000000000,lVar10,0x9200001048,0x2ec4);
  local_40 = (undefined **)(double)iVar20;
  local_60 = 3.09811387658771e-312;
  rect(0x40a5e80000000000,0x4082e00000000000,0x4089280000000000,(double)local_40 * 64.0,
       0x3fee666666666666,lVar10,0x9200001138,0xa0a0a);
  local_40 = (undefined **)((double)local_40 * 64.0 + 604.0);
  local_80 = 0x9200001078;
  rect(0x40a5e80000000000,local_40,0x4089280000000000,0x4052c00000000000,0x3ff0000000000000,lVar10,
       0x9200001078,0x2ec4);
  local_58 = 3.09811388137027e-312;
  rect(0x40a5e80000000000,0x4080e00000000000,0x4089280000000000,0x4050000000000000,
       0x3ff0000000000000,lVar10,0x9200001500,0x2ec4);
  html_c(&local_1a8,&DAT_0015014e,DAT_001cc0a4,0x27,"v0.1 beta");
  local_a0 = 0x9200001530;
  center_text(0x40a60c0000000000,0x4088080000000000,0x4080e00000000000,0x4050000000000000,lVar10,
              0x9200001530,&local_1a8);
  uVar4 = DAT_001cc0a4;
  local_78._0_4_ = iVar26;
  switch(iVar8) {
  case 1:
    pcVar19 = "Debug Menu";
    break;
  case 2:
    if (g_fontTarget == 0) {
      pcVar19 = "Header font";
    }
    else {
      pcVar19 = "Options font";
      if (g_fontTarget == 1) {
        pcVar19 = "Footer font";
      }
    }
    break;
  case 3:
    pcVar19 = "Sounds";
    break;
  case 4:
    pcVar19 = "Preview";
    break;
  case 5:
    pcVar19 = "Sub Menu";
    break;
  case 6:
    pcVar19 = "Textures";
    break;
  case 7:
    pcVar19 = "Blips";
    break;
  case 8:
    pcVar19 = "Images";
    break;
  case 9:
    pcVar19 = *(char **)(kImgDicts + (long)g_imgDict * 0x18 + 8);
    break;
  case 10:
    pcVar19 = "Animated";
    break;
  case 0xb:
    pcVar19 = "Teleport";
    break;
  case 0xc:
    pcVar19 = "Places";
    break;
  case 0xd:
    pcVar19 = &kPlaceText + *(uint *)(kPlaceCats + (long)g_placeCat * 0xc);
    if ((0x844800005441U >> ((long)g_placeCat & 0x3fU) & 1) == 0) {
      lVar10 = 8;
      iVar26 = *(int *)(kPlaceCats + (long)g_placeCat * 0xc + 8);
      do {
        if (*(int *)(create_ped_p + lVar10 + 0x3f8) == iVar26) goto LAB_0010fac5;
        lVar10 = lVar10 + 0x38;
      } while (lVar10 != 0xe08);
      if (g_lblQuiet == '\0') {
        uVar17 = g_lblNext & 0x3f;
        lVar10 = (ulong)uVar17 * 0x38;
        g_lblNext = g_lblNext + 1;
        (&DAT_001d3464)[(ulong)uVar17 * 0xe] = 0;
LAB_0010f996:
        *(int *)((long)&g_lbl + lVar10) = iVar26;
      }
    }
    goto LAB_0010fadc;
  case 0xe:
    pcVar19 = "Secrets";
    break;
  case 0xf:
    pcVar19 = &kSecretText + *(uint *)(kSecretCats + (long)g_secretCat * 0xc);
    if ((0x3240000UL >> ((long)g_secretCat & 0x3fU) & 1) == 0) {
      lVar10 = 8;
      iVar26 = *(int *)(kSecretCats + (long)g_secretCat * 0xc + 8);
      do {
        if (*(int *)(create_ped_p + lVar10 + 0x3f8) == iVar26) goto LAB_0010fac5;
        lVar10 = lVar10 + 0x38;
      } while (lVar10 != 0xe08);
      if (g_lblQuiet == '\0') {
        uVar17 = g_lblNext & 0x3f;
        lVar10 = (ulong)uVar17 * 0x38;
        g_lblNext = g_lblNext + 1;
        (&DAT_001d3464)[(ulong)uVar17 * 0xe] = 0;
        goto LAB_0010f996;
      }
    }
    goto LAB_0010fadc;
  case 0x10:
    pcVar19 = "Personal vehicles";
    break;
  case 0x11:
    pcVar19 = "Model Changer";
    break;
  case 0x12:
    pcVar19 = &kModelText + *(uint *)(kModelCats + (long)g_modelCat * 0xc);
    if (g_modelCat == 0xb) {
      lVar10 = 8;
      iVar26 = 0x1b0e119b;
      do {
        if (*(int *)(create_ped_p + lVar10 + 0x3f8) == 0x1b0e119b) goto LAB_0010fac5;
        lVar10 = lVar10 + 0x38;
      } while (lVar10 != 0xe08);
      if (g_lblQuiet == '\0') {
        uVar17 = g_lblNext & 0x3f;
        lVar10 = (ulong)uVar17 * 0x38;
        g_lblNext = g_lblNext + 1;
        (&DAT_001d3464)[(ulong)uVar17 * 0xe] = 0;
        goto LAB_0010f996;
      }
    }
LAB_0010fadc:
    pcVar14 = (char *)0x0;
LAB_0010fade:
    if (pcVar14 != (char *)0x0) {
      pcVar19 = pcVar14;
    }
    break;
  case 0x13:
    pcVar19 = "Player Model Menu";
    break;
  case 0x14:
    pcVar19 = "Ready outfits";
    break;
  case 0x15:
    pcVar19 = "Notification Menu";
    break;
  case 0x16:
    pcVar19 = "Outfit Changer";
    break;
  case 0x17:
    if (((&DAT_00140f93)[(long)g_wdCat * 0x14] & 4) == 0) {
      pcVar19 = *(char **)(kWdSex + (long)g_wdSex * 8);
    }
    else {
      lVar10 = (long)g_wdCat * 0x14;
      pcVar19 = (char *)cat_name(&kWdText + *(uint *)(&DAT_00140f88 + lVar10),
                                 *(undefined4 *)(&DAT_00140f84 + lVar10));
    }
    break;
  case 0x18:
    iVar26 = *(int *)(&DAT_00140f84 + (long)g_wdCat * 0x14);
    pcVar19 = &kWdText + *(uint *)(&DAT_00140f88 + (long)g_wdCat * 0x14);
    if (iVar26 != 0) {
      lVar21 = 8;
      do {
        if (*(int *)(create_ped_p + lVar21 + 0x3f8) == iVar26) goto LAB_0010faaa;
        lVar21 = lVar21 + 0x38;
      } while (lVar21 != 0xe08);
      if (g_lblQuiet == '\0') {
        uVar17 = g_lblNext & 0x3f;
        lVar10 = (ulong)uVar17 * 0x38;
        g_lblNext = g_lblNext + 1;
        (&DAT_001d3464)[(ulong)uVar17 * 0xe] = 0;
LAB_0010fa5a:
        *(int *)((long)&g_lbl + lVar10) = iVar26;
      }
    }
    goto LAB_0010fb3b;
  case 0x19:
    pcVar19 = &kWdText + *(uint *)(kWdGroupOff + (long)g_wdGroup * 4);
    break;
  case 0x1a:
    pcVar19 = "Variants";
    break;
  case 0x1b:
    pcVar19 = "Body shape";
    break;
  case 0x1c:
    pcVar19 = "ESP";
    break;
  case 0x1d:
    pcVar19 = "World Menu";
    break;
  case 0x1e:
    pcVar19 = "Weather Menu";
    break;
  default:
    pcVar19 = "Main Menu";
    break;
  case 0x20:
    pcVar19 = "Time Menu";
    break;
  case 0x21:
    pcVar19 = "Misc Menu";
    break;
  case 0x22:
    pcVar19 = "Post effects";
    break;
  case 0x23:
    pcVar19 = *(char **)(kFxLists + (long)g_fxList * 0x18 + 0x10);
    break;
  case 0x24:
    pcVar19 = "Water Menu";
    break;
  case 0x25:
    pcVar19 = "Vehicle Menu";
    break;
  case 0x26:
    pcVar19 = "Spawn";
    break;
  case 0x27:
    pcVar19 = &kVehText + *(uint *)(kVehClass + (long)g_vehClass * 8 + 4);
    break;
  case 0x28:
    pcVar19 = "Customize";
    break;
  case 0x29:
    if (-2 < (int)g_vcCat) {
      if ((int)g_vcCat < 0) {
        pcVar19 = "Styles";
      }
      else {
        pcVar19 = (char *)vc_cat_name(g_vcCat);
      }
      break;
    }
  case 0x2a:
    pcVar19 = "Paint";
    break;
  case 0x2b:
    iVar26 = *(int *)(kVehGroup + (long)(int)g_vcGroup * 0x10);
    pcVar19 = *(char **)(kVehGroup + (long)(int)g_vcGroup * 0x10 + 8);
    if ((g_vcGroup & 0xfffffffb) != 2) {
      lVar21 = 8;
      do {
        if (*(int *)(create_ped_p + lVar21 + 0x3f8) == iVar26) goto LAB_0010faaa;
        lVar21 = lVar21 + 0x38;
      } while (lVar21 != 0xe08);
      if (g_lblQuiet == '\0') {
        uVar17 = g_lblNext & 0x3f;
        lVar10 = (ulong)uVar17 * 0x38;
        g_lblNext = g_lblNext + 1;
        (&DAT_001d3464)[(ulong)uVar17 * 0xe] = 0;
        goto LAB_0010fa5a;
      }
    }
    goto LAB_0010fb3b;
  case 0x2c:
    lVar10 = (long)(int)g_vcCat;
    if (((*(uint *)(kShopCatHasLabel + (long)((int)g_vcCat >> 5) * 4) >> (g_vcCat & 0x1f) & 1) == 0)
       || ((1 << (g_vcCat & 0x1f) & *(uint *)(kShopCatGeneric + (long)((int)g_vcCat >> 5) * 4)) != 0
          )) {
      pcVar19 = &kVehCatNames + *(ushort *)(&DAT_00198384 + lVar10 * 8);
    }
    else {
      iVar26 = (&kVehCat)[lVar10 * 2];
      lVar21 = 8;
      pcVar19 = &kVehCatNames + *(ushort *)(&DAT_00198384 + lVar10 * 8);
      do {
        if (*(int *)(create_ped_p + lVar21 + 0x3f8) == iVar26) goto LAB_0010faaa;
        lVar21 = lVar21 + 0x38;
      } while (lVar21 != 0xe08);
      if (g_lblQuiet == '\0') {
        uVar17 = g_lblNext & 0x3f;
        lVar10 = (ulong)uVar17 * 0x38;
        g_lblNext = g_lblNext + 1;
        (&DAT_001d3464)[(ulong)uVar17 * 0xe] = 0;
        goto LAB_0010fa5a;
      }
    }
LAB_0010fb3b:
    pcVar14 = (char *)0x0;
LAB_0010fb3d:
    if (pcVar14 != (char *)0x0) {
      pcVar19 = pcVar14;
    }
  }
  html_c(&local_1a8,"center",uVar4,0x27,pcVar19);
  lVar10 = local_38;
  local_98 = 0x9200001560;
  center_text(0x40a5e80000000000,0x4089280000000000,0x4080e00000000000,0x4050000000000000,local_38,
              0x9200001560,&local_1a8);
  _DAT_92000010a8 = 0xffffffffffffffff;
  _DAT_92000010b0 = 0xffffffffffffffff;
  _DAT_92000010b8 = 0;
  _DAT_92000010c0 = 2;
  _DAT_92000010c8 = ZEXT812(0);
  register0x0000120c = 0;
  (*(code *)0x214c170)(lVar10,_DAT_92000015e0,"visible",&DAT_92000010a8,0,0);
  html_c(&local_1a8,"center",g_font,0x61,"Leonida");
  local_90 = 0x92000010d8;
  center_text(0x40a5e80000000000,0x4089280000000000,0x4076f00000000000,0x4065a00000000000,lVar10,
              0x92000010d8,&local_1a8);
  html_c(&local_1a8,"center",0x1a,0x29,"https://goodfeelings.cc");
  center_text(0x40a5e80000000000,0x4089280000000000,0x407ddb851eb851ec,0x40467d70a3d70a3e,lVar10,
              0x9200002270,&local_1a8);
  _DAT_92000010a8 = 0xffffffffffffffff;
  _DAT_92000010b0 = 0xffffffffffffffff;
  _DAT_92000010b8 = 0;
  _DAT_92000010c0 = 0;
  _DAT_92000010c8 = ZEXT816(0);
  cVar6 = (*(code *)0x2149810)(lVar10,_DAT_9200002290,"height",&DAT_92000010a8,0,0);
  if ((cVar6 != '\0') && (_DAT_92000010c0 == 5)) {
    _DAT_92000010b0 = 0xffffffffffffffff;
    _DAT_92000010a8 = 0xffffffffffffffff;
    _DAT_92000010b8 = 0;
    _DAT_92000010c0 = _DAT_92000010c0 & 0xffffffff;
    _DAT_92000010d0 = 0;
    _DAT_92000010c8 = (undefined **)((double)_DAT_92000010c8 + 28.0);
    (*(code *)0x214c170)(lVar10,_DAT_9200002290,"height",&DAT_92000010a8,0,0);
  }
  html_c(&local_1a8,"center",DAT_001cc0a0,0x27,"Made By AlexZero");
  center_text(0x40a5e80000000000,0x4089280000000000,local_40,0x4052c00000000000,lVar10,0x9200001108,
              &local_1a8);
  local_208[0] = (long)local_88;
  local_208[1] = local_80;
  local_208[2] = (long)local_60;
  local_208[3] = local_90;
  local_208[4] = 0x9200001108;
  local_208[5] = 0x92000014c8;
  lVar21 = 0;
  local_208[6] = (long)local_58;
  local_208[7] = local_a0;
  local_208[8] = local_98;
  local_208[9] = 0x9200001590;
  local_208[10] = 0x9200002270;
  uVar24 = (ulong)local_48 & 0xffffffff;
  do {
    _DAT_92000010a8 = 0xffffffffffffffff;
    _DAT_92000010b0 = 0xffffffffffffffff;
    _DAT_92000010b8 = 0;
    _DAT_92000010c0 = 2;
    _DAT_92000010d0 = 0;
    _DAT_92000010c8 = (undefined **)uVar24;
    (*(code *)0x214c170)
              (lVar10,*(undefined8 *)(local_208[lVar21] + 0x20),"visible",&DAT_92000010a8,0,0);
    lVar21 = lVar21 + 1;
  } while (lVar21 != 0xb);
  uVar4 = local_48._0_4_;
  rows_layout(lVar10,(ulong)local_48 & 0xffffffff);
  _DAT_9200001010 = CONCAT44(_DAT_9200001014,uVar4);
  _DAT_92000014fc = local_78._0_4_;
  return;
LAB_0010faaa:
  if (*(int *)(create_ped_p + lVar21 + 0x3fc) == 0) goto LAB_0010fb3b;
  pcVar14 = (char *)0x0;
  if (*(char *)((long)&g_lbl + lVar21) != '\0') {
    pcVar14 = (char *)((long)&g_lbl + lVar21);
  }
  goto LAB_0010fb3d;
LAB_0010fac5:
  if (*(int *)(create_ped_p + lVar10 + 0x3fc) == 0) goto LAB_0010fadc;
  pcVar14 = (char *)0x0;
  if (*(char *)((long)&g_lbl + lVar10) != '\0') {
    pcVar14 = (char *)((long)&g_lbl + lVar10);
  }
  goto LAB_0010fade;
}


// ==== dbg_sample @ 0xfea0 (size 581)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dbg_sample(void)

{
  uint uVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  bool bVar8;
  undefined1 uVar9;
  long lVar10;
  bool bVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  undefined1 auVar17 [32];
  
  auVar7 = _DAT_0012fa60;
  auVar6 = _DAT_0012f9e0;
  auVar5 = _DAT_0012f840;
  if (g_dbgOn != 0) {
    lVar10 = 0;
    bVar8 = true;
    do {
      bVar11 = bVar8;
      uVar13 = 0x811c9dc5;
      if (((int)g_dbgX < 0xf00) && ((int)g_dbgX < (int)(g_dbgX + g_dbgW))) {
        uVar15 = g_dbgX;
        uVar13 = 0x811c9dc5;
        do {
          auVar17._16_16_ = ZEXT116(1) * ZEXT416(g_dbgY);
          auVar17._0_16_ = ZEXT116(0) * ZEXT416(g_dbgY) | ZEXT116(1) * ZEXT416(uVar15);
          uVar14 = 2;
          auVar17 = vpermd_avx2(auVar6,auVar17);
          auVar17 = vpsllvd_avx2(auVar17,auVar5);
          auVar17 = vpand_avx2(auVar17,auVar7);
          auVar3 = vpor_avx(auVar17._0_16_,auVar17._16_16_);
          auVar4 = vpshufd_avx(auVar3,0xee);
          auVar3 = vpor_avx(auVar3,auVar4);
          auVar4 = vpshufd_avx(auVar3,0x55);
          auVar3 = vpor_avx(auVar3,auVar4);
          uVar1 = *(uint *)((&dbg_sample_bufs)[lVar10] +
                           (ulong)(((uVar15 >> 7) + (g_dbgY >> 7) * 0x1e) * 0x10000 |
                                   ((uVar15 >> 5 ^ g_dbgY >> 6) & 1) << 0xb |
                                   ((g_dbgY >> 5 ^ uVar15 >> 6) & 1) << 10 | auVar3._0_4_));
          if ((uVar1 >> 10 & 0x3ff) <= g_dbgThrW) {
            uVar14 = (uint)(g_dbgThrR < (uVar1 & 0x3ff));
          }
          uVar13 = (uVar14 ^ uVar13) * 0x1000193;
        } while (((int)uVar15 < 0xeff) &&
                (uVar15 = uVar15 + 1, (int)uVar15 < (int)(g_dbgX + g_dbgW)));
      }
      if (uVar13 != (&g_dbgSig)[lVar10]) {
        (&g_dbgSig)[lVar10] = uVar13;
        LOCK();
        UNLOCK();
        if (g_acqFrame == g_frame) {
          uVar9 = (undefined1)g_acqIdx;
        }
        else {
          uVar9 = 0;
        }
        uVar2 = rdtsc();
        uVar16 = (ulong)(byte)g_evtPos;
        iVar12 = (int)g_padTsc;
        g_evtPos = g_evtPos + 1;
        *(int *)(g_evt + uVar16 * 0xc) = g_frame;
        g_evt[uVar16 * 0xc + 4] = (char)lVar10 + '\x03';
        g_evt[uVar16 * 0xc + 5] = uVar9;
        *(short *)(g_evt + uVar16 * 0xc + 6) = (short)uVar13;
        *(int *)(g_evt + uVar16 * 0xc + 8) = (int)uVar2 - iVar12;
      }
      lVar10 = 1;
      bVar8 = false;
    } while (bVar11);
  }
  return;
}


// ==== menu_entry @ 0x100f0 (size 121)

undefined8 menu_entry(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)(param_1 + 0x10);
  lVar3 = *(long *)(lVar2 + 0xa3ea780);
  if (lVar3 != 0) {
    LOCK();
    UNLOCK();
    g_args = param_1;
    g_orig = lVar3;
    *(code **)(lVar2 + 0xa3ea780) = pad_hook;
    *(undefined4 *)(param_1 + 0xc) = 1;
    iVar1 = *(int *)(param_1 + 8);
    while (iVar1 == 0) {
      (**(code **)(param_1 + 0x18))(16000);
      iVar1 = *(int *)(param_1 + 8);
    }
    *(long *)(lVar2 + 0xa3ea780) = lVar3;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return 0;
}


// ==== pad_hook @ 0x10170 (size 9666)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int pad_hook(int param_1,uint *param_2)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  short sVar24;
  short sVar25;
  short sVar26;
  short sVar27;
  short sVar28;
  short sVar29;
  short sVar30;
  short sVar31;
  short sVar32;
  short sVar33;
  short sVar34;
  short sVar35;
  short sVar36;
  short sVar37;
  short sVar38;
  short sVar39;
  short sVar40;
  short sVar41;
  short sVar42;
  short sVar43;
  short sVar44;
  short sVar45;
  short sVar46;
  short sVar47;
  short sVar48;
  short sVar49;
  short sVar50;
  short sVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [32];
  int iVar54;
  uint uVar55;
  int iVar56;
  uint uVar57;
  int iVar58;
  undefined1 uVar59;
  int iVar60;
  long lVar61;
  undefined1 (*pauVar62) [32];
  byte *pbVar63;
  undefined4 *puVar64;
  uint uVar65;
  ulong uVar66;
  ulong uVar67;
  undefined8 uVar68;
  int iVar69;
  char *pcVar70;
  int iVar71;
  uint uVar72;
  byte bVar73;
  uint uVar74;
  ulong uVar75;
  long lVar76;
  undefined4 uVar77;
  char *pcVar78;
  ulong uVar79;
  uint uVar80;
  bool bVar81;
  byte bVar82;
  bool bVar83;
  short sVar84;
  double dVar85;
  undefined1 auVar86 [12];
  short sVar91;
  short sVar92;
  short sVar93;
  short sVar94;
  short sVar95;
  short sVar96;
  short sVar97;
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  short sVar98;
  short sVar99;
  short sVar100;
  short sVar101;
  short sVar102;
  short sVar103;
  short sVar104;
  short sVar105;
  undefined1 auVar89 [32];
  undefined1 auVar90 [32];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined8 local_2b8;
  ulong local_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined1 auStack_298 [16];
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 local_248;
  uint *local_1f0;
  ulong local_1e8;
  char local_1e0;
  byte local_1df;
  char local_1de;
  uint local_1dc;
  undefined8 *local_1a8;
  undefined8 ***local_1a0;
  undefined4 local_198;
  undefined4 uStack_194;
  float fStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  float fStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  ulong uStack_170;
  ulong uStack_168;
  ulong uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined1 local_e8 [32];
  int local_c0;
  uint local_bc;
  undefined8 **local_b8;
  undefined1 *puStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_68;
  undefined8 uStack_60;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  long local_40;
  uint local_34;
  
  iVar54 = (*g_orig)();
  if (g_handle0 == 0) {
    g_handle0 = param_1;
  }
  if ((param_1 != g_handle0 || iVar54 != 0) || param_2 == (uint *)0x0) {
    return iVar54;
  }
  g_frame = g_frame + 1;
  LOCK();
  UNLOCK();
  uVar55 = g_hookPos & 0x3f;
  g_hookPos = g_hookPos + 1;
  g_hookLog[uVar55] = 0x50;
  uVar55 = *param_2;
  if (g_dbgOn != 0) {
    g_padTsc = rdtsc();
  }
  if (g_dbgOn == 2) {
    LOCK();
    UNLOCK();
    local_1e0 = '\a';
    local_2b8 = CONCAT44(local_2b8._4_4_,g_frame);
    if (g_acqFrame == g_frame) {
      uVar59 = (undefined1)g_acqIdx;
    }
    else {
      uVar59 = 0;
    }
    uVar66 = (ulong)(g_evtPos & 0xff);
    local_e8[0] = uVar59;
    local_b8 = (undefined8 **)((ulong)local_b8 & 0xffffffffffff0000);
    uVar68 = rdtsc();
    iVar56 = (int)uVar68 - (int)g_padTsc;
    local_1a8 = (undefined8 *)CONCAT44(local_1a8._4_4_,iVar56);
    g_evtPos = g_evtPos + 1;
    *(uint *)(g_evt + uVar66 * 0xc) = g_frame;
    g_evt[uVar66 * 0xc + 4] = 7;
    g_evt[uVar66 * 0xc + 5] = uVar59;
    *(undefined2 *)(g_evt + uVar66 * 0xc + 6) = 0;
    *(int *)(g_evt + uVar66 * 0xc + 8) = iVar56;
  }
  if (g_fakeFrames != 0) {
    uVar55 = uVar55 | g_fakePad;
    g_fakeFrames = g_fakeFrames + -1;
  }
  dbg_sample();
  if ((g_frame & 0x1f) == 0) {
    pv_scan();
  }
  auVar53 = u_0000000000000000_0012fa80._0_32_;
  auVar90 = _DAT_0012fa20;
  auVar89 = u__0012f800._0_32_;
  if (g_blipSorted == 0) {
    sVar84 = 0;
    sVar91 = 1;
    sVar92 = 2;
    sVar93 = 3;
    sVar94 = 4;
    sVar95 = 5;
    sVar96 = 6;
    sVar97 = 7;
    sVar98 = 8;
    sVar99 = 9;
    sVar100 = 10;
    sVar101 = 0xb;
    sVar102 = 0xc;
    sVar103 = 0xd;
    sVar104 = 0xe;
    sVar105 = 0xf;
    lVar61 = 0x30;
    local_40 = CONCAT44(local_40._4_4_,uVar55);
    do {
      sVar4 = sVar84 + 0x10;
      sVar7 = sVar91 + 0x10;
      sVar10 = sVar92 + 0x10;
      sVar13 = sVar93 + 0x10;
      sVar16 = sVar94 + 0x10;
      sVar19 = sVar95 + 0x10;
      sVar22 = sVar96 + 0x10;
      sVar25 = sVar97 + 0x10;
      sVar28 = sVar98 + 0x10;
      sVar31 = sVar99 + 0x10;
      sVar34 = sVar100 + 0x10;
      sVar37 = sVar101 + 0x10;
      sVar40 = sVar102 + 0x10;
      sVar43 = sVar103 + 0x10;
      sVar46 = sVar104 + 0x10;
      sVar49 = sVar105 + 0x10;
      sVar5 = sVar84 + auVar89._0_2_;
      sVar8 = sVar91 + auVar89._2_2_;
      sVar11 = sVar92 + auVar89._4_2_;
      sVar14 = sVar93 + auVar89._6_2_;
      sVar17 = sVar94 + auVar89._8_2_;
      sVar20 = sVar95 + auVar89._10_2_;
      sVar23 = sVar96 + auVar89._12_2_;
      sVar26 = sVar97 + auVar89._14_2_;
      sVar29 = sVar98 + auVar89._16_2_;
      sVar32 = sVar99 + auVar89._18_2_;
      sVar35 = sVar100 + auVar89._20_2_;
      sVar38 = sVar101 + auVar89._22_2_;
      sVar41 = sVar102 + auVar89._24_2_;
      sVar44 = sVar103 + auVar89._26_2_;
      sVar47 = sVar104 + auVar89._28_2_;
      sVar50 = sVar105 + auVar89._30_2_;
      sVar6 = sVar84 + auVar53._0_2_;
      sVar9 = sVar91 + auVar53._2_2_;
      sVar12 = sVar92 + auVar53._4_2_;
      sVar15 = sVar93 + auVar53._6_2_;
      sVar18 = sVar94 + auVar53._8_2_;
      sVar21 = sVar95 + auVar53._10_2_;
      sVar24 = sVar96 + auVar53._12_2_;
      sVar27 = sVar97 + auVar53._14_2_;
      sVar30 = sVar98 + auVar53._16_2_;
      sVar33 = sVar99 + auVar53._18_2_;
      sVar36 = sVar100 + auVar53._20_2_;
      sVar39 = sVar101 + auVar53._22_2_;
      sVar42 = sVar102 + auVar53._24_2_;
      sVar45 = sVar103 + auVar53._26_2_;
      sVar48 = sVar104 + auVar53._28_2_;
      sVar51 = sVar105 + auVar53._30_2_;
      lVar76 = lVar61 * 2;
      *(short *)((long)&g_secretCat + lVar76) = sVar84;
      *(short *)((long)&g_secretCat + lVar76 + 2) = sVar91;
      *(short *)((long)&g_modelCat + lVar76) = sVar92;
      *(short *)((long)&g_modelCat + lVar76 + 2) = sVar93;
      *(short *)((long)&g_ofCount + lVar76) = sVar94;
      *(short *)((long)&g_ofCount + lVar76 + 2) = sVar95;
      *(short *)((long)&g_wdN + lVar76) = sVar96;
      *(short *)((long)&g_wdN + lVar76 + 2) = sVar97;
      *(short *)(&DAT_001db4e0 + lVar76) = sVar98;
      *(short *)(lVar76 + 0x1db4e2) = sVar99;
      *(short *)(&DAT_001db4e4 + lVar76) = sVar100;
      *(short *)(lVar76 + 0x1db4e6) = sVar101;
      *(short *)((long)&g_wdSex + lVar76) = sVar102;
      *(short *)((long)&g_wdSex + lVar76 + 2) = sVar103;
      *(short *)((long)&g_wdGroupN + lVar76) = sVar104;
      *(short *)((long)&g_wdGroupN + lVar76 + 2) = sVar105;
      sVar84 = sVar84 + auVar90._0_2_;
      sVar91 = sVar91 + auVar90._2_2_;
      sVar92 = sVar92 + auVar90._4_2_;
      sVar93 = sVar93 + auVar90._6_2_;
      sVar94 = sVar94 + auVar90._8_2_;
      sVar95 = sVar95 + auVar90._10_2_;
      sVar96 = sVar96 + auVar90._12_2_;
      sVar97 = sVar97 + auVar90._14_2_;
      sVar98 = sVar98 + auVar90._16_2_;
      sVar99 = sVar99 + auVar90._18_2_;
      sVar100 = sVar100 + auVar90._20_2_;
      sVar101 = sVar101 + auVar90._22_2_;
      sVar102 = sVar102 + auVar90._24_2_;
      sVar103 = sVar103 + auVar90._26_2_;
      sVar104 = sVar104 + auVar90._28_2_;
      sVar105 = sVar105 + auVar90._30_2_;
      lVar76 = lVar61 * 2;
      *(short *)((long)&g_fxList + lVar76) = sVar4;
      *(short *)((long)&g_fxList + lVar76 + 2) = sVar7;
      *(short *)((long)&g_vehClass + lVar76) = sVar10;
      *(short *)((long)&g_vehClass + lVar76 + 2) = sVar13;
      *(short *)((long)&g_vcGroup + lVar76) = sVar16;
      *(short *)((long)&g_vcGroup + lVar76 + 2) = sVar19;
      *(short *)((long)&g_wdGroup + lVar76) = sVar22;
      *(short *)((long)&g_wdGroup + lVar76 + 2) = sVar25;
      *(short *)((long)&g_wdCat + lVar76) = sVar28;
      *(short *)((long)&g_wdCat + lVar76 + 2) = sVar31;
      *(short *)((long)&g_fontTarget + lVar76) = sVar34;
      *(short *)((long)&g_fontTarget + lVar76 + 2) = sVar37;
      *(short *)(&g_lblQuiet + lVar76) = sVar40;
      *(short *)(lVar76 + 0x1db50a) = sVar43;
      *(short *)((long)&g_lblNext + lVar76) = sVar46;
      *(short *)((long)&g_lblNext + lVar76 + 2) = sVar49;
      lVar76 = lVar61 * 2;
      *(short *)((long)&g_ofItems + lVar76) = sVar5;
      *(short *)((long)&g_ofItems + lVar76 + 2) = sVar8;
      *(short *)((long)&g_ofItems + lVar76 + 4) = sVar11;
      *(short *)((long)&g_ofItems + lVar76 + 6) = sVar14;
      *(short *)((long)&g_wdGroupFirst + lVar76) = sVar17;
      *(short *)((long)&g_wdGroupFirst + lVar76 + 2) = sVar20;
      *(short *)(g_wdFirst + lVar76) = sVar23;
      *(short *)(g_wdFirst + lVar76 + 2) = sVar26;
      *(short *)(g_wdFirst + lVar76 + 4) = sVar29;
      *(short *)(g_wdFirst + lVar76 + 6) = sVar32;
      *(short *)(g_wdFirst + lVar76 + 8) = sVar35;
      *(short *)(g_wdFirst + lVar76 + 10) = sVar38;
      *(short *)((long)&g_pvShown + lVar76) = sVar41;
      *(short *)((long)&g_pvShown + lVar76 + 2) = sVar44;
      *(short *)((long)&g_blipSorted + lVar76) = sVar47;
      *(short *)((long)&g_blipSorted + lVar76 + 2) = sVar50;
      lVar76 = lVar61 * 2;
      (&g_blipOrder)[lVar61] = sVar6;
      *(short *)(lVar76 + 0x1db532) = sVar9;
      *(short *)(lVar76 + 0x1db534) = sVar12;
      *(short *)(lVar76 + 0x1db536) = sVar15;
      *(short *)(lVar76 + 0x1db538) = sVar18;
      *(short *)(lVar76 + 0x1db53a) = sVar21;
      *(short *)(lVar76 + 0x1db53c) = sVar24;
      *(short *)(lVar76 + 0x1db53e) = sVar27;
      *(short *)(lVar76 + 0x1db540) = sVar30;
      *(short *)(lVar76 + 0x1db542) = sVar33;
      *(short *)(lVar76 + 0x1db544) = sVar36;
      *(short *)(lVar76 + 0x1db546) = sVar39;
      *(short *)(lVar76 + 0x1db548) = sVar42;
      *(short *)(lVar76 + 0x1db54a) = sVar45;
      *(short *)(lVar76 + 0x1db54c) = sVar48;
      *(short *)(lVar76 + 0x1db54e) = sVar51;
      lVar61 = lVar61 + 0x40;
    } while (lVar61 != 0x670);
    uVar66 = 0x324;
    _DAT_001dc1b0 = 0x643064206410640;
    uRam00000000001dc1b8 = 0x647064606450644;
    _DAT_001dc1c0 = 0x648;
    do {
      uVar57 = (uint)uVar66;
      if (uVar57 < 0x649) {
        do {
          local_68._0_4_ = (float)uVar66;
          uVar74 = (uint)(float)local_68;
          while ((int)uVar57 <= (int)uVar74) {
            iVar56 = (int)uVar66;
            uVar2 = (&g_blipOrder)[iVar56];
            uVar74 = iVar56 - uVar57;
            uVar66 = (ulong)uVar74;
            uVar3 = (&g_blipOrder)[uVar66];
            pcVar78 = *(char **)(gta6_blip_sprites + (ulong)uVar2 * 0x18 + 0x10);
            pcVar70 = *(char **)(gta6_blip_sprites + (ulong)uVar3 * 0x18 + 0x10);
            if (pcVar78 == (char *)0x0) {
              if ((pcVar70 != (char *)0x0) ||
                 (*(uint *)(gta6_blip_sprites + (ulong)uVar3 * 0x18) <=
                  *(uint *)(gta6_blip_sprites + (ulong)uVar2 * 0x18))) break;
            }
            else if (pcVar70 != (char *)0x0) {
              cVar1 = *pcVar78;
              while (iVar69 = 0, cVar1 != '\0') {
                pcVar78 = pcVar78 + 1;
                iVar69 = (int)cVar1;
                iVar71 = (int)*pcVar70;
                iVar58 = iVar69 + 0x20;
                if (0x19 < iVar69 - 0x41U) {
                  iVar58 = iVar69;
                }
                iVar60 = iVar71 + 0x20;
                if (0x19 < iVar71 - 0x41U) {
                  iVar60 = iVar71;
                }
                if (iVar58 != iVar60) break;
                pcVar70 = pcVar70 + 1;
                cVar1 = *pcVar78;
              }
              iVar71 = (int)*pcVar70;
              iVar58 = iVar69 + 0x20;
              if (0x19 < iVar69 - 0x41U) {
                iVar58 = iVar69;
              }
              iVar69 = iVar71 + 0x20;
              if (0x19 < iVar71 - 0x41U) {
                iVar69 = iVar71;
              }
              if (iVar69 <= iVar58) break;
            }
            (&g_blipOrder)[iVar56] = uVar3;
            (&g_blipOrder)[uVar66] = uVar2;
          }
          uVar66 = (ulong)((int)(float)local_68 + 1U);
        } while ((int)(float)local_68 + 1U != 0x649);
      }
      uVar66 = (ulong)(uint)((int)uVar57 >> 1);
    } while (2 < uVar57 + 1);
    g_blipSorted = 1;
  }
  if (_DAT_9200000810 == 1) {
    _DAT_9200000818 = g_open;
    g_open = 0;
    g_rev = g_rev + 1;
    _DAT_9200000810 = 2;
    _DAT_9200000814 = 1;
  }
  local_1f0 = param_2;
  local_c0 = iVar54;
  if (g_ui_active == 0) {
    uVar74 = uVar55 >> 0xd;
    uVar66 = (ulong)uVar74;
    local_40 = CONCAT44(local_40._4_4_,uVar55);
    local_48 = CONCAT44(local_48._4_4_,uVar55 >> 0xe);
    uVar57 = uVar74 & 1;
    uVar80 = uVar55 >> 0xe & 1;
    bVar81 = g_prevBack == 0;
    bVar82 = g_prevOk == 0;
    bVar83 = (uVar55 & 0x8002) == 0x8002;
    if ((bVar83) && (g_prevCombo == 0)) {
      g_open = g_open ^ 1;
      g_reqUi = g_open;
      local_34 = uVar74;
      if (g_sndQueue == 0) {
        puVar64 = &g_sndQueue;
        lVar61 = 0;
LAB_00111137:
        *puVar64 = *(undefined4 *)(kMenuSound + (ulong)(g_open == 0) * 4);
        (&g_sndDue)[lVar61] = g_frame + 2;
      }
      else {
        if (DAT_001ccdb4 == 0) {
          puVar64 = &DAT_001ccdb4;
          lVar61 = 1;
          goto LAB_00111137;
        }
        if (DAT_001ccdb8 == 0) {
          puVar64 = &DAT_001ccdb8;
          lVar61 = 2;
          goto LAB_00111137;
        }
        if (DAT_001ccdbc == 0) {
          puVar64 = &DAT_001ccdbc;
          lVar61 = 3;
          goto LAB_00111137;
        }
        (*(code *)0x2312970)
                  (0xd12ad40,*(undefined4 *)(kMenuSound + (ulong)(g_open == 0) * 4),0xc39b8368,0,0);
      }
      g_depth = 0;
      g_lblQuiet = 0;
      go();
      g_rev = g_rev + 1;
      uVar66 = (ulong)local_34;
    }
    g_prevCombo = (uint)bVar83;
    g_prevBack = uVar57;
    g_prevOk = uVar80;
    if (g_open != 0) {
      uVar55 = (uint)local_40;
      if ((g_page == 0x10) && ((g_frame & 0xf) == 0)) {
        local_68._0_4_ = (float)CONCAT31(local_68._1_3_,bVar82);
        local_34 = (uint)uVar66;
        pauVar62 = (undefined1 (*) [32])(_DAT_9200000800 + 0x5000);
        if (_DAT_9200000800 == 0) {
          pauVar62 = (undefined1 (*) [32])&g_pvLocal;
        }
        if (*(long *)*pauVar62 != 0x3156504858464700) {
          auVar87 = ZEXT816(0);
          *pauVar62 = ZEXT1632(auVar87);
          pauVar62[1] = ZEXT1632(auVar87);
          auVar89 = ZEXT1632(auVar87);
          pauVar62[2] = auVar89;
          pauVar62[3] = auVar89;
          pauVar62[4] = auVar89;
          pauVar62[5] = auVar89;
          auVar89 = ZEXT1632(auVar87);
          pauVar62[6] = auVar89;
          pauVar62[7] = auVar89;
          pauVar62[8] = auVar89;
          pauVar62[9] = auVar89;
          pauVar62[10] = auVar89;
          pauVar62[0xb] = auVar89;
          pauVar62[0xc] = auVar89;
          pauVar62[0xd] = auVar89;
          auVar89 = ZEXT1632(auVar87);
          pauVar62[0xe] = auVar89;
          pauVar62[0xf] = auVar89;
          pauVar62[0x10] = auVar89;
          pauVar62[0x11] = auVar89;
          pauVar62[0x12] = auVar89;
          pauVar62[0x13] = auVar89;
          pauVar62[0x14] = auVar89;
          pauVar62[0x15] = auVar89;
          pauVar62[0x16] = auVar89;
          pauVar62[0x17] = auVar89;
          pauVar62[0x18] = auVar89;
          pauVar62[0x19] = auVar89;
          pauVar62[0x1a] = auVar89;
          pauVar62[0x1b] = auVar89;
          pauVar62[0x1c] = auVar89;
          pauVar62[0x1d] = auVar89;
          auVar89 = ZEXT1632(auVar87);
          pauVar62[0x1e] = auVar89;
          pauVar62[0x1f] = auVar89;
          pauVar62[0x20] = auVar89;
          pauVar62[0x21] = auVar89;
          pauVar62[0x22] = auVar89;
          pauVar62[0x23] = auVar89;
          pauVar62[0x24] = auVar89;
          pauVar62[0x25] = auVar89;
          pauVar62[0x26] = auVar89;
          pauVar62[0x27] = auVar89;
          pauVar62[0x28] = auVar89;
          pauVar62[0x29] = auVar89;
          *(undefined1 (*) [16])pauVar62[0x2a] = (undefined1  [16])0x0;
          *(undefined8 *)*pauVar62 = 0x3156504858464700;
        }
        lVar76 = 10;
        lVar61 = 0;
        local_58 = CONCAT44(local_58._4_4_,*(undefined4 *)((long)*pauVar62 + 8));
        iVar54 = pv_scan();
        auVar87 = ZEXT816(0);
        while( true ) {
          pauVar62 = (undefined1 (*) [32])(_DAT_9200000800 + 0x5000);
          if (_DAT_9200000800 == 0) {
            pauVar62 = (undefined1 (*) [32])&g_pvLocal;
          }
          auVar89 = ZEXT1632(auVar87);
          if (*(long *)*pauVar62 != 0x3156504858464700) {
            *pauVar62 = ZEXT1632(auVar87);
            pauVar62[1] = ZEXT1632(auVar87);
            auVar90 = ZEXT1632(auVar87);
            pauVar62[2] = auVar90;
            pauVar62[3] = auVar90;
            pauVar62[4] = auVar90;
            pauVar62[5] = auVar90;
            auVar90 = ZEXT1632(auVar87);
            pauVar62[6] = auVar90;
            pauVar62[7] = auVar90;
            pauVar62[8] = auVar90;
            pauVar62[9] = auVar90;
            pauVar62[10] = auVar90;
            pauVar62[0xb] = auVar90;
            pauVar62[0xc] = auVar90;
            pauVar62[0xd] = auVar90;
            auVar90 = ZEXT1632(auVar87);
            pauVar62[0xe] = auVar90;
            pauVar62[0xf] = auVar90;
            pauVar62[0x10] = auVar90;
            pauVar62[0x11] = auVar90;
            pauVar62[0x12] = auVar90;
            pauVar62[0x13] = auVar90;
            pauVar62[0x14] = auVar90;
            pauVar62[0x15] = auVar90;
            pauVar62[0x16] = auVar90;
            pauVar62[0x17] = auVar90;
            pauVar62[0x18] = auVar90;
            pauVar62[0x19] = auVar90;
            pauVar62[0x1a] = auVar90;
            pauVar62[0x1b] = auVar90;
            pauVar62[0x1c] = auVar90;
            pauVar62[0x1d] = auVar90;
            pauVar62[0x1e] = auVar89;
            pauVar62[0x1f] = auVar89;
            pauVar62[0x20] = auVar89;
            pauVar62[0x21] = auVar89;
            pauVar62[0x22] = auVar89;
            pauVar62[0x23] = auVar89;
            pauVar62[0x24] = auVar89;
            pauVar62[0x25] = auVar89;
            pauVar62[0x26] = auVar89;
            pauVar62[0x27] = auVar89;
            pauVar62[0x28] = auVar89;
            pauVar62[0x29] = auVar89;
            *(undefined1 (*) [16])pauVar62[0x2a] = (undefined1  [16])0x0;
            *(undefined8 *)*pauVar62 = 0x3156504858464700;
          }
          if (*(int *)((long)*pauVar62 + 8) <= lVar61) break;
          pauVar62 = (undefined1 (*) [32])(_DAT_9200000800 + 0x5000);
          if (_DAT_9200000800 == 0) {
            pauVar62 = (undefined1 (*) [32])&g_pvLocal;
          }
          auVar90 = ZEXT1632(auVar87);
          if (*(long *)*pauVar62 != 0x3156504858464700) {
            *pauVar62 = auVar89;
            pauVar62[1] = auVar89;
            pauVar62[2] = auVar89;
            pauVar62[3] = auVar89;
            pauVar62[4] = auVar89;
            pauVar62[5] = auVar89;
            pauVar62[6] = auVar89;
            pauVar62[7] = auVar89;
            pauVar62[8] = auVar89;
            pauVar62[9] = auVar89;
            pauVar62[10] = auVar89;
            pauVar62[0xb] = auVar89;
            pauVar62[0xc] = auVar90;
            pauVar62[0xd] = auVar90;
            pauVar62[0xe] = auVar90;
            pauVar62[0xf] = auVar90;
            pauVar62[0x10] = auVar90;
            pauVar62[0x11] = auVar90;
            pauVar62[0x12] = auVar90;
            pauVar62[0x13] = auVar90;
            pauVar62[0x14] = auVar90;
            pauVar62[0x15] = auVar90;
            pauVar62[0x16] = auVar90;
            pauVar62[0x17] = auVar90;
            pauVar62[0x18] = auVar90;
            pauVar62[0x19] = auVar90;
            pauVar62[0x1a] = auVar90;
            pauVar62[0x1b] = auVar90;
            pauVar62[0x1c] = auVar89;
            pauVar62[0x1d] = auVar89;
            pauVar62[0x1e] = auVar89;
            pauVar62[0x1f] = auVar89;
            pauVar62[0x20] = auVar89;
            pauVar62[0x21] = auVar89;
            pauVar62[0x22] = auVar89;
            pauVar62[0x23] = auVar89;
            pauVar62[0x24] = auVar89;
            pauVar62[0x25] = auVar89;
            pauVar62[0x26] = auVar89;
            pauVar62[0x27] = auVar89;
            pauVar62[0x28] = auVar89;
            pauVar62[0x29] = auVar89;
            *(undefined1 (*) [16])pauVar62[0x2a] = (undefined1  [16])0x0;
            *(undefined8 *)*pauVar62 = 0x3156504858464700;
          }
          if (*(int *)((long)*pauVar62 + lVar76 * 4) != 0) {
            pauVar62 = (undefined1 (*) [32])(_DAT_9200000800 + 0x5000);
            if (_DAT_9200000800 == 0) {
              pauVar62 = (undefined1 (*) [32])&g_pvLocal;
            }
            if (*(long *)*pauVar62 != 0x3156504858464700) {
              *pauVar62 = auVar89;
              pauVar62[1] = auVar89;
              pauVar62[2] = auVar89;
              pauVar62[3] = auVar89;
              pauVar62[4] = auVar89;
              pauVar62[5] = auVar89;
              pauVar62[6] = auVar89;
              pauVar62[7] = auVar89;
              pauVar62[8] = auVar89;
              pauVar62[9] = auVar89;
              pauVar62[10] = auVar89;
              pauVar62[0xb] = auVar89;
              pauVar62[0xc] = auVar89;
              pauVar62[0xd] = auVar89;
              pauVar62[0xe] = auVar90;
              pauVar62[0xf] = auVar90;
              pauVar62[0x10] = auVar90;
              pauVar62[0x11] = auVar90;
              pauVar62[0x12] = auVar90;
              pauVar62[0x13] = auVar90;
              pauVar62[0x14] = auVar90;
              pauVar62[0x15] = auVar90;
              pauVar62[0x16] = auVar90;
              pauVar62[0x17] = auVar90;
              pauVar62[0x18] = auVar90;
              pauVar62[0x19] = auVar90;
              pauVar62[0x1a] = auVar90;
              pauVar62[0x1b] = auVar90;
              pauVar62[0x1c] = auVar90;
              pauVar62[0x1d] = auVar90;
              pauVar62[0x1e] = auVar90;
              pauVar62[0x1f] = auVar90;
              pauVar62[0x20] = auVar90;
              pauVar62[0x21] = auVar90;
              pauVar62[0x22] = auVar90;
              pauVar62[0x23] = auVar90;
              pauVar62[0x24] = auVar90;
              pauVar62[0x25] = auVar90;
              pauVar62[0x26] = auVar89;
              pauVar62[0x27] = auVar89;
              pauVar62[0x28] = auVar89;
              pauVar62[0x29] = auVar89;
              *(undefined1 (*) [16])pauVar62[0x2a] = (undefined1  [16])0x0;
              *(undefined8 *)*pauVar62 = 0x3156504858464700;
            }
            iVar56 = *(int *)((long)pauVar62[0x28] + lVar61 * 4 + 0x10);
            pauVar62 = (undefined1 (*) [32])(_DAT_9200000800 + 0x5000);
            if (_DAT_9200000800 == 0) {
              pauVar62 = (undefined1 (*) [32])&g_pvLocal;
            }
            if (*(long *)*pauVar62 != 0x3156504858464700) {
              *pauVar62 = auVar89;
              pauVar62[1] = auVar89;
              pauVar62[2] = auVar89;
              pauVar62[3] = auVar89;
              pauVar62[4] = auVar90;
              pauVar62[5] = auVar90;
              pauVar62[6] = auVar90;
              pauVar62[7] = auVar90;
              pauVar62[8] = auVar90;
              pauVar62[9] = auVar90;
              pauVar62[10] = auVar90;
              pauVar62[0xb] = auVar90;
              pauVar62[0xc] = auVar89;
              pauVar62[0xd] = auVar89;
              pauVar62[0xe] = auVar89;
              pauVar62[0xf] = auVar89;
              pauVar62[0x10] = auVar89;
              pauVar62[0x11] = auVar89;
              pauVar62[0x12] = auVar89;
              pauVar62[0x13] = auVar89;
              pauVar62[0x14] = auVar89;
              pauVar62[0x15] = auVar89;
              pauVar62[0x16] = auVar89;
              pauVar62[0x17] = auVar89;
              pauVar62[0x18] = auVar89;
              pauVar62[0x19] = auVar89;
              pauVar62[0x1a] = auVar89;
              pauVar62[0x1b] = auVar89;
              pauVar62[0x1c] = auVar89;
              pauVar62[0x1d] = auVar89;
              pauVar62[0x1e] = auVar89;
              pauVar62[0x1f] = auVar89;
              pauVar62[0x20] = auVar89;
              pauVar62[0x21] = auVar89;
              pauVar62[0x22] = auVar89;
              pauVar62[0x23] = auVar89;
              pauVar62[0x24] = auVar89;
              pauVar62[0x25] = auVar89;
              pauVar62[0x26] = auVar89;
              pauVar62[0x27] = auVar89;
              pauVar62[0x28] = auVar89;
              pauVar62[0x29] = auVar89;
              *(undefined1 (*) [16])pauVar62[0x2a] = (undefined1  [16])0x0;
              *(undefined8 *)*pauVar62 = 0x3156504858464700;
            }
            if ((iVar56 == *(int *)((long)*pauVar62 + lVar76 * 4)) &&
               ((g_pvShown >> ((uint)lVar61 & 0x1f) & 1) == 0)) {
              iVar54 = 1;
            }
          }
          lVar61 = lVar61 + 1;
          lVar76 = lVar76 + 10;
        }
        uVar55 = (uint)local_40;
        uVar66 = (ulong)local_34;
        bVar82 = (byte)local_68;
        if (iVar54 == 0) {
          pauVar62 = (undefined1 (*) [32])(_DAT_9200000800 + 0x5000);
          if (_DAT_9200000800 == 0) {
            pauVar62 = (undefined1 (*) [32])&g_pvLocal;
          }
          if (*(long *)*pauVar62 != 0x3156504858464700) {
            auVar87 = ZEXT816(0);
            *pauVar62 = ZEXT1632(auVar87);
            pauVar62[1] = ZEXT1632(auVar87);
            auVar89 = ZEXT1632(auVar87);
            pauVar62[2] = auVar89;
            pauVar62[3] = auVar89;
            pauVar62[4] = auVar89;
            pauVar62[5] = auVar89;
            auVar89 = ZEXT1632(auVar87);
            pauVar62[6] = auVar89;
            pauVar62[7] = auVar89;
            pauVar62[8] = auVar89;
            pauVar62[9] = auVar89;
            pauVar62[10] = auVar89;
            pauVar62[0xb] = auVar89;
            pauVar62[0xc] = auVar89;
            pauVar62[0xd] = auVar89;
            auVar89 = ZEXT1632(auVar87);
            pauVar62[0xe] = auVar89;
            pauVar62[0xf] = auVar89;
            pauVar62[0x10] = auVar89;
            pauVar62[0x11] = auVar89;
            pauVar62[0x12] = auVar89;
            pauVar62[0x13] = auVar89;
            pauVar62[0x14] = auVar89;
            pauVar62[0x15] = auVar89;
            pauVar62[0x16] = auVar89;
            pauVar62[0x17] = auVar89;
            pauVar62[0x18] = auVar89;
            pauVar62[0x19] = auVar89;
            pauVar62[0x1a] = auVar89;
            pauVar62[0x1b] = auVar89;
            pauVar62[0x1c] = auVar89;
            pauVar62[0x1d] = auVar89;
            auVar89 = ZEXT1632(auVar87);
            pauVar62[0x1e] = auVar89;
            pauVar62[0x1f] = auVar89;
            pauVar62[0x20] = auVar89;
            pauVar62[0x21] = auVar89;
            pauVar62[0x22] = auVar89;
            pauVar62[0x23] = auVar89;
            pauVar62[0x24] = auVar89;
            pauVar62[0x25] = auVar89;
            pauVar62[0x26] = auVar89;
            pauVar62[0x27] = auVar89;
            pauVar62[0x28] = auVar89;
            pauVar62[0x29] = auVar89;
            *(undefined1 (*) [16])pauVar62[0x2a] = (undefined1  [16])0x0;
            *(undefined8 *)*pauVar62 = 0x3156504858464700;
          }
          if ((uint)local_58 == *(int *)((long)*pauVar62 + 8)) goto LAB_00111caa;
        }
        pauVar62 = (undefined1 (*) [32])(_DAT_9200000800 + 0x5000);
        if (_DAT_9200000800 == 0) {
          pauVar62 = (undefined1 (*) [32])&g_pvLocal;
        }
        if (*(long *)*pauVar62 != 0x3156504858464700) {
          auVar87 = ZEXT816(0);
          *pauVar62 = ZEXT1632(auVar87);
          pauVar62[1] = ZEXT1632(auVar87);
          auVar89 = ZEXT1632(auVar87);
          pauVar62[2] = auVar89;
          pauVar62[3] = auVar89;
          pauVar62[4] = auVar89;
          pauVar62[5] = auVar89;
          auVar89 = ZEXT1632(auVar87);
          pauVar62[6] = auVar89;
          pauVar62[7] = auVar89;
          pauVar62[8] = auVar89;
          pauVar62[9] = auVar89;
          pauVar62[10] = auVar89;
          pauVar62[0xb] = auVar89;
          pauVar62[0xc] = auVar89;
          pauVar62[0xd] = auVar89;
          auVar89 = ZEXT1632(auVar87);
          pauVar62[0xe] = auVar89;
          pauVar62[0xf] = auVar89;
          pauVar62[0x10] = auVar89;
          pauVar62[0x11] = auVar89;
          pauVar62[0x12] = auVar89;
          pauVar62[0x13] = auVar89;
          pauVar62[0x14] = auVar89;
          pauVar62[0x15] = auVar89;
          pauVar62[0x16] = auVar89;
          pauVar62[0x17] = auVar89;
          pauVar62[0x18] = auVar89;
          pauVar62[0x19] = auVar89;
          pauVar62[0x1a] = auVar89;
          pauVar62[0x1b] = auVar89;
          pauVar62[0x1c] = auVar89;
          pauVar62[0x1d] = auVar89;
          auVar89 = ZEXT1632(auVar87);
          pauVar62[0x1e] = auVar89;
          pauVar62[0x1f] = auVar89;
          pauVar62[0x20] = auVar89;
          pauVar62[0x21] = auVar89;
          pauVar62[0x22] = auVar89;
          pauVar62[0x23] = auVar89;
          pauVar62[0x24] = auVar89;
          pauVar62[0x25] = auVar89;
          pauVar62[0x26] = auVar89;
          pauVar62[0x27] = auVar89;
          pauVar62[0x28] = auVar89;
          pauVar62[0x29] = auVar89;
          *(undefined1 (*) [16])pauVar62[0x2a] = (undefined1  [16])0x0;
          *(undefined8 *)*pauVar62 = 0x3156504858464700;
        }
        if ((uint)local_58 != *(int *)((long)*pauVar62 + 8)) {
          go();
          bVar82 = (byte)local_68;
        }
        g_rev = g_rev + 1;
      }
LAB_00111caa:
      bVar73 = (byte)uVar66 & bVar81;
      uVar66 = CONCAT71((int7)(uVar66 >> 8),bVar73);
      if (g_lblNew != 0) {
        g_lblNew = 0;
        g_rev = g_rev + 1;
      }
      bVar82 = (byte)local_48 & bVar82;
      uVar77 = CONCAT31((int3)(local_48 >> 8),bVar82);
      iVar54 = get_item(g_page,g_sel,&local_1e0);
      if (bVar73 == 0) {
        if ((iVar54 != 0 & bVar82) == 1) {
          if (local_1e0 == '\x01') {
            lVar61 = (long)g_depth;
            if (lVar61 < 8) {
              (&g_stackPage)[lVar61] = g_page;
              (&g_stackSel)[lVar61] = g_sel;
              g_depth = g_depth + 1;
            }
            if (local_1df - 2 < 0x2b) {
              uVar57 = g_wdSex;
              switch((uint)local_1df) {
              case 2:
                g_fontTarget = local_1dc;
                go();
                goto LAB_00112383;
              default:
                goto switchD_00111e0a_caseD_3;
              case 9:
                g_imgDict = local_1dc;
                if ((0x3fffffffe3cf01U >> ((long)(int)local_1dc & 0x3fU) & 1) != 0) {
                  g_reqTxd = *(undefined8 *)(kImgDicts + (long)(int)local_1dc * 0x18);
                }
                break;
              case 0xd:
                g_placeCat = local_1dc;
                break;
              case 0xf:
                g_secretCat = local_1dc;
                break;
              case 0x10:
                pv_scan();
                uVar57 = g_wdSex;
                break;
              case 0x12:
                g_modelCat = local_1dc;
                break;
              case 0x14:
                g_ofItems = 0;
                g_ofCount = 0;
                if (_DAT_0b50c730 != (int *)0x0 && _DAT_0e0dbcb0 != 0) {
                  iVar56 = *_DAT_0b50c730;
                  lVar61 = *(long *)(_DAT_0b50c730 + 2);
                  uVar74 = iVar56 - 1;
                  if (lVar61 != 0 && iVar56 != 0) {
                    uVar80 = *(uint *)(*(long *)(_DAT_0e0dbcb0 + 0x20) + 0x68);
                    uVar72 = uVar80;
                    do {
                      uVar72 = uVar72 & uVar74;
                      lVar76 = (ulong)uVar72 * 0x18;
                      if (*(uint *)(lVar61 + lVar76) == 0) break;
                      if (*(uint *)(lVar61 + lVar76) == uVar80) {
                        g_ofItems = *(long *)(lVar61 + 0x10 + lVar76);
                        if (g_ofItems == 0) {
                          g_ofCount = 0;
                        }
                        else {
                          g_ofCount = *(undefined4 *)(lVar61 + 0xc + lVar76);
                        }
                        uVar55 = (uint)local_40;
                        break;
                      }
                      uVar72 = uVar72 + 1;
                      iVar56 = iVar56 + -1;
                    } while (iVar56 != 0);
                  }
                }
                break;
              case 0x17:
                uVar57 = local_1dc;
                if (0xf < (int)local_1dc) {
                  g_wdCat = local_1dc - 0x10;
                  wd_scan();
                  uVar57 = 2;
                }
                break;
              case 0x18:
                g_wdCat = local_1dc;
                wd_scan();
                uVar57 = g_wdSex;
                break;
              case 0x19:
                iVar56 = 0;
                pbVar63 = &DAT_00140f92;
                lVar61 = 0;
                g_wdGroup = local_1dc;
                g_wdGroupN = 0;
                g_wdGroupFirst = 0;
                do {
                  if ((local_1dc == *pbVar63) &&
                     (bVar81 = iVar56 == 0, g_wdGroupN = iVar56 + 1, iVar56 = g_wdGroupN, bVar81)) {
                    iVar56 = 1;
                    g_wdGroupFirst = (undefined4)lVar61;
                  }
                  lVar61 = lVar61 + 1;
                  pbVar63 = pbVar63 + 0x14;
                } while (lVar61 != 0x203);
                break;
              case 0x1a:
                g_wvN = 0;
                g_wvScan = 1;
                break;
              case 0x1b:
                g_bsScan = 1;
                break;
              case 0x23:
                g_fxList = local_1dc;
                break;
              case 0x27:
                g_vehClass = local_1dc;
                break;
              case 0x28:
                g_vcRowN = 0;
                g_vcScan = 2;
                break;
              case 0x29:
                if ((int)local_1dc < 1000) {
                  g_vcCat = local_1dc;
                  g_vcStyle = -1;
                }
                else {
                  g_vcStyle = local_1dc - 1000;
                }
                g_vcN = 0;
                g_vcScan = 1;
                break;
              case 0x2b:
                g_vcGroup = local_1dc;
                break;
              case 0x2c:
                g_vcCat = local_1dc;
              }
              g_wdSex = uVar57;
              go();
              g_rev = g_rev + 1;
            }
            else {
switchD_00111e0a_caseD_3:
              local_34 = (uint)uVar66;
              iVar56 = page_items(local_1df);
              g_lblQuiet = 1;
              if (0 < iVar56) {
                local_50 = CONCAT44(local_50._4_4_,iVar54);
                iVar69 = 0;
                local_48 = CONCAT44(local_48._4_4_,uVar77);
                do {
                  iVar58 = get_item(local_1df,
                                    (long)(iVar69 % iVar56 + iVar56) % (long)iVar56 & 0xffffffff,
                                    &local_b8);
                  iVar54 = (int)local_50;
                  uVar55 = (uint)local_40;
                  uVar77 = (undefined4)local_48;
                  if ((iVar58 != 0) && (1 < (byte)((char)local_b8 - 5U))) break;
                  iVar69 = iVar69 + 1;
                } while (iVar56 != iVar69);
              }
              g_lblQuiet = 0;
              go();
              uVar66 = (ulong)local_34;
            }
LAB_00112383:
            g_rev = g_rev + 1;
            if (g_sndQueue == 0) {
              lVar61 = 0;
              g_sndQueue = 0x45021b6f;
            }
            else if (DAT_001ccdb4 == 0) {
              lVar61 = 1;
              DAT_001ccdb4 = 0x45021b6f;
            }
            else if (DAT_001ccdb8 == 0) {
              lVar61 = 2;
              DAT_001ccdb8 = 0x45021b6f;
            }
            else {
              if (DAT_001ccdbc != 0) {
                uVar68 = 0x45021b6f;
                goto LAB_001123d4;
              }
              lVar61 = 3;
              DAT_001ccdbc = 0x45021b6f;
            }
            goto LAB_0011202f;
          }
          if (((local_1e0 == '\x04') && (local_1de != '\0')) || (local_1e0 == '\0')) {
            run_action(&local_1e0);
          }
          else if ((local_1e0 == '\x04') || (local_1e0 == '\x02')) {
            change(&local_1e0,1);
          }
        }
      }
      else {
        if (g_depth == 0) {
          g_open = 0;
          if (g_sndQueue == 0) {
            puVar64 = &g_sndQueue;
            lVar61 = 0;
          }
          else if (DAT_001ccdb4 == 0) {
            puVar64 = &DAT_001ccdb4;
            lVar61 = 1;
          }
          else if (DAT_001ccdb8 == 0) {
            puVar64 = &DAT_001ccdb8;
            lVar61 = 2;
          }
          else {
            if (DAT_001ccdbc != 0) {
              (*(code *)0x2312970)(0xc2c80000,0xd12ad40,0x2505a370,0xc39b8368,0,0);
              g_rev = g_rev + 1;
              goto LAB_001123e0;
            }
            puVar64 = &DAT_001ccdbc;
            lVar61 = 3;
          }
          *puVar64 = 0x2505a370;
          (&g_sndDue)[lVar61] = g_frame + 2;
          g_rev = g_rev + 1;
          goto LAB_001123e0;
        }
        g_depth = g_depth + -1;
        go();
        g_rev = g_rev + 1;
        if (g_sndQueue == 0) {
          puVar64 = &g_sndQueue;
          lVar61 = 0;
        }
        else if (DAT_001ccdb4 == 0) {
          puVar64 = &DAT_001ccdb4;
          lVar61 = 1;
        }
        else {
          if (DAT_001ccdb8 != 0) {
            if (DAT_001ccdbc == 0) {
              puVar64 = &DAT_001ccdbc;
              lVar61 = 3;
              goto LAB_00112029;
            }
            uVar68 = 0x37418674;
LAB_001123d4:
            (*(code *)0x2312970)(0xc2c80000,0xd12ad40,uVar68,0xc39b8368,0,0);
            goto LAB_001123e0;
          }
          puVar64 = &DAT_001ccdb8;
          lVar61 = 2;
        }
LAB_00112029:
        *puVar64 = 0x37418674;
LAB_0011202f:
        (&g_sndDue)[lVar61] = g_frame + 2;
      }
LAB_001123e0:
      uVar57 = g_sel;
      uVar74 = uVar55 >> 4;
      uVar72 = uVar55 >> 5 & 2;
      uVar80 = uVar74 & 1 | uVar72;
      if (uVar80 == g_navHeld) {
        uVar65 = g_navFrames + 1;
        if (uVar80 != 0) {
          if (uVar65 == 0) {
            bVar82 = 1;
            g_navFrames = uVar65;
          }
          else {
            bVar82 = 0xd < uVar65 | (byte)g_navFrames & g_navFrames - 5 < 8;
            g_navFrames = uVar65;
          }
joined_r0x0011252b:
          uVar65 = g_navFrames;
          if ((uVar80 != 3) && (bVar82 != 0)) {
            local_58 = CONCAT44(local_58._4_4_,uVar74);
            local_50 = CONCAT44(local_50._4_4_,iVar54);
            local_bc = g_page;
            uVar75 = (ulong)g_sel;
            local_68._0_4_ = (float)g_page;
            iVar54 = page_items();
            g_lblQuiet = 1;
            if (iVar54 < 1) {
              uVar55 = (uint)local_40;
            }
            else {
              local_34 = (uint)uVar66;
              local_48 = CONCAT44(local_48._4_4_,uVar77);
              iVar69 = (uVar57 - 1) + uVar72;
              iVar56 = iVar54;
              local_1e8 = uVar75;
              do {
                iVar58 = get_item((float)local_68,
                                  (long)(iVar69 % iVar54 + iVar54) % (long)iVar54 & 0xffffffff,
                                  &local_b8);
                uVar55 = (uint)local_40;
                uVar77 = (undefined4)local_48;
                if ((iVar58 != 0) && (1 < (byte)((char)local_b8 - 5U))) {
                  uVar66 = (ulong)local_34;
                  goto LAB_0011253c;
                }
                iVar69 = iVar69 + (uVar72 - 1);
                iVar56 = iVar56 + -1;
              } while (iVar56 != 0);
              uVar66 = (ulong)local_34;
            }
LAB_0011253c:
            g_lblQuiet = 0;
            go();
            iVar54 = (int)local_50;
            if (g_sndQueue == 0) {
              puVar64 = &g_sndQueue;
              lVar61 = 0;
            }
            else if (DAT_001ccdb4 == 0) {
              puVar64 = &DAT_001ccdb4;
              lVar61 = 1;
            }
            else if (DAT_001ccdb8 == 0) {
              puVar64 = &DAT_001ccdb8;
              lVar61 = 2;
            }
            else {
              if (DAT_001ccdbc != 0) {
                (*(code *)0x2312970)(0xc2c80000,0xd12ad40,0xa36048b4,0xc39b8368,0,0);
                uVar74 = (uint)local_58;
                uVar65 = g_navFrames;
                goto LAB_0011261b;
              }
              puVar64 = &DAT_001ccdbc;
              lVar61 = 3;
            }
            *puVar64 = 0xa36048b4;
            (&g_sndDue)[lVar61] = g_frame + 2;
            uVar74 = (uint)local_58;
            uVar65 = g_navFrames;
          }
        }
      }
      else {
        bVar82 = 1;
        g_navFrames = 0;
        g_navHeld = uVar80;
        uVar65 = g_navFrames;
        if (uVar80 != 0) goto joined_r0x0011252b;
      }
LAB_0011261b:
      g_navFrames = uVar65;
      uVar55 = uVar55 >> 7 & 1 | uVar74 & 2;
      if (uVar55 == g_lrHeld) {
        bVar81 = false;
        uVar57 = g_lrFrames + 1;
        uVar80 = uVar57;
        if (uVar55 != 0) {
          if (uVar57 == 0) {
            bVar81 = true;
            g_lrFrames = uVar57;
            goto LAB_00112680;
          }
          uVar80 = 1;
          bVar81 = (bool)(0xd < uVar57 | (byte)g_lrFrames & g_lrFrames - 5 < 8);
        }
      }
      else {
        bVar81 = uVar55 != 0;
        g_lrFrames = 0;
        g_lrHeld = uVar55;
LAB_00112680:
        uVar80 = 0;
        uVar57 = g_lrFrames;
      }
      g_lrFrames = uVar57;
      if (((((byte)uVar66 | (byte)uVar77 | (iVar54 == 0 || uVar55 == 3) | ~bVar81) & 1) == 0) &&
         (uVar80 == 0 || local_1e0 != '\x02')) {
        change(&local_1e0,(uVar74 & 2) - 1);
      }
    }
  }
  uVar55 = g_page;
  local_68 = (double)CONCAT44(local_68._4_4_,(float)local_68);
  if ((g_open != 0) &&
     (local_68 = (double)CONCAT44(local_68._4_4_,(float)local_68), g_ui_active == 0)) {
    local_40 = (long)g_first;
    uVar66 = (ulong)g_sel;
    uVar57 = page_items(g_page);
    uVar75 = 0x12;
    if ((int)uVar57 < 0x12) {
      uVar75 = (ulong)uVar57;
    }
    local_34 = page_items(uVar55);
    if ((uVar55 < 0x11) && ((0x10280U >> (uVar55 & 0x1f) & 1) != 0)) {
      if (0 < (int)uVar57) {
        uVar74 = (uint)local_40;
        uVar57 = uVar74;
        if ((int)uVar74 < (int)local_34) {
          uVar57 = local_34;
        }
        uVar67 = 0;
        uVar79 = (ulong)(uVar57 - uVar74);
        local_58 = uVar66;
        local_50 = uVar79;
        local_48 = uVar75;
        do {
          if (uVar67 == uVar79) break;
          auVar87._8_8_ = 0;
          auVar87._0_8_ = uVar67;
          auVar87 = vpunpckldq_avx(auVar87,_DAT_0012fb20);
          auVar106 = vsubpd_avx(auVar87,_DAT_0012fab0);
          uVar75 = uVar67 + local_40;
          auVar87 = vshufpd_avx(auVar106,auVar106,1);
          local_68 = (auVar87._0_8_ + auVar106._0_8_) * 64.0 + 604.0 + 32.0;
          uStack_60 = 0;
          iVar54 = get_item(uVar55,uVar75 & 0xffffffff,&local_1e0,&local_2b8);
          if (iVar54 != 0) {
            if (uVar55 == 0x10) {
              if (local_1e0 == '\0') {
                pauVar62 = (undefined1 (*) [32])(_DAT_9200000800 + 0x5000);
                if (_DAT_9200000800 == 0) {
                  pauVar62 = (undefined1 (*) [32])&g_pvLocal;
                }
                if (*(long *)*pauVar62 != 0x3156504858464700) {
                  auVar87 = ZEXT816(0);
                  *pauVar62 = ZEXT1632(auVar87);
                  pauVar62[1] = ZEXT1632(auVar87);
                  auVar89 = ZEXT1632(auVar87);
                  pauVar62[2] = auVar89;
                  pauVar62[3] = auVar89;
                  pauVar62[4] = auVar89;
                  pauVar62[5] = auVar89;
                  auVar89 = ZEXT1632(auVar87);
                  pauVar62[6] = auVar89;
                  pauVar62[7] = auVar89;
                  pauVar62[8] = auVar89;
                  pauVar62[9] = auVar89;
                  pauVar62[10] = auVar89;
                  pauVar62[0xb] = auVar89;
                  pauVar62[0xc] = auVar89;
                  pauVar62[0xd] = auVar89;
                  auVar89 = ZEXT1632(auVar87);
                  pauVar62[0xe] = auVar89;
                  pauVar62[0xf] = auVar89;
                  pauVar62[0x10] = auVar89;
                  pauVar62[0x11] = auVar89;
                  pauVar62[0x12] = auVar89;
                  pauVar62[0x13] = auVar89;
                  pauVar62[0x14] = auVar89;
                  pauVar62[0x15] = auVar89;
                  pauVar62[0x16] = auVar89;
                  pauVar62[0x17] = auVar89;
                  pauVar62[0x18] = auVar89;
                  pauVar62[0x19] = auVar89;
                  pauVar62[0x1a] = auVar89;
                  pauVar62[0x1b] = auVar89;
                  pauVar62[0x1c] = auVar89;
                  pauVar62[0x1d] = auVar89;
                  auVar89 = ZEXT1632(auVar87);
                  pauVar62[0x1e] = auVar89;
                  pauVar62[0x1f] = auVar89;
                  pauVar62[0x20] = auVar89;
                  pauVar62[0x21] = auVar89;
                  pauVar62[0x22] = auVar89;
                  pauVar62[0x23] = auVar89;
                  pauVar62[0x24] = auVar89;
                  pauVar62[0x25] = auVar89;
                  pauVar62[0x26] = auVar89;
                  pauVar62[0x27] = auVar89;
                  pauVar62[0x28] = auVar89;
                  pauVar62[0x29] = auVar89;
                  *(undefined8 *)pauVar62[0x2a] = 0;
                  *(undefined8 *)((long)pauVar62[0x2a] + 8) = 0;
                  *(undefined8 *)*pauVar62 = 0x3156504858464700;
                }
                iVar56 = 0;
                lVar61 = (long)(int)local_1dc * 0x28;
                uVar57 = *(uint *)((long)pauVar62 + (long)(int)local_1dc * 0x28 + 0x14);
                iVar54 = 0x648;
                do {
                  while( true ) {
                    iVar69 = (iVar54 + iVar56) / 2;
                    if (*(uint *)(gta6_blip_sprites + (long)iVar69 * 0x18) == uVar57) {
                      lVar76 = (long)iVar69 * 0x18;
                      uVar57 = *(uint *)(gta6_blip_sprites + lVar76 + 4);
                      if ((undefined8 ***)(ulong)uVar57 != (undefined8 ***)0x0) {
                        uStack_170 = (ulong)*(byte *)((long)pauVar62 + lVar61 + 0x18);
                        uStack_168 = (ulong)*(byte *)((long)pauVar62 + lVar61 + 0x19);
                        uStack_160 = (ulong)*(byte *)((long)pauVar62 + lVar61 + 0x1a);
                        local_1a0 = (undefined8 ***)(ulong)*(uint *)(gta6_blip_sprites + lVar76 + 8)
                        ;
                        fStack_190 = (float)(local_68 / 2160.0);
                        if (local_1a0 == (undefined8 ***)0x0) {
                          uStack_18c = 0;
                        }
                        else {
                          local_1a8 = (undefined8 *)0x6d1cc0f2d54799bb;
                          local_198 = 0x3f6dddde;
                          uStack_194 = 0;
                          uStack_18c = 0;
                          uStack_188 = 0x3c59999a;
                          uStack_184 = 0;
                          fStack_180 = 0.023611112;
                          uStack_17c = 0;
                          uStack_178 = 0;
                          uStack_174 = 0;
                          local_b8 = &local_1a8;
                          local_68._4_4_ = 0;
                          puStack_b0 = local_e8;
                          uStack_a8 = 0xf;
                          uStack_158 = 0xff;
                          uStack_150 = 0;
                          local_148 = 0;
                          local_140 = 0x3f800000;
                          local_138 = 0x3f800000;
                          local_e8 = ZEXT1232(ZEXT812(0));
                          uStack_84 = 0;
                          uStack_80 = 0;
                          uStack_78 = 0;
                          uStack_a4 = 0;
                          uStack_a0 = 0;
                          uStack_9c = 0;
                          uStack_98 = 0;
                          uStack_94 = 0;
                          uStack_90 = 0;
                          uStack_8c = 0;
                          uStack_88 = 0;
                          local_68._0_4_ = fStack_190;
                          (*(code *)0x6f7f5f0)(&local_b8);
                          uStack_170 = 0xff;
                          uStack_168 = 0xff;
                          uStack_160 = 0xff;
                          uVar79 = local_50;
                          fStack_190 = (float)local_68;
                          uStack_18c = local_68._4_4_;
                        }
                        local_1a8 = (undefined8 *)0x6d1cc0f2d54799bb;
                        uStack_188 = 0x3c59999a;
                        uStack_184 = 0;
                        fStack_180 = 0.023611112;
                        local_1a0 = (undefined8 ***)(ulong)uVar57;
                        goto LAB_00110a4e;
                      }
                      goto LAB_00110700;
                    }
                    if (uVar57 <= *(uint *)(gta6_blip_sprites + (long)iVar69 * 0x18)) break;
                    iVar56 = iVar69 + 1;
                    if (iVar54 < iVar56) goto LAB_00110700;
                  }
                  iVar54 = iVar69 + -1;
                } while (iVar56 <= iVar54);
              }
            }
            else if (uVar55 == 9) {
              lVar61 = (ulong)*(ushort *)(kImgDicts + (long)(int)g_imgDict * 0x18 + 0x10) * 0x10;
              uVar2 = *(ushort *)(kImgTex + lVar61 + 4 + uVar75 * 0x10);
              uVar3 = *(ushort *)(kImgTex + lVar61 + 6 + uVar75 * 0x10);
              if (uVar2 < uVar3) {
                dVar85 = 51.0;
                auVar106._8_8_ = 0;
                auVar106._0_8_ = ((double)uVar2 / (double)uVar3) * 51.0;
              }
              else {
                auVar106 = ZEXT816(0x4049800000000000);
                dVar85 = ((double)uVar3 / (double)uVar2) * 51.0;
              }
              auVar52._8_8_ = uStack_60;
              auVar52._0_8_ = local_68;
              local_1a8 = *(undefined8 **)(kImgDicts + (long)(int)g_imgDict * 0x18);
              auVar87 = vunpcklpd_avx(auVar52,auVar106);
              auVar87 = vdivpd_avx(auVar87,_DAT_0012fc90);
              fStack_180 = (float)(dVar85 / 2160.0);
              auVar87 = vcvtpd2ps_avx(auVar87);
              auVar87 = vunpcklps_avx(auVar87,ZEXT816(0) << 0x40);
              fStack_190 = auVar87._0_4_;
              uStack_18c = auVar87._4_4_;
              uStack_188 = auVar87._8_4_;
              uStack_184 = auVar87._12_4_;
              uStack_170 = 0xff;
              uStack_168 = 0xff;
              uStack_160 = 0xff;
              local_1a0 = (undefined8 ***)(ulong)*(uint *)(kImgTex + lVar61 + uVar75 * 0x10);
LAB_00110a4e:
              uStack_a0 = 0;
              uStack_a4 = 0;
              puStack_b0 = local_e8;
              local_b8 = &local_1a8;
              local_e8 = ZEXT1632(ZEXT816(0));
              uStack_174 = 0;
              uStack_178 = 0;
              uStack_17c = 0;
              uStack_194 = 0;
              local_198 = 0x3f6dddde;
              uStack_78 = 0;
              uStack_80 = 0;
              uStack_84 = 0;
              uStack_88 = 0;
              uStack_8c = 0;
              uStack_90 = 0;
              uStack_94 = 0;
              uStack_98 = 0;
              uStack_9c = 0;
              local_140 = 0x3f800000;
              local_148 = 0;
              uStack_150 = 0;
              uStack_158 = 0xff;
              uStack_a8 = 0xf;
              local_138 = 0x3f800000;
              (*(code *)0x6f7f5f0)(&local_b8);
            }
            else if (uVar55 == 7) {
              if (g_blipSorted != 0) {
                uVar75 = (ulong)(ushort)(&g_blipOrder)[uVar75];
              }
              dVar85 = local_68 / 2160.0;
              uVar57 = *(uint *)(gta6_blip_sprites + (long)(int)uVar75 * 0x18 + 4);
              if ((undefined8 ***)(ulong)uVar57 != (undefined8 ***)0x0) {
                local_1a0 = (undefined8 ***)
                            (ulong)*(uint *)(gta6_blip_sprites + (long)(int)uVar75 * 0x18 + 8);
                if (local_1a0 == (undefined8 ***)0x0) {
                  auVar86 = ZEXT412(0);
                }
                else {
                  local_1a8 = (undefined8 *)0x6d1cc0f2d54799bb;
                  local_b8 = &local_1a8;
                  local_198 = 0x3f6dddde;
                  uStack_194 = 0;
                  puStack_b0 = local_e8;
                  local_e8 = ZEXT1232(ZEXT412(0));
                  uStack_18c = 0;
                  uStack_188 = 0x3c59999a;
                  uStack_184 = 0;
                  fStack_180 = 0.023611112;
                  uStack_17c = 0;
                  uStack_178 = 0;
                  uStack_174 = 0;
                  uStack_170 = 0xff;
                  uStack_168 = 0xff;
                  uStack_160 = 0xff;
                  uStack_158 = 0xff;
                  uStack_150 = 0;
                  local_148 = 0;
                  local_140 = 0x3f800000;
                  uStack_a8 = 0xf;
                  uStack_84 = 0;
                  uStack_80 = 0;
                  uStack_78 = 0;
                  local_138 = 0x3f800000;
                  uStack_a4 = 0;
                  uStack_a0 = 0;
                  uStack_9c = 0;
                  uStack_98 = 0;
                  uStack_94 = 0;
                  uStack_90 = 0;
                  uStack_8c = 0;
                  uStack_88 = 0;
                  fStack_190 = (float)dVar85;
                  (*(code *)0x6f7f5f0)(&local_b8);
                  auVar86 = ZEXT812(0);
                  uVar79 = local_50;
                }
                puStack_b0 = local_e8;
                local_b8 = &local_1a8;
                uStack_a8 = 0xf;
                uStack_84 = 0;
                uStack_80 = 0;
                uStack_78 = 0;
                uStack_a4 = 0;
                uStack_a0 = 0;
                uStack_9c = auVar86._8_4_;
                uStack_98 = 0;
                uStack_94 = 0;
                uStack_90 = 0;
                uStack_8c = 0;
                uStack_88 = 0;
                local_1a8 = (undefined8 *)0x6d1cc0f2d54799bb;
                local_198 = 0x3f6dddde;
                uStack_194 = 0;
                uStack_18c = 0;
                uStack_188 = 0x3c59999a;
                uStack_184 = 0;
                fStack_180 = 0.023611112;
                uStack_17c = 0;
                uStack_178 = 0;
                uStack_174 = 0;
                uStack_170 = 0xff;
                uStack_168 = 0xff;
                uStack_160 = 0xff;
                uStack_158 = 0xff;
                uStack_150 = 0;
                local_148 = 0;
                local_140 = 0x3f800000;
                local_138 = 0x3f800000;
                local_e8 = ZEXT1232(auVar86);
                local_1a0 = (undefined8 ***)(ulong)uVar57;
                fStack_190 = (float)dVar85;
                (*(code *)0x6f7f5f0)(&local_b8);
                uVar66 = local_58;
              }
            }
          }
LAB_00110700:
          uVar67 = uVar67 + 1;
        } while (uVar67 != local_48);
      }
      if (((uVar55 < 0xb) && ((0x680U >> (uVar55 & 0x1f) & 1) != 0)) &&
         (iVar54 = (int)uVar66, -1 < iVar54 && iVar54 < (int)local_34)) {
        if (uVar55 == 7) {
          if (g_blipSorted != 0) {
            uVar66 = (ulong)(ushort)(&g_blipOrder)[uVar66];
          }
          uVar55 = *(uint *)(gta6_blip_sprites + (uVar66 & 0xffffffff) * 0x18 + 4);
          if ((ulong)uVar55 == 0) goto LAB_00110525;
          local_2b0 = (ulong)*(uint *)(gta6_blip_sprites + (uVar66 & 0xffffffff) * 0x18 + 8);
          if (local_2b0 != 0) {
            local_2b8 = 0x6d1cc0f2d54799bb;
            local_1a8 = &local_2b8;
            local_1a0 = &local_b8;
            local_198 = 0xf;
            local_2a8 = 0x3f23cccd;
            uStack_2a0 = 0x3ead097b;
            auStack_298._8_8_ = 0x3e6fe1a9;
            auStack_298._0_8_ = 0x3e06eeef;
            local_288 = 0;
            uStack_280 = 0xff;
            uStack_278 = 0xff;
            uStack_270 = 0xff;
            local_268 = 0xff;
            uStack_260 = 0;
            uStack_258 = 0;
            uStack_250 = 0x3f800000;
            local_248 = 0x3f800000;
            uStack_194 = 0;
            fStack_190 = 0.0;
            uStack_18c = 0;
            uStack_188 = 0;
            uStack_184 = 0;
            local_b8 = (undefined8 **)0x0;
            puStack_b0 = (undefined1 *)0x0;
            uStack_a8 = 0;
            uStack_a4 = 0;
            uStack_a0 = 0;
            uStack_9c = 0;
            fStack_180 = 0.0;
            uStack_17c = 0;
            uStack_178 = 0;
            uStack_174 = 0;
            uStack_170 = 0;
            uStack_168 = 0;
            (*(code *)0x6f7f5f0)(&local_1a8);
          }
          local_2b8 = 0x6d1cc0f2d54799bb;
          auStack_298._8_8_ = 0x3e6fe1a9;
          auStack_298._0_8_ = 0x3e06eeef;
          local_2b0 = (ulong)uVar55;
        }
        else {
          lVar61 = (ulong)(iVar54 + (uint)*(ushort *)
                                           (kImgDicts + (long)(int)g_imgDict * 0x18 + 0x10)) * 0x10;
          uVar2 = *(ushort *)(kImgTex + lVar61 + 4);
          uVar3 = *(ushort *)(kImgTex + lVar61 + 6);
          if (uVar2 < uVar3) {
            auVar107 = ZEXT816(0x407fa00000000000);
            auVar88._8_8_ = 0;
            auVar88._0_8_ = ((double)uVar2 / (double)uVar3) * 506.0;
          }
          else {
            auVar88 = ZEXT816(0x407fa00000000000);
            auVar107._8_8_ = 0;
            auVar107._0_8_ = ((double)uVar3 / (double)uVar2) * 506.0;
          }
          auVar87 = vunpcklpd_avx(auVar88,auVar107);
          auVar87 = vdivpd_avx(auVar87,ram0x0012fb60);
          local_2b8 = *(undefined8 *)(kImgDicts + (long)(int)g_imgDict * 0x18);
          local_2b0 = (ulong)*(uint *)(kImgTex + lVar61);
          auVar87 = vcvtpd2ps_avx(auVar87);
          auStack_298 = vunpcklps_avx(auVar87,ZEXT816(0));
        }
        uStack_2a0 = 0x3ead097b;
        local_2a8 = 0x3f23cccd;
        local_1a8 = &local_2b8;
        local_1a0 = &local_b8;
        local_198 = 0xf;
        local_288 = 0;
        uStack_280 = 0xff;
        uStack_278 = 0xff;
        uStack_270 = 0xff;
        local_268 = 0xff;
        uStack_260 = 0;
        uStack_258 = 0;
        uStack_250 = 0x3f800000;
        local_248 = 0x3f800000;
        uStack_194 = 0;
        fStack_190 = 0.0;
        uStack_18c = 0;
        uStack_188 = 0;
        uStack_184 = 0;
        local_b8 = (undefined8 **)0x0;
        puStack_b0 = (undefined1 *)0x0;
        uStack_a8 = 0;
        uStack_a4 = 0;
        uStack_a0 = 0;
        uStack_9c = 0;
        fStack_180 = 0.0;
        uStack_17c = 0;
        uStack_178 = 0;
        uStack_174 = 0;
        uStack_170 = 0;
        uStack_168 = 0;
        (*(code *)0x6f7f5f0)(&local_1a8);
      }
    }
  }
LAB_00110525:
  iVar54 = local_c0;
  *(uint *)(g_args + 0x108) = *local_1f0;
  if (*(long *)(g_args + 0xf8) == 0) {
    run_probe(g_args);
  }
                    /* WARNING: Read-only address (ram,0x0012f800) is written */
                    /* WARNING: Read-only address (ram,0x0012fa20) is written */
                    /* WARNING: Read-only address (ram,0x0012fa80) is written */
                    /* WARNING: Read-only address (ram,0x0012fab0) is written */
                    /* WARNING: Read-only address (ram,0x0012fb20) is written */
                    /* WARNING: Read-only address (ram,0x0012fb60) is written */
                    /* WARNING: Read-only address (ram,0x0012fc90) is written */
  return iVar54;
}


// ==== dbg_log @ 0x12760 (size 139)

void dbg_log(undefined1 param_1,undefined2 param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined1 uVar3;
  int iVar4;
  
  LOCK();
  UNLOCK();
  if (g_acqFrame == g_frame) {
    uVar3 = (undefined1)g_acqIdx;
  }
  else {
    uVar3 = 0;
  }
  uVar2 = (ulong)(g_evtPos & 0xff);
  uVar1 = rdtsc();
  iVar4 = (int)g_padTsc;
  g_evtPos = g_evtPos + 1;
  *(int *)(g_evt + uVar2 * 0xc) = g_frame;
  g_evt[uVar2 * 0xc + 4] = param_1;
  g_evt[uVar2 * 0xc + 5] = uVar3;
  *(undefined2 *)(g_evt + uVar2 * 0xc + 6) = param_2;
  *(int *)(g_evt + uVar2 * 0xc + 8) = (int)uVar1 - iVar4;
  return;
}


// ==== sound @ 0x127f0 (size 163)

void sound(ulong param_1)

{
  long lVar1;
  undefined4 *puVar2;
  
  if (g_sndQueue == 0) {
    puVar2 = &g_sndQueue;
    lVar1 = 0;
  }
  else if (DAT_001ccdb4 == 0) {
    puVar2 = &DAT_001ccdb4;
    lVar1 = 1;
  }
  else if (DAT_001ccdb8 == 0) {
    puVar2 = &DAT_001ccdb8;
    lVar1 = 2;
  }
  else {
    if (DAT_001ccdbc != 0) {
      (*(code *)0x2312970)
                (0xc2c80000,0xd12ad40,*(undefined4 *)(kMenuSound + (param_1 & 0xffffffff) * 4),
                 0xc39b8368,0,0);
      return;
    }
    puVar2 = &DAT_001ccdbc;
    lVar1 = 3;
  }
  *puVar2 = *(undefined4 *)(kMenuSound + (param_1 & 0xffffffff) * 4);
  (&g_sndDue)[lVar1] = g_frame + 2;
  return;
}


// ==== tp_start_floor @ 0x128a0 (size 380)

void tp_start_floor(undefined4 param_1,undefined4 param_2,float param_3)

{
  long lVar1;
  undefined4 *puVar2;
  undefined1 local_98 [32];
  undefined4 *local_70;
  undefined1 *local_68;
  undefined4 local_60;
  undefined1 local_5c [20];
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [20];
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  undefined1 local_18 [16];
  
  g_tp_9 = param_3 + 1.0;
  local_70 = &local_28;
  g_tp_0 = 1;
  g_tp_1 = 0;
  g_tp_3 = 0;
  g_tp_4 = 0;
  g_tp_5 = 0;
  g_tp_8 = 0x4e6e6b28;
  local_68 = local_98;
  local_60 = 4;
  local_18._0_12_ = ZEXT812(0);
  local_18._12_4_ = 0;
  local_5c._0_16_ = ZEXT416(0);
  local_1c = 0;
  local_98 = ZEXT1632(local_5c._0_16_);
  local_5c._16_4_ = 0;
  auStack_48 = local_5c._0_12_;
  auStack_3c = ZEXT420(0);
  g_tp_6 = param_1;
  g_tp_7 = param_2;
  g_tp_10 = param_3;
  g_tp_11 = param_1;
  g_tp_12 = param_2;
  g_tp_13 = param_3;
  local_28 = param_1;
  local_24 = param_2;
  local_20 = param_3;
  (*(code *)0x70d1af0)(&local_70);
  if (g_sndQueue == 0) {
    puVar2 = &g_sndQueue;
    lVar1 = 0;
  }
  else if (DAT_001ccdb4 == 0) {
    puVar2 = &DAT_001ccdb4;
    lVar1 = 1;
  }
  else if (DAT_001ccdb8 == 0) {
    puVar2 = &DAT_001ccdb8;
    lVar1 = 2;
  }
  else {
    if (DAT_001ccdbc != 0) {
      (*(code *)0x2312970)(0xc2c80000,0xd12ad40,0x45021b6f,0xc39b8368,0,0);
      return;
    }
    puVar2 = &DAT_001ccdbc;
    lVar1 = 3;
  }
  *puVar2 = 0x45021b6f;
  (&g_sndDue)[lVar1] = g_frame + 2;
  return;
}


// ==== warp_seat @ 0x12a20 (size 613)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void warp_seat(undefined4 param_1,undefined4 param_2,undefined8 *param_3,long param_4,int param_5)

{
  long lVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 local_d8 [32];
  undefined8 *local_b0;
  undefined1 *local_a8;
  undefined4 local_a0;
  undefined1 local_9c [20];
  undefined1 auStack_88 [12];
  undefined1 auStack_7c [20];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulong uStack_50;
  long local_48;
  undefined4 local_38;
  undefined4 local_34;
  
  local_38 = param_2;
  local_34 = param_1;
  (*(code *)0xc962f0)(param_4,&DAT_001cce10,2);
  local_68 = *param_3;
  uStack_60 = param_3[1];
  local_b0 = &local_68;
  uStack_50 = (ulong)(-1 < param_5);
  local_a0 = 4;
  local_58 = 0x33;
  local_d8 = ZEXT832(0) << 0x20;
  local_9c = local_d8._0_20_;
  auStack_88 = SUB3212(ZEXT832(0),0) << 0x20;
  auStack_7c = (undefined1  [20])0x0;
  local_a8 = local_d8;
  (*(code *)0x703ee80)(&local_b0);
  g_noShuffle = (uint)(-1 < param_5);
  DAT_001cce30 = param_4;
  DAT_001cce38 = param_5;
  lVar1 = (*(code *)0x4029d0)(*(undefined4 *)(param_4 + 0x9c));
  uVar2 = 0x1ffff;
  if (param_5 < 0xf && lVar1 != 0) {
    uVar2 = *(uint *)(lVar1 + 0x84 + (long)(param_5 * 4 + 4)) & 0x1ffff;
  }
  if ((_DAT_0e0dbcb0 == 0) || (uVar2 != (*(uint *)(_DAT_0e0dbcb0 + 0x9c) & 0x1ffff))) {
    local_68 = *param_3;
    uStack_60 = param_3[1];
    local_48 = (long)DAT_001cce38;
    local_58 = _DAT_001cce10;
    uStack_50 = uRam00000000001cce18;
    local_b0 = &local_68;
    local_a0 = 5;
    local_d8 = ZEXT832(0) << 0x20;
    local_9c = local_d8._0_20_;
    auStack_88 = SUB3212(ZEXT832(0),0) << 0x20;
    auStack_7c = (undefined1  [20])0x0;
    local_a8 = local_d8;
    (*(code *)0x6eed140)(&local_b0);
    DAT_001cce3c = 0;
    g_warp = 1;
    DAT_001cce20._0_4_ = local_34;
    DAT_001cce20._4_4_ = local_38;
    DAT_001cce28 = *(undefined4 *)(param_4 + 0x78);
  }
  if (g_sndQueue == 0) {
    puVar3 = &g_sndQueue;
    lVar1 = 0;
  }
  else if (DAT_001ccdb4 == 0) {
    puVar3 = &DAT_001ccdb4;
    lVar1 = 1;
  }
  else if (DAT_001ccdb8 == 0) {
    puVar3 = &DAT_001ccdb8;
    lVar1 = 2;
  }
  else {
    if (DAT_001ccdbc != 0) {
      (*(code *)0x2312970)(0xc2c80000,0xd12ad40,0x45021b6f,0xc39b8368,0,0);
      return;
    }
    puVar3 = &DAT_001ccdbc;
    lVar1 = 3;
  }
  *puVar3 = 0x45021b6f;
  (&g_sndDue)[lVar1] = g_frame + 2;
  return;
}


// ==== hero_vehicle @ 0x12c90 (size 291)

undefined8 hero_vehicle(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 local_e8 [32];
  undefined1 local_c8 [32];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 *local_90;
  undefined8 *local_88;
  undefined4 local_80;
  undefined1 local_7c [20];
  undefined1 auStack_68 [12];
  undefined1 auStack_5c [20];
  undefined1 local_48 [32];
  
  local_88 = (undefined8 *)local_48;
  local_7c._0_12_ = ZEXT812(0);
  local_7c._12_4_ = 0;
  local_80 = 0;
  local_48 = ZEXT1632(local_7c._0_16_);
  local_7c._16_4_ = 0;
  local_e8 = ZEXT1632(local_7c._0_16_);
  auStack_5c = ZEXT420(0);
  local_c8 = local_e8;
  local_90 = (undefined8 *)local_e8;
  auStack_68 = local_7c._0_12_;
  (*(code *)0x719f040)(&local_90);
  uVar3 = 0;
  if (local_48._8_8_ != 0 || local_48._0_8_ != 0) {
    uVar3 = (*(code *)0xaccc70)(local_48);
    *param_2 = uVar3;
    local_90 = &local_a8;
    local_80 = 3;
    local_a8 = local_48._0_8_;
    uStack_a0 = local_48._8_8_;
    local_98 = 1;
    local_e8 = ZEXT832(0) << 0x20;
    local_7c = local_e8._0_20_;
    auStack_68 = SUB3212(ZEXT832(0),0) << 0x20;
    auStack_5c = (undefined1  [20])0x0;
    local_88 = (undefined8 *)local_e8;
    (*(code *)0x6f5d2e0)(&local_90);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = local_e8._0_8_;
    if (local_e8._0_4_ == 0.0) {
      auVar2 = vmovshdup_avx(auVar4);
      if ((auVar2._0_4_ == 0.0) && (!NAN(auVar2._0_4_))) {
        return 0;
      }
    }
    uVar3 = 1;
    uVar1 = vmovlps_avx(auVar4);
    *param_1 = uVar1;
    *(undefined4 *)(param_1 + 1) = local_e8._8_4_;
  }
  return uVar3;
}


// ==== pv_alive @ 0x12dc0 (size 160)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool pv_alive(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  
  uVar1 = *(ulong *)(param_1 + 0x20);
  if (_DAT_0dc27180 != (ulong *)0x0 && uVar1 != 0) {
    uVar2 = uVar1 - *_DAT_0dc27180;
    if (*_DAT_0dc27180 <= uVar1 && _DAT_0dc27180[4] != 0) {
      if (uVar2 >> 0x20 == 0) {
        uVar2 = uVar2 & 0xffffffff;
      }
      uVar3 = uVar2 / (uint)_DAT_0dc27180[1];
      if ((((uVar2 % (ulong)(uint)_DAT_0dc27180[1] == 0) &&
           (uVar3 < *(uint *)((long)_DAT_0dc27180 + 0xc))) &&
          ((~*(uint *)(_DAT_0dc27180[4] + uVar3 * 4) & 0x1ffff) == 0)) &&
         (*(char *)(uVar1 + 0x30) == '\x02')) {
        if (*(int *)(param_1 + 0x18) == 0) {
          return true;
        }
        return *(int *)(*(long *)(uVar1 + 0x20) + 0x68) == *(int *)(param_1 + 0x18);
      }
    }
  }
  return false;
}


// ==== vehicle_at @ 0x12e60 (size 177)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long vehicle_at(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  long lVar4;
  ulong uVar5;
  
  if (((_DAT_0dc27180 != (long *)0x0) && (_DAT_0dc27180[4] != 0)) &&
     ((ulong)*(uint *)((long)_DAT_0dc27180 + 0xc) != 0)) {
    lVar4 = *_DAT_0dc27180;
    uVar5 = 0;
    do {
      if (((~*(uint *)(_DAT_0dc27180[4] + uVar5 * 4) & 0x1ffff) == 0) &&
         (*(char *)(lVar4 + 0x30) == '\x02')) {
        fVar1 = *(float *)(lVar4 + 0x78) - param_1[2];
        fVar2 = ((float)(int)*(short *)(lVar4 + 0x7e) * 32.0 + *(float *)(lVar4 + 0x74)) -
                param_1[1];
        fVar3 = ((float)(int)*(short *)(lVar4 + 0x7c) * 32.0 + *(float *)(lVar4 + 0x70)) - *param_1;
        if (fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2 < 1.0) {
          return lVar4;
        }
      }
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + (ulong)*(uint *)(_DAT_0dc27180 + 1);
    } while (*(uint *)((long)_DAT_0dc27180 + 0xc) != uVar5);
  }
  return 0;
}


// ==== free_seat @ 0x12f20 (size 244)

ulong free_seat(long param_1,int param_2,int param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  
  lVar1 = (*(code *)0x422430)(*(undefined4 *)(param_1 + 0x9c));
  uVar3 = 0;
  if ((lVar1 != 0) &&
     ((lVar2 = *(long *)(lVar1 + 0x670), lVar2 != 0 ||
      (lVar2 = *(long *)(lVar1 + 0x668), lVar2 != 0)))) {
    uVar3 = (ulong)*(byte *)(lVar2 + 0x83d);
  }
  if (param_2 == 0) {
    uVar4 = (ulong)(-(uint)((uint)uVar3 != 0) | 0xffffff9d);
  }
  else {
    if (param_3 != 0) {
      lVar1 = (*(code *)0x4029d0)(*(undefined4 *)(param_1 + 0x9c));
      if (lVar1 == 0) {
        return 0xffffff9d;
      }
      if ((~*(uint *)(lVar1 + 0x84) & 0x1ffff) == 0) {
        return 0xffffff9d;
      }
    }
    uVar4 = 0xffffff9d;
    if (1 < (uint)uVar3) {
      uVar4 = 0;
      while ((lVar1 = (*(code *)0x4029d0)(*(undefined4 *)(param_1 + 0x9c)), lVar1 != 0 &&
             ((~*(uint *)(lVar1 + 0x88 + uVar4 * 4) & 0x1ffff) != 0))) {
        if (uVar3 <= uVar4 + 2) {
          return 0xffffff9d;
        }
        uVar4 = uVar4 + 1;
        if (0xe < uVar4) {
          return 0xffffff9d;
        }
      }
      uVar4 = uVar4 & 0xffffffff;
    }
  }
  return uVar4;
}


// ==== tp_start_street @ 0x13020 (size 779)

void tp_start_street(undefined4 param_1,undefined4 param_2)

{
  long lVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined1 local_e8 [32];
  long local_c8;
  long local_c0;
  undefined8 local_b8;
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  long *local_68;
  undefined8 *local_60;
  undefined4 local_58;
  undefined1 local_54 [20];
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [20];
  undefined4 local_20;
  undefined4 local_1c;
  
  local_54._0_12_ = ZEXT812(0);
  local_54._12_4_ = 0;
  local_58 = 0;
  local_e8 = ZEXT1632(local_54._0_16_);
  local_54._16_4_ = 0;
  local_a8 = ZEXT1632(local_54._0_16_);
  auStack_34 = ZEXT420(0);
  local_88 = local_a8;
  local_68 = (long *)local_a8;
  local_60 = (undefined8 *)local_e8;
  auStack_40 = local_54._0_12_;
  local_20 = param_2;
  local_1c = param_1;
  (*(code *)0x707c1d0)(&local_68);
  if (local_e8._0_8_ == 0 && local_e8._8_8_ == 0) {
    if (g_sndQueue == 0) {
      lVar1 = 0;
      g_sndQueue = -0x36df9354;
    }
    else if (DAT_001ccdb4 == 0) {
      lVar1 = 1;
      DAT_001ccdb4 = -0x36df9354;
    }
    else if (DAT_001ccdb8 == 0) {
      lVar1 = 2;
      DAT_001ccdb8 = -0x36df9354;
    }
    else {
      if (DAT_001ccdbc != 0) {
        uVar3 = 0xc9206cac;
LAB_00113275:
        (*(code *)0x2312970)(0xc2c80000,0xd12ad40,uVar3,0xc39b8368,0,0);
        return;
      }
      lVar1 = 3;
      DAT_001ccdbc = -0x36df9354;
    }
  }
  else {
    local_c8 = local_e8._0_8_;
    local_68 = &local_c8;
    local_54._0_12_ = ZEXT812(0);
    local_54._12_4_ = 0;
    local_c0 = local_e8._8_8_;
    local_b8 = 1;
    local_58 = 3;
    local_a8 = ZEXT1632(local_54._0_16_);
    local_54._16_4_ = 0;
    auStack_34 = ZEXT420(0);
    local_60 = (undefined8 *)local_a8;
    auStack_40 = local_54._0_12_;
    (*(code *)0x6f5d2e0)(&local_68);
    g_tp_0 = 1;
    g_tp_1 = 0;
    g_tp_3 = 0;
    g_tp_4 = 0;
    g_tp_5 = 0;
    g_tp_8 = 0x4e6e6b28;
    g_tp_9 = 0x447a0000;
    g_tp_10 = 0x42200000;
    local_58 = 4;
    g_tp_13 = local_a8._8_4_;
    g_tp_11 = local_a8._0_4_;
    g_tp_12 = local_a8._4_4_;
    local_54._0_16_ = ZEXT816(0);
    g_tp_6 = local_1c;
    g_tp_7 = local_20;
    local_e8 = ZEXT1632(local_54._0_16_);
    local_54._16_4_ = 0;
    auStack_40 = local_54._0_12_;
    auStack_34 = ZEXT420(0);
    uVar3 = vmovlps_avx(SUB6416(ZEXT464(0x42200000),0));
    local_a8 = ZEXT1632(CONCAT88(uVar3,CONCAT44(local_20,local_1c)));
    local_68 = (long *)local_a8;
    local_60 = (undefined8 *)local_e8;
    (*(code *)0x70d1af0)(&local_68);
    if (g_sndQueue == 0) {
      puVar2 = &g_sndQueue;
      lVar1 = 0;
    }
    else if (DAT_001ccdb4 == 0) {
      puVar2 = &DAT_001ccdb4;
      lVar1 = 1;
    }
    else if (DAT_001ccdb8 == 0) {
      puVar2 = &DAT_001ccdb8;
      lVar1 = 2;
    }
    else {
      if (DAT_001ccdbc != 0) {
        uVar3 = 0x45021b6f;
        goto LAB_00113275;
      }
      puVar2 = &DAT_001ccdbc;
      lVar1 = 3;
    }
    *puVar2 = 0x45021b6f;
  }
  (&g_sndDue)[lVar1] = g_frame + 2;
  return;
}


// ==== objective_pos @ 0x13330 (size 279)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 objective_pos(undefined4 *param_1)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  
  if (_DAT_0eb69488 == (long *)0x0) {
    return 0;
  }
  uVar1 = *(uint *)((long)_DAT_0eb69488 + 0xc);
  if (_DAT_0b393110 >> 8 < uVar1) {
    lVar3 = (ulong)*(uint *)(_DAT_0eb69488 + 1) * (ulong)(_DAT_0b393110 >> 8);
    if ((*(char *)(*_DAT_0eb69488 + 0x14a + lVar3) != '\0') ||
       (lVar3 = *_DAT_0eb69488 + lVar3, *(int *)(lVar3 + 0x100) == 0)) goto LAB_0011337a;
    if (*(uint *)(lVar3 + 0x140) != _DAT_0b393110) {
      lVar3 = 0;
    }
    if (lVar3 == _DAT_0b392958) {
      lVar3 = 0;
    }
    if (lVar3 != 0) goto LAB_0011342a;
  }
  else {
LAB_0011337a:
    lVar3 = 0;
  }
  if (uVar1 != 0) {
    uVar2 = 0;
    do {
      if (uVar2 < *(uint *)((long)_DAT_0eb69488 + 0xc)) {
        if (*(char *)(*_DAT_0eb69488 + 0x14a + *(uint *)(_DAT_0eb69488 + 1) * uVar2) == '\0') {
          lVar3 = *_DAT_0eb69488 + *(uint *)(_DAT_0eb69488 + 1) * uVar2;
          lVar4 = 0;
          if (*(int *)(lVar3 + 0x100) != 0) {
            lVar4 = lVar3;
          }
          if (((lVar4 != 0) && (lVar4 != _DAT_0b392958)) &&
             ((*(int *)(lVar3 + 0x88) == 0x1857a152 || ((*(byte *)(lVar3 + 0x114) & 8) != 0))))
          goto LAB_0011342f;
        }
      }
      uVar2 = uVar2 + 1;
      if (uVar1 <= uVar2) {
        return 0;
      }
    } while( true );
  }
LAB_0011342a:
  if (lVar3 == 0) {
    return 0;
  }
LAB_0011342f:
  *param_1 = *(undefined4 *)(lVar3 + 0xd0);
  param_1[1] = *(undefined4 *)(lVar3 + 0xd4);
  return 1;
}


// ==== tp_start_place @ 0x13460 (size 672)

void tp_start_place(ulong *param_1)

{
  undefined1 auVar1 [16];
  long lVar2;
  undefined4 *puVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  float fVar6;
  long local_e8;
  long local_e0;
  undefined8 local_d8;
  undefined1 local_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  long *local_68;
  undefined8 *local_60;
  undefined4 local_58;
  undefined1 local_54 [20];
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [20];
  float local_1c;
  
  fVar6 = *(float *)(param_1 + 1);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = *param_1;
  if (fVar6 <= -99999.0) {
    local_60 = (undefined8 *)local_88;
    local_54._0_12_ = ZEXT812(0);
    local_54._12_4_ = 0;
    local_58 = 0;
    local_88 = ZEXT1632(local_54._0_16_);
    local_54._16_4_ = 0;
    _local_c8 = ZEXT1632(local_54._0_16_);
    auStack_34 = ZEXT420(0);
    local_a8 = _local_c8;
    local_68 = (long *)local_c8;
    auStack_40 = local_54._0_12_;
    local_1c = fVar6;
    (*(code *)0x707c1d0)(&local_68);
    fVar6 = local_1c;
    if (local_88._0_8_ != 0 || local_88._8_8_ != 0) {
      local_e8 = local_88._0_8_;
      local_68 = &local_e8;
      local_54._0_12_ = ZEXT812(0);
      local_54._12_4_ = 0;
      local_e0 = local_88._8_8_;
      local_d8 = 1;
      local_58 = 3;
      _local_c8 = ZEXT1632(local_54._0_16_);
      local_54._16_4_ = 0;
      auStack_34 = ZEXT420(0);
      local_60 = (undefined8 *)local_c8;
      auStack_40 = local_54._0_12_;
      (*(code *)0x6f5d2e0)(&local_68);
      auVar4._8_8_ = 0;
      auVar4._0_8_ = local_c8._0_8_;
      fVar6 = (float)local_c8._8_4_;
    }
    auVar5._8_8_ = 0;
    auVar5._0_8_ = *param_1;
    g_tp_10 = 40.0;
    g_tp_9 = 1000.0;
  }
  else {
    g_tp_9 = fVar6 + 2.0;
    g_tp_10 = fVar6 + 1.0;
    auVar5 = auVar4;
  }
  g_tp_8 = *(undefined4 *)((long)param_1 + 0xc);
  local_68 = (long *)local_c8;
  g_tp_12 = vextractps_avx(auVar4,1);
  g_tp_11 = auVar4._0_4_;
  auVar1._12_4_ = 0;
  auVar1._0_12_ = ZEXT812(0);
  g_tp_0 = 1;
  g_tp_1 = 0;
  g_tp_3 = 0;
  g_tp_4 = 0;
  g_tp_5 = 0;
  g_tp_6 = auVar5._0_4_;
  g_tp_7 = vextractps_avx(auVar5,1);
  local_60 = (undefined8 *)local_88;
  local_c8._0_8_ = vmovlps_avx(auVar5);
  local_c8._8_4_ = g_tp_10;
  local_c8._12_4_ = 0;
  auStack_b8 = auVar1 << 0x20;
  local_58 = 4;
  local_88 = ZEXT832(0) << 0x20;
  local_54 = local_88._0_20_;
  auStack_40 = SUB3212(ZEXT832(0),0) << 0x20;
  auStack_34 = (undefined1  [20])0x0;
  g_tp_13 = fVar6;
  (*(code *)0x70d1af0)(&local_68);
  if (g_sndQueue == 0) {
    puVar3 = &g_sndQueue;
    lVar2 = 0;
  }
  else if (DAT_001ccdb4 == 0) {
    puVar3 = &DAT_001ccdb4;
    lVar2 = 1;
  }
  else if (DAT_001ccdb8 == 0) {
    puVar3 = &DAT_001ccdb8;
    lVar2 = 2;
  }
  else {
    if (DAT_001ccdbc != 0) {
      (*(code *)0x2312970)(0xc2c80000,0xd12ad40,0x45021b6f,0xc39b8368,0,0);
      return;
    }
    puVar3 = &DAT_001ccdbc;
    lVar2 = 3;
  }
  *puVar3 = 0x45021b6f;
  (&g_sndDue)[lVar2] = g_frame + 2;
  return;
}


// ==== become @ 0x13700 (size 876)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 become(undefined1 (*param_1) [16],int param_2)

{
  long lVar1;
  undefined4 *puVar2;
  undefined1 auVar3 [16];
  undefined1 local_128 [32];
  undefined8 ***local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined1 local_f0 [16];
  undefined8 local_e0;
  undefined8 ****local_d8;
  long lStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [28];
  undefined1 local_98 [32];
  undefined8 *****local_78;
  undefined8 *****local_70;
  undefined8 *****local_68;
  undefined4 local_60;
  undefined1 local_5c [20];
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [20];
  
  local_108 = (undefined8 ***)0x0;
  local_70 = (undefined8 *****)&local_108;
  local_100 = *(undefined8 *)*param_1;
  uStack_f8 = *(undefined8 *)(*param_1 + 8);
  local_68 = (undefined8 *****)local_128;
  local_60 = 6;
  local_f0 = ZEXT816(0) << 0x20;
  local_e0 = 0;
  local_128 = ZEXT832(0) << 0x20;
  local_5c = local_128._0_20_;
  auStack_48 = SUB3212(ZEXT832(0),0) << 0x20;
  auStack_3c = (undefined1  [20])0x0;
  (*(code *)0x707c7a0)(&local_70);
  if (local_128._0_8_ == 0) {
    return 0;
  }
  if ((DAT_001cceb8 == 0 && _DAT_001cceb0 == (undefined8 *****)0x0) &&
     ((_DAT_001ccec0 != _DAT_001cced0 || (_DAT_001ccec8 != _DAT_001cced8)))) {
    _DAT_001cceb0 = _DAT_001cced0;
    DAT_001cceb8 = _DAT_001cced8;
  }
  local_5c._0_12_ = ZEXT812(0);
  local_5c._12_4_ = 0;
  auStack_b4 = ZEXT828(local_5c._4_8_);
  local_d8 = *(undefined8 *****)*param_1;
  lStack_d0 = *(long *)(*param_1 + 8);
  local_60 = 8;
  local_5c._16_4_ = 0;
  local_98 = ZEXT1632(local_5c._0_16_);
  auStack_3c = ZEXT420(0);
  uStack_c8 = DAT_001ccee0;
  uStack_c0 = _DAT_001ccee8;
  uStack_bc = 0;
  uStack_b8 = 0x4e6e6b28;
  local_70 = &local_d8;
  local_68 = (undefined8 *****)local_98;
  auStack_48 = local_5c._0_12_;
  (*(code *)0x6f753e0)(&local_70);
  if ((_DAT_001ccec0 != (undefined8 *****)0x0 || _DAT_001ccec8 != 0) &&
     ((_DAT_001ccec0 != (undefined8 *****)*(long *)*param_1 ||
      (_DAT_001ccec8 != *(long *)(*param_1 + 8))))) {
    local_98._0_16_ = _DAT_001ccec0;
    local_d8 = (undefined8 *****)0x0;
    lStack_d0 = 0;
    uStack_c8 = 0;
    uStack_c0 = 0;
    uStack_bc = 0;
    local_78 = (undefined8 *****)local_98;
    if ((_DAT_001ccec8 != 0 || _DAT_001ccec0 != (undefined8 *****)0x0) &&
       (lVar1 = (*(code *)0xaccc70)(local_98), lVar1 != 0)) {
      local_70 = &local_78;
      auStack_48 = ZEXT812(0);
      local_60 = 1;
      local_5c._12_8_ = 0;
      local_5c._0_12_ = auStack_48;
      auStack_3c = (undefined1  [20])0x0;
      local_68 = &local_d8;
      (*(code *)0x7033b20)(&local_70);
    }
    _DAT_001ccec0 = ZEXT812(0);
    register0x0000120c = 0;
  }
  if ((_DAT_001cced8 != 0 || _DAT_001cced0 != (undefined8 *****)0x0) &&
     (lVar1 = (*(code *)0xaccc70)(&DAT_001cced0), lVar1 != 0)) {
    local_5c._0_12_ = ZEXT812(0);
    local_5c._12_4_ = 0;
    local_60 = 8;
    auStack_b4 = ZEXT828(local_5c._4_8_);
    local_5c._16_4_ = 0;
    local_98 = ZEXT1632(local_5c._0_16_);
    auStack_3c = ZEXT420(0);
    local_d8 = _DAT_001cced0;
    lStack_d0 = _DAT_001cced8;
    auVar3._0_4_ = (float)DAT_001ccee0 + 1.5;
    auVar3._4_4_ = (float)((ulong)DAT_001ccee0 >> 0x20) + -0.0;
    auVar3._8_8_ = 0;
    uStack_c8 = vmovlps_avx(auVar3);
    uStack_c0 = _DAT_001ccee8;
    uStack_bc = 0;
    uStack_b8 = 0x4e6e6b28;
    local_70 = &local_d8;
    local_68 = (undefined8 *****)local_98;
    auStack_48 = local_5c._0_12_;
    (*(code *)0x6f753e0)(&local_70);
  }
  if (param_2 != 0) {
    _DAT_001ccec0 = *param_1;
  }
  if (g_sndQueue == 0) {
    puVar2 = &g_sndQueue;
    lVar1 = 0;
  }
  else if (DAT_001ccdb4 == 0) {
    puVar2 = &DAT_001ccdb4;
    lVar1 = 1;
  }
  else if (DAT_001ccdb8 == 0) {
    puVar2 = &DAT_001ccdb8;
    lVar1 = 2;
  }
  else {
    if (DAT_001ccdbc != 0) {
      (*(code *)0x2312970)(0xd12ad40,0x45021b6f,0xc39b8368,0,0);
      return 1;
    }
    puVar2 = &DAT_001ccdbc;
    lVar1 = 3;
  }
  *puVar2 = 0x45021b6f;
  (&g_sndDue)[lVar1] = g_frame + 2;
  return 1;
}


// ==== ped_delete @ 0x13a70 (size 149)

void ped_delete(undefined1 (*param_1) [16])

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 local_98 [32];
  long **local_78;
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [20];
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [20];
  long *local_30;
  long local_28;
  long local_20;
  
  local_28 = *(long *)*param_1;
  local_30 = &local_28;
  local_20 = *(long *)(*param_1 + 8);
  local_98 = ZEXT1232(ZEXT812(0));
  if (local_28 != 0 || local_20 != 0) {
    lVar1 = (*(code *)0xaccc70)(&local_28);
    if (lVar1 != 0) {
      local_78 = &local_30;
      local_70 = local_98;
      auStack_50 = ZEXT812(0);
      local_68 = 1;
      local_64._12_8_ = 0;
      local_64._0_12_ = auStack_50;
      auStack_44 = (undefined1  [20])0x0;
      (*(code *)0x7033b20)(&local_78);
    }
  }
  auVar2._0_12_ = ZEXT812(0);
  auVar2._12_4_ = 0;
  *param_1 = auVar2;
  return;
}


// ==== wd_label @ 0x13b10 (size 706)

void wd_label(char *param_1,ulong param_2)

{
  long lVar1;
  uint *puVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  uint uVar13;
  char *pcVar14;
  bool bVar15;
  
  iVar11 = 0;
  iVar8 = 0x1c43;
  do {
    while( true ) {
      iVar10 = (iVar11 + iVar8) / 2;
      uVar7 = (uint)param_2;
      if (*(uint *)(kWdNames + (long)iVar10 * 0xc) == uVar7) {
        cVar3 = "Jacket Bomber 004 001 002"[*(uint *)(kWdNames + (long)iVar10 * 0xc + 8)];
        if (cVar3 != '\0') {
          pcVar14 = "Jacket Bomber 004 001 002" +
                    (ulong)*(uint *)(kWdNames + (long)iVar10 * 0xc + 8) + 1;
          do {
            *param_1 = cVar3;
            param_1 = param_1 + 1;
            cVar3 = *pcVar14;
            pcVar14 = pcVar14 + 1;
          } while (cVar3 != '\0');
        }
        *param_1 = '\0';
        return;
      }
      if (uVar7 <= *(uint *)(kWdNames + (long)iVar10 * 0xc)) break;
      iVar11 = iVar10 + 1;
      if (iVar8 < iVar11) goto LAB_00113b75;
    }
    iVar8 = iVar10 + -1;
  } while (iVar11 <= iVar8);
LAB_00113b75:
  lVar4 = (*(code *)0x82deb0)(0xe95fb08);
  if (lVar4 != 0) {
    lVar12 = 0;
    pcVar14 = param_1;
    do {
      iVar11 = (&wd_label_kTags)[lVar12];
      lVar5 = lVar4;
      uVar13 = 0;
      do {
        lVar1 = *(long *)(lVar5 + 0x30);
        if ((lVar1 != 0) && (*(ushort *)(lVar5 + 0x38) != 0)) {
          lVar9 = 0;
          do {
            if ((*(int *)(lVar1 + lVar9) == iVar11) && (*(int *)(lVar1 + 0xc + lVar9) != 0)) {
              puVar2 = *(uint **)(lVar1 + 0x10 + lVar9);
              if (puVar2 == (uint *)0x0) goto LAB_00113ba9;
              uVar13 = *puVar2;
              iVar11 = 0;
              iVar8 = 0x1b9;
              goto LAB_00113c6c;
            }
            lVar9 = lVar9 + 0x18;
          } while ((uint)*(ushort *)(lVar5 + 0x38) * 0x18 != (int)lVar9);
        }
      } while (((*(int *)(lVar5 + 4) != 0) && (lVar5 = (*(code *)0x82deb0)(0xe95fb08), lVar5 != 0))
              && (bVar15 = uVar13 < 7, uVar13 = uVar13 + 1, bVar15));
LAB_00113ba9:
      lVar12 = lVar12 + 1;
    } while (lVar12 != 3);
    if (pcVar14 != param_1) {
      *pcVar14 = "0123456789ABCDEF"[uVar7 >> 0xc & 0xf];
      pcVar14[1] = "0123456789ABCDEF"[uVar7 >> 8 & 0xf];
      pcVar14[2] = "0123456789ABCDEF"[uVar7 >> 4 & 0xf];
      pcVar14[3] = "0123456789ABCDEF"[uVar7 & 0xf];
      pcVar14[4] = '\0';
      return;
    }
  }
  param_1[0] = 'I';
  param_1[1] = 't';
  param_1[2] = 'e';
  param_1[3] = 'm';
  param_1[4] = ' ';
  param_1[5] = '0';
  param_1[6] = 'x';
  param_1[7] = "0123456789ABCDEF"[param_2 >> 0x1c & 0xf];
  param_1[8] = "0123456789ABCDEF"[uVar7 >> 0x18 & 0xf];
  param_1[9] = "0123456789ABCDEF"[uVar7 >> 0x14 & 0xf];
  param_1[10] = "0123456789ABCDEF"[uVar7 >> 0x10 & 0xf];
  param_1[0xb] = "0123456789ABCDEF"[uVar7 >> 0xc & 0xf];
  param_1[0xc] = "0123456789ABCDEF"[uVar7 >> 8 & 0xf];
  param_1[0xd] = "0123456789ABCDEF"[uVar7 >> 4 & 0xf];
  param_1[0xe] = "0123456789ABCDEF"[uVar7 & 0xf];
  param_1[0xf] = '\0';
  return;
LAB_00113c6c:
  iVar10 = (iVar11 + iVar8) / 2;
  if (*(uint *)(kWdWords + (long)iVar10 * 0xc) != uVar13) goto code_r0x00113c88;
  cVar3 = (&kWdText)[*(uint *)(kWdWords + (long)iVar10 * 0xc + 8)];
  if (cVar3 != '\0') {
    pcVar6 = &DAT_00144c81 + *(uint *)(kWdWords + (long)iVar10 * 0xc + 8);
    do {
      *pcVar14 = cVar3;
      pcVar14 = pcVar14 + 1;
      cVar3 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar3 != '\0');
  }
  pcVar14[0] = ' ';
  pcVar14[1] = '\0';
  pcVar14 = pcVar14 + 1;
  goto LAB_00113ba9;
code_r0x00113c88:
  if (*(uint *)(kWdWords + (long)iVar10 * 0xc) < uVar13) {
    iVar11 = iVar10 + 1;
  }
  else {
    iVar8 = iVar10 + -1;
  }
  if (iVar8 < iVar11) goto LAB_00113ba9;
  goto LAB_00113c6c;
}


// ==== hexapp @ 0x13e00 (size 170)

long hexapp(undefined8 *param_1,uint param_2)

{
  undefined1 auVar1 [16];
  
  auVar1 = vpinsrb_avx(ZEXT416(0x30),0x78,1);
  auVar1 = vpinsrb_avx(auVar1,(uint)(byte)"0123456789ABCDEF"[param_2 >> 0x1c],2);
  auVar1 = vpinsrb_avx(auVar1,(uint)(byte)"0123456789ABCDEF"[param_2 >> 0x18 & 0xf],3);
  auVar1 = vpinsrb_avx(auVar1,(uint)(byte)"0123456789ABCDEF"[param_2 >> 0x14 & 0xf],4);
  auVar1 = vpinsrb_avx(auVar1,(uint)(byte)"0123456789ABCDEF"[param_2 >> 0x10 & 0xf],5);
  auVar1 = vpinsrb_avx(auVar1,(uint)(byte)"0123456789ABCDEF"[param_2 >> 0xc & 0xf],6);
  auVar1 = vpinsrb_avx(auVar1,(uint)(byte)"0123456789ABCDEF"[param_2 >> 8 & 0xf],7);
  *param_1 = auVar1._0_8_;
  *(char *)(param_1 + 1) = "0123456789ABCDEF"[param_2 >> 4 & 0xf];
  *(char *)((long)param_1 + 9) = "0123456789ABCDEF"[param_2 & 0xf];
  *(undefined1 *)((long)param_1 + 10) = 0;
  return (long)param_1 + 10;
}


// ==== tp_finish @ 0x13eb0 (size 325)

void tp_finish(undefined4 param_1,undefined8 *param_2,int param_3)

{
  undefined1 auVar1 [16];
  undefined1 in_XMM1 [16];
  undefined1 in_XMM2 [16];
  undefined1 local_d8 [32];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [12];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [24];
  undefined8 *local_70;
  undefined1 *local_68;
  undefined4 local_60;
  undefined1 local_5c [20];
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [20];
  
  local_5c._0_12_ = ZEXT812(0);
  local_5c._12_4_ = 0;
  uStack_94 = 0;
  auStack_90 = ZEXT424(0);
  local_b8 = *param_2;
  uStack_b0 = param_2[1];
  local_60 = 8;
  local_5c._16_4_ = 0;
  local_d8 = ZEXT1632(local_5c._0_16_);
  auStack_3c = ZEXT420(0);
  auVar1 = vinsertps_avx(in_XMM1,in_XMM2,0x1c);
  auVar1 = vshufps_avx(auVar1,ZEXT416(g_tp_8),0x14);
  auStack_a4 = auVar1._0_12_;
  uStack_98 = auVar1._12_4_;
  uStack_a8 = param_1;
  local_70 = &local_b8;
  local_68 = local_d8;
  auStack_48 = local_5c._0_12_;
  (*(code *)0x6f753e0)(&local_70);
  if (param_3 != 0) {
    local_b8 = *param_2;
    uStack_b0 = param_2[1];
    local_60 = 5;
    uStack_a8 = 0;
    auStack_a4 = SUB1612(ZEXT816(0),0);
    uStack_98 = 0;
    uStack_94 = 0;
    local_d8 = ZEXT832(0) << 0x20;
    local_5c = local_d8._0_20_;
    auStack_48 = SUB3212(ZEXT832(0),0) << 0x20;
    auStack_3c = (undefined1  [20])0x0;
    local_70 = &local_b8;
    local_68 = local_d8;
    (*(code *)0x71b2690)(&local_70);
  }
  local_5c._0_12_ = ZEXT812(0);
  local_5c._12_4_ = 0;
  local_60 = 0;
  local_d8 = ZEXT1632(local_5c._0_16_);
  local_5c._16_4_ = 0;
  uStack_98 = 0;
  uStack_94 = 0;
  auStack_90 = ZEXT424(0);
  local_b8 = 0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  auStack_a4 = (undefined1  [12])0x0;
  auStack_3c = ZEXT420(0);
  local_70 = &local_b8;
  local_68 = local_d8;
  auStack_48 = local_5c._0_12_;
  (*(code *)0x70d0b30)(&local_70);
  g_tp_0 = 0;
  return;
}


// ==== vc_rows @ 0x14000 (size 2229)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vc_rows(undefined8 param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  uint uVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  ulong uVar17;
  int iVar18;
  undefined8 extraout_XMM0_Qa;
  undefined1 extraout_var [56];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [32];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined7 uStack_60;
  undefined1 local_59;
  undefined7 uStack_58;
  undefined1 uStack_51;
  undefined7 uStack_50;
  undefined1 uStack_49;
  char cStack_48;
  char cStack_47;
  char cStack_46;
  char cStack_45;
  char cStack_44;
  char cStack_43;
  char cStack_42;
  char cStack_41;
  char cStack_40;
  char cStack_3f;
  char cStack_3e;
  char cStack_3d;
  char cStack_3c;
  char cStack_3b;
  char cStack_3a;
  undefined1 uStack_39;
  undefined1 auVar19 [64];
  
  iVar18 = 0;
  cStack_48 = '\0';
  cStack_47 = '\0';
  cStack_46 = '\0';
  cStack_45 = '\0';
  cStack_44 = '\0';
  cStack_43 = '\0';
  cStack_42 = '\0';
  cStack_41 = '\0';
  cStack_40 = '\0';
  cStack_3f = '\0';
  cStack_3e = '\0';
  cStack_3d = '\0';
  cStack_3c = '\0';
  cStack_3b = '\0';
  cStack_3a = '\0';
  uStack_68 = 0;
  uStack_60 = 0;
  local_59 = 0;
  uStack_58 = 0;
  uStack_51 = 0;
  uStack_50 = 0;
  uStack_49 = 0;
  local_88 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  uVar9 = vc_collect(param_1,param_2,0,0);
  auVar19._8_56_ = extraout_var;
  auVar19._0_8_ = extraout_XMM0_Qa;
  if (0 < (int)uVar9) {
    uVar10 = 0;
    auVar5 = vpcmpeqd_avx(auVar19._0_16_,auVar19._0_16_);
    do {
      iVar14 = 0;
      if (((_DAT_0d065280 != 0) && (*(long *)(_DAT_0d065280 + 0x18) != 0 && _DAT_0ea7dac0 != 0)) &&
         (0 < *(int *)(_DAT_0d065280 + 0x14))) {
        iVar14 = *(int *)(_DAT_0d065280 + 0x14) + -1;
        iVar15 = 0;
        do {
          while( true ) {
            uVar12 = 0;
            uVar16 = (uint)(iVar14 + iVar15) >> 1;
            uVar17 = (ulong)*(uint *)(*(long *)(_DAT_0d065280 + 0x18) + (ulong)uVar16 * 4);
            if (uVar17 != 0) {
              uVar12 = *(uint *)(_DAT_0ea7dac0 + 0x1c + uVar17);
            }
            if (uVar12 == (&g_wdItems)[uVar10 * 2]) {
              iVar14 = 0;
              if (((uVar17 != 0) && (*(long *)(_DAT_0ea7dac0 + uVar17) == 0xa515b30)) &&
                 (lVar13 = *(long *)(_DAT_0ea7dac0 + 0x10 + uVar17), iVar14 = 0, lVar13 != 0)) {
                iVar14 = *(int *)(lVar13 + 0xc);
              }
              goto LAB_00114140;
            }
            if (uVar12 <= (uint)(&g_wdItems)[uVar10 * 2]) break;
            iVar14 = uVar16 - 1;
            if (iVar14 < iVar15) goto LAB_00114117;
          }
          iVar15 = uVar16 + 1;
        } while (iVar15 <= iVar14);
LAB_00114117:
        iVar14 = 0;
      }
LAB_00114140:
      lVar13 = 0;
      auVar22._4_4_ = iVar14;
      auVar22._0_4_ = iVar14;
      auVar22._8_4_ = iVar14;
      auVar22._12_4_ = iVar14;
      auVar22._16_4_ = iVar14;
      auVar22._20_4_ = iVar14;
      auVar22._24_4_ = iVar14;
      auVar22._28_4_ = iVar14;
      do {
        uVar17 = *(ulong *)((long)&local_a8 + lVar13);
        auVar6 = vshufps_avx(*(undefined1 (*) [32])(&kVehCat + lVar13 * 2),
                             *(undefined1 (*) [32])(&DAT_001983a0 + lVar13 * 8),0x88);
        auVar6 = vpermpd_avx2(auVar6,0xd8);
        auVar6 = vpcmpeqd_avx2(auVar6,auVar22);
        auVar4 = vpackssdw_avx(auVar6._0_16_,auVar6._16_16_);
        auVar26._8_8_ = 0;
        auVar26._0_8_ = uVar17;
        auVar26 = vpcmpeqb_avx(auVar26,auVar5);
        auVar26 = vpmovsxbw_avx(auVar26 ^ auVar5);
        auVar4 = vpand_avx(auVar4,auVar26);
        if ((auVar4._0_4_ & 1) != 0) {
          *(char *)((long)&local_a8 + lVar13) = (char)uVar17 + '\x01';
        }
        if ((auVar4[2] & 1) != 0) {
          *(char *)((long)&local_a8 + lVar13 + 1) = (char)(uVar17 >> 8) + '\x01';
        }
        if ((auVar4[4] & 1) != 0) {
          *(char *)((long)&local_a8 + lVar13 + 2) = (char)(uVar17 >> 0x10) + '\x01';
        }
        uVar1 = *(ulong *)((long)&uStack_a0 + lVar13);
        auVar6 = vshufps_avx(*(undefined1 (*) [32])(&DAT_001983c0 + lVar13 * 8),
                             *(undefined1 (*) [32])(&DAT_001983e0 + lVar13 * 8),0x88);
        auVar7 = vshufps_avx(*(undefined1 (*) [32])(&DAT_00198400 + lVar13 * 8),
                             *(undefined1 (*) [32])(&DAT_00198420 + lVar13 * 8),0x88);
        auVar8 = vshufps_avx(*(undefined1 (*) [32])(&DAT_00198440 + lVar13 * 8),
                             *(undefined1 (*) [32])(&DAT_00198460 + lVar13 * 8),0x88);
        uVar2 = *(ulong *)((long)&uStack_98 + lVar13);
        uVar3 = *(ulong *)((long)&uStack_90 + lVar13);
        if ((auVar4[6] & 1) != 0) {
          *(char *)((long)&local_a8 + lVar13 + 3) = (char)(uVar17 >> 0x18) + '\x01';
        }
        if ((auVar4[8] & 1) != 0) {
          *(char *)((long)&local_a8 + lVar13 + 4) = (char)(uVar17 >> 0x20) + '\x01';
        }
        if ((auVar4[10] & 1) != 0) {
          *(char *)((long)&local_a8 + lVar13 + 5) = (char)(uVar17 >> 0x28) + '\x01';
        }
        if ((auVar4[0xc] & 1) != 0) {
          *(char *)((long)&local_a8 + lVar13 + 6) = (char)(uVar17 >> 0x30) + '\x01';
        }
        if ((auVar4[0xe] & 1) != 0) {
          *(char *)((long)&local_a8 + lVar13 + 7) = (char)(uVar17 >> 0x38) + '\x01';
        }
        auVar6 = vpermpd_avx2(auVar6,0xd8);
        auVar6 = vpcmpeqd_avx2(auVar6,auVar22);
        auVar4 = vpackssdw_avx(auVar6._0_16_,auVar6._16_16_);
        auVar25._8_8_ = 0;
        auVar25._0_8_ = uVar1;
        auVar26 = vpcmpeqb_avx(auVar25,auVar5);
        auVar26 = vpmovsxbw_avx(auVar26 ^ auVar5);
        auVar4 = vpand_avx(auVar4,auVar26);
        if ((auVar4._0_4_ & 1) != 0) {
          *(char *)((long)&uStack_a0 + lVar13) = (char)uVar1 + '\x01';
        }
        if ((auVar4[2] & 1) != 0) {
          *(char *)((long)&uStack_a0 + lVar13 + 1) = (char)(uVar1 >> 8) + '\x01';
        }
        if ((auVar4[4] & 1) != 0) {
          *(char *)((long)&uStack_a0 + lVar13 + 2) = (char)(uVar1 >> 0x10) + '\x01';
        }
        if ((auVar4[6] & 1) != 0) {
          *(char *)((long)&uStack_a0 + lVar13 + 3) = (char)(uVar1 >> 0x18) + '\x01';
        }
        if ((auVar4[8] & 1) != 0) {
          *(char *)((long)&uStack_a0 + lVar13 + 4) = (char)(uVar1 >> 0x20) + '\x01';
        }
        if ((auVar4[10] & 1) != 0) {
          *(char *)((long)&uStack_a0 + lVar13 + 5) = (char)(uVar1 >> 0x28) + '\x01';
        }
        if ((auVar4[0xc] & 1) != 0) {
          *(char *)((long)&uStack_a0 + lVar13 + 6) = (char)(uVar1 >> 0x30) + '\x01';
        }
        if ((auVar4[0xe] & 1) != 0) {
          *(char *)((long)&uStack_a0 + lVar13 + 7) = (char)(uVar1 >> 0x38) + '\x01';
        }
        auVar6 = vpermpd_avx2(auVar7,0xd8);
        auVar6 = vpcmpeqd_avx2(auVar6,auVar22);
        auVar4 = vpackssdw_avx(auVar6._0_16_,auVar6._16_16_);
        auVar24._8_8_ = 0;
        auVar24._0_8_ = uVar2;
        auVar26 = vpcmpeqb_avx(auVar24,auVar5);
        auVar26 = vpmovsxbw_avx(auVar26 ^ auVar5);
        auVar4 = vpand_avx(auVar4,auVar26);
        if ((auVar4._0_4_ & 1) != 0) {
          *(char *)((long)&uStack_98 + lVar13) = (char)uVar2 + '\x01';
        }
        if ((auVar4[2] & 1) != 0) {
          *(char *)((long)&uStack_98 + lVar13 + 1) = (char)(uVar2 >> 8) + '\x01';
        }
        if ((auVar4[4] & 1) != 0) {
          *(char *)((long)&uStack_98 + lVar13 + 2) = (char)(uVar2 >> 0x10) + '\x01';
        }
        if ((auVar4[6] & 1) != 0) {
          *(char *)((long)&uStack_98 + lVar13 + 3) = (char)(uVar2 >> 0x18) + '\x01';
        }
        if ((auVar4[8] & 1) != 0) {
          *(char *)((long)&uStack_98 + lVar13 + 4) = (char)(uVar2 >> 0x20) + '\x01';
        }
        if ((auVar4[10] & 1) != 0) {
          *(char *)((long)&uStack_98 + lVar13 + 5) = (char)(uVar2 >> 0x28) + '\x01';
        }
        if ((auVar4[0xc] & 1) != 0) {
          *(char *)((long)&uStack_98 + lVar13 + 6) = (char)(uVar2 >> 0x30) + '\x01';
        }
        if ((auVar4[0xe] & 1) != 0) {
          *(char *)((long)&uStack_98 + lVar13 + 7) = (char)(uVar2 >> 0x38) + '\x01';
        }
        auVar6 = vpermpd_avx2(auVar8,0xd8);
        auVar6 = vpcmpeqd_avx2(auVar6,auVar22);
        auVar4 = vpackssdw_avx(auVar6._0_16_,auVar6._16_16_);
        auVar23._8_8_ = 0;
        auVar23._0_8_ = uVar3;
        auVar26 = vpcmpeqb_avx(auVar23,auVar5);
        auVar26 = vpmovsxbw_avx(auVar26 ^ auVar5);
        auVar4 = vpand_avx(auVar26,auVar4);
        if ((auVar4._0_4_ & 1) != 0) {
          *(char *)((long)&uStack_90 + lVar13) = (char)uVar3 + '\x01';
        }
        if ((auVar4[2] & 1) != 0) {
          *(char *)((long)&uStack_90 + lVar13 + 1) = (char)(uVar3 >> 8) + '\x01';
        }
        if ((auVar4[4] & 1) != 0) {
          *(char *)((long)&uStack_90 + lVar13 + 2) = (char)(uVar3 >> 0x10) + '\x01';
        }
        if ((auVar4[6] & 1) != 0) {
          *(char *)((long)&uStack_90 + lVar13 + 3) = (char)(uVar3 >> 0x18) + '\x01';
        }
        if ((auVar4[8] & 1) != 0) {
          *(char *)((long)&uStack_90 + lVar13 + 4) = (char)(uVar3 >> 0x20) + '\x01';
        }
        if ((auVar4[10] & 1) != 0) {
          *(char *)((long)&uStack_90 + lVar13 + 5) = (char)(uVar3 >> 0x28) + '\x01';
        }
        if ((auVar4[0xc] & 1) != 0) {
          *(char *)((long)&uStack_90 + lVar13 + 6) = (char)(uVar3 >> 0x30) + '\x01';
        }
        if ((auVar4[0xe] & 1) != 0) {
          *(char *)((long)&uStack_90 + lVar13 + 7) = (char)(uVar3 >> 0x38) + '\x01';
        }
        lVar13 = lVar13 + 0x20;
      } while (lVar13 != 0x60);
      auVar4[1] = cStack_47;
      auVar4[0] = cStack_48;
      auVar4[2] = cStack_46;
      auVar4[3] = cStack_45;
      auVar4[4] = cStack_44;
      auVar4[5] = cStack_43;
      auVar4[6] = cStack_42;
      auVar4[7] = cStack_41;
      auVar4[8] = cStack_40;
      auVar4[9] = cStack_3f;
      auVar4[10] = cStack_3e;
      auVar4[0xb] = cStack_3d;
      auVar4[0xc] = cStack_3c;
      auVar4[0xd] = cStack_3b;
      auVar4[0xe] = cStack_3a;
      auVar4[0xf] = uStack_39;
      auVar20._4_4_ = iVar14;
      auVar20._0_4_ = iVar14;
      auVar20._8_4_ = iVar14;
      auVar20._12_4_ = iVar14;
      auVar26 = vpcmpeqd_avx(auVar20,_DAT_0012fc80);
      auVar4 = vpcmpeqb_avx(auVar4,auVar5);
      auVar4 = vpmovsxbd_avx(auVar4 ^ auVar5);
      auVar4 = vpand_avx(auVar26,auVar4);
      if ((auVar4._0_4_ & 1) != 0) {
        cStack_48 = cStack_48 + '\x01';
      }
      if ((auVar4[4] & 1) != 0) {
        cStack_47 = cStack_47 + '\x01';
      }
      if ((auVar4[8] & 1) != 0) {
        cStack_46 = cStack_46 + '\x01';
      }
      if ((auVar4[0xc] & 1) != 0) {
        cStack_45 = cStack_45 + '\x01';
      }
      auVar26 = vpcmpeqd_avx(auVar20,_DAT_0012fc50);
      auVar4 = vpcmpeqb_avx(ZEXT416(CONCAT13(cStack_41,
                                             CONCAT12(cStack_42,CONCAT11(cStack_43,cStack_44)))),
                            auVar5);
      auVar4 = vpmovsxbd_avx(auVar4 ^ auVar5);
      auVar4 = vpand_avx(auVar26,auVar4);
      if ((auVar4._0_4_ & 1) != 0) {
        cStack_44 = cStack_44 + '\x01';
      }
      if ((auVar4[4] & 1) != 0) {
        cStack_43 = cStack_43 + '\x01';
      }
      if ((auVar4[8] & 1) != 0) {
        cStack_42 = cStack_42 + '\x01';
      }
      if ((auVar4[0xc] & 1) != 0) {
        cStack_41 = cStack_41 + '\x01';
      }
      auVar26 = vpcmpeqd_avx(auVar20,_DAT_0012fb10);
      auVar21[1] = cStack_3f;
      auVar21[0] = cStack_40;
      auVar21[2] = cStack_3e;
      auVar21[3] = cStack_3d;
      auVar21[4] = cStack_3c;
      auVar21[5] = cStack_3b;
      auVar21[6] = cStack_3a;
      auVar21[7] = uStack_39;
      auVar21._8_8_ = 0;
      auVar4 = vpcmpeqb_avx(auVar21,auVar5);
      auVar4 = vpmovsxbd_avx(auVar4 ^ auVar5);
      auVar4 = vpand_avx(auVar26,auVar4);
      if ((auVar4._0_4_ & 1) != 0) {
        cStack_40 = cStack_40 + '\x01';
      }
      if ((auVar4[4] & 1) != 0) {
        cStack_3f = cStack_3f + '\x01';
      }
      if ((auVar4[8] & 1) != 0) {
        cStack_3e = cStack_3e + '\x01';
      }
      if ((auVar4[0xc] & 1) != 0) {
        cStack_3d = cStack_3d + '\x01';
      }
      if (iVar14 == -0xdda56de) {
        if (cStack_3b != -1) {
          cStack_3b = cStack_3b + '\x01';
        }
      }
      else if (iVar14 == 0x3e34681f) {
        if (cStack_3a != -1) {
          cStack_3a = cStack_3a + '\x01';
        }
      }
      else if ((iVar14 == 0x41842dc9) && (cStack_3c != -1)) {
        cStack_3c = cStack_3c + '\x01';
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 != uVar9);
  }
  lVar13 = 0;
  do {
    if (*(byte *)((long)&local_a8 + lVar13) < 2) {
      uVar9 = *(uint *)(param_2 + 0x304);
      if ((uVar9 < 0x400 && *(long *)(param_2 + 0x308) != 0) && (uVar9 != 0)) {
        uVar10 = 0;
        do {
          lVar11 = *(long *)(*(long *)(param_2 + 0x308) + uVar10 * 8);
          if (lVar11 != 0) {
            lVar11 = *(long *)(lVar11 + 0x10);
            if (lVar11 == 0) {
              if ((&kVehCat)[lVar13 * 2] == 0) {
LAB_001148b1:
                if (((&DAT_00198387)[lVar13 * 8] & 1) == 0) goto LAB_00114819;
                goto LAB_00114810;
              }
            }
            else if (*(int *)(lVar11 + 0xc) == (&kVehCat)[lVar13 * 2]) goto LAB_001148b1;
          }
          uVar10 = uVar10 + 1;
        } while (uVar9 != uVar10);
      }
      if (*(byte *)((long)&local_a8 + lVar13) == 1) goto LAB_00114810;
    }
    else {
LAB_00114810:
      lVar11 = (long)iVar18;
      iVar18 = iVar18 + 1;
      (&g_vcRows)[lVar11] = (char)lVar13;
    }
LAB_00114819:
    lVar13 = lVar13 + 1;
    if (lVar13 == 0x6f) {
      g_vcRowN = iVar18;
      return;
    }
  } while( true );
}


// ==== vc_fill @ 0x148e0 (size 2188)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vc_fill(undefined8 param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  long lVar13;
  uint uVar14;
  uint uVar15;
  byte bVar17;
  long lVar16;
  int iVar18;
  ulong uVar19;
  long lVar20;
  uint uVar21;
  uint uVar22;
  ulong uVar23;
  ulong uVar24;
  uint uVar25;
  ulong uVar26;
  uint *puVar27;
  long lVar28;
  ulong uVar29;
  ulong uVar30;
  uint uVar31;
  ulong uVar32;
  ulong uVar33;
  uint uVar34;
  int iVar35;
  bool bVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [32];
  undefined1 auVar39 [64];
  undefined1 auVar40 [64];
  undefined1 auVar41 [64];
  undefined1 auVar42 [64];
  uint local_5c;
  long local_58;
  ulong local_40;
  int local_38;
  undefined4 uStack_34;
  
  lVar13 = _DAT_0ea7dac0;
  if ((int)g_vcCat < -1) {
    if (g_vcCat == 0xfffffffe) {
      lVar16 = 0;
    }
    else {
      lVar16 = -3 - (long)(int)g_vcCat;
    }
    uVar15 = 0;
    if ((_DAT_0d065280 != 0) &&
       (local_58 = *(long *)(_DAT_0d065280 + 0x18), uVar15 = 0, local_58 != 0 && _DAT_0ea7dac0 != 0)
       ) {
      uVar15 = *(uint *)(_DAT_0d065280 + 0x14);
      uVar32 = 0;
      iVar18 = (&kPaintCat)[lVar16];
      local_40 = 0;
      if (uVar15 < 200000) {
LAB_0011499f:
        if ((uint)uVar32 < uVar15) {
          uVar32 = uVar32 & 0xffffffff;
          do {
            uVar23 = (ulong)*(uint *)(local_58 + uVar32 * 4);
            if (((uVar23 != 0) && (*(long *)(lVar13 + uVar23) == 0xa515b30)) &&
               (*(char *)(lVar13 + 0x19 + uVar23) == '\x01')) {
              lVar16 = *(long *)(lVar13 + 0x10 + uVar23);
              if (lVar16 == 0) {
                if (iVar18 == 0) goto LAB_001149f9;
              }
              else if (*(int *)(lVar16 + 0xc) == iVar18) goto LAB_001149f9;
            }
            uVar32 = uVar32 + 1;
            if (uVar15 == uVar32) break;
          } while( true );
        }
      }
LAB_00114aaf:
      uVar15 = (uint)local_40;
      if (1 < (int)uVar15) {
LAB_00114ab8:
        uVar15 = (uint)local_40;
        uVar32 = 1;
        do {
          uVar23 = *(ulong *)(&g_wdItems + uVar32 * 2);
          uVar24 = uVar32;
          do {
            uVar30 = *(ulong *)(uVar24 * 8 + 0x1d5af8);
            if (uVar30 <= uVar23) goto LAB_00114ad2;
            uVar19 = uVar24 - 1;
            *(ulong *)(&g_wdItems + uVar24 * 2) = uVar30;
            uVar24 = uVar19;
          } while (uVar19 != 0);
          uVar24 = 0;
LAB_00114ad2:
          uVar32 = uVar32 + 1;
          *(ulong *)(&g_wdItems + (long)(int)uVar24 * 2) = uVar23;
        } while (uVar32 != local_40);
      }
    }
  }
  else {
    if ((int)g_vcCat < 0) {
      iVar18 = 0;
    }
    else {
      iVar18 = (&kVehCat)[(long)(int)g_vcCat * 2];
    }
    uVar15 = vc_collect(param_1,param_2,iVar18,g_vcCat >> 0x1f);
    lVar13 = _DAT_0ea7dac0;
    if ((-1 < (int)g_vcCat) && (((&DAT_00198387)[(long)(int)g_vcCat * 8] & 1) != 0)) {
      uVar14 = *(uint *)(param_2 + 0x304);
      if ((uVar14 < 0x400 && *(long *)(param_2 + 0x308) != 0) && (uVar14 != 0)) {
        uVar32 = 0;
        do {
          lVar16 = *(long *)(*(long *)(param_2 + 0x308) + uVar32 * 8);
          if (lVar16 != 0) {
            if (*(long *)(lVar16 + 0x10) == 0) {
              if (iVar18 == 0) goto LAB_00114baf;
            }
            else if (*(int *)(*(long *)(lVar16 + 0x10) + 0xc) == iVar18) {
LAB_00114baf:
              if ((_DAT_0d065280 != 0) &&
                 (lVar28 = *(long *)(_DAT_0d065280 + 0x18), lVar28 != 0 && _DAT_0ea7dac0 != 0)) {
                auVar37._8_4_ = 0x10;
                auVar37._0_8_ = 0x1000000010;
                auVar37._12_4_ = 0x10;
                auVar38._8_4_ = 0x10;
                auVar38._0_8_ = 0x1000000010;
                auVar38._12_4_ = 0x10;
                auVar38._16_4_ = 0x10;
                auVar38._20_4_ = 0x10;
                auVar38._24_4_ = 0x10;
                auVar38._28_4_ = 0x10;
                uVar14 = *(uint *)(_DAT_0d065280 + 0x14);
                uVar32 = 0;
                uVar23 = (ulong)uVar15;
                goto LAB_00114c02;
              }
              break;
            }
          }
          uVar32 = uVar32 + 1;
        } while (uVar14 != uVar32);
      }
    }
LAB_00115032:
    lVar16 = _DAT_0ea7dac0;
    lVar13 = _DAT_0d065280;
    if (-1 < g_vcStyle) {
      if ((int)uVar15 < 1) {
        uVar15 = 0;
      }
      else {
        uVar32 = (ulong)uVar15;
        uVar15 = 0;
        uVar23 = 0;
        do {
          if (((lVar13 != 0) && (*(long *)(lVar13 + 0x18) != 0 && lVar16 != 0)) &&
             (0 < *(int *)(lVar13 + 0x14))) {
            iVar18 = *(int *)(lVar13 + 0x14) + -1;
            iVar35 = 0;
            do {
              while( true ) {
                uVar14 = 0;
                uVar34 = (uint)(iVar18 + iVar35) >> 1;
                uVar24 = (ulong)*(uint *)(*(long *)(lVar13 + 0x18) + (ulong)uVar34 * 4);
                if (uVar24 != 0) {
                  uVar14 = *(uint *)(lVar16 + 0x1c + uVar24);
                }
                uVar25 = (uint)*(undefined8 *)(&g_wdItems + uVar23 * 2);
                if (uVar14 == uVar25) {
                  if (uVar24 != 0) {
                    uVar30 = 0;
                    if (*(long *)(lVar16 + uVar24) != 0xa515b30) goto LAB_00115153;
                    lVar28 = *(long *)(lVar16 + 0x10 + uVar24);
                    if (lVar28 != 0) {
                      uVar30 = *(ulong *)(lVar28 + 0x40);
                      iVar18 = 2;
                      if ((((uVar30 & 0x20000000040) != 0) || (iVar18 = 0, (uVar30 & 0x484) != 0))
                         || (iVar18 = 1, (uVar30 & 0x28) != 0)) goto LAB_00115166;
                      goto LAB_00115153;
                    }
                  }
                  goto LAB_00115150;
                }
                if (uVar14 <= uVar25) break;
                iVar18 = uVar34 - 1;
                if (iVar18 < iVar35) goto LAB_00115150;
              }
              iVar35 = uVar34 + 1;
            } while (iVar35 <= iVar18);
          }
LAB_00115150:
          uVar30 = 0;
LAB_00115153:
          iVar18 = ((uVar30 & 0x200) == 0) + 3;
LAB_00115166:
          if (iVar18 == g_vcStyle) {
            lVar28 = (long)(int)uVar15;
            uVar15 = uVar15 + 1;
            *(undefined8 *)(&g_wdItems + lVar28 * 2) = *(undefined8 *)(&g_wdItems + uVar23 * 2);
          }
          uVar23 = uVar23 + 1;
        } while (uVar23 != uVar32);
      }
    }
  }
  g_vcN = uVar15;
  return;
LAB_00114c02:
  if ((uVar14 < 200000) && ((uint)uVar32 < uVar14)) {
    uVar24 = uVar32 & 0xffffffff;
    do {
      uVar32 = (ulong)*(uint *)(lVar28 + uVar24 * 4);
      if (((uVar32 != 0) && (*(long *)(lVar13 + uVar32) == 0xa515b30)) &&
         (*(char *)(lVar13 + 0x19 + uVar32) == '\x01')) {
        lVar20 = *(long *)(lVar13 + 0x10 + uVar32);
        if (lVar20 == 0) {
          if (iVar18 == 0) goto LAB_00114c5e;
        }
        else if (*(int *)(lVar20 + 0xc) == iVar18) goto LAB_00114c5e;
      }
      uVar24 = uVar24 + 1;
      if (uVar14 == uVar24) break;
    } while( true );
  }
  goto LAB_00115032;
LAB_00114c5e:
  if (0x9ff < (int)uVar15) goto LAB_00115032;
  lVar20 = *(long *)(lVar13 + 0x50 + uVar32);
  uVar25 = 0;
  uVar34 = 0;
  if (lVar20 != 0) {
    uVar19 = (ulong)*(uint *)(lVar13 + 0x48 + uVar32);
    uVar30 = (ulong)*(byte *)(lVar13 + 0x71 + uVar32);
    uVar33 = uVar19 - uVar30;
    uVar34 = 0;
    if ((uVar30 <= uVar19 && uVar33 != 0) && uVar19 < 0x100) {
      uVar34 = 0;
      if (3 < uVar33) {
        uVar21 = (uint)uVar33;
        if (uVar21 < 0x20) {
          uVar29 = 0;
          uVar34 = 0;
        }
        else {
          auVar39 = ZEXT1664((undefined1  [16])0x0);
          auVar40 = ZEXT1664((undefined1  [16])0x0);
          auVar41 = ZEXT1664((undefined1  [16])0x0);
          auVar42 = ZEXT1664((undefined1  [16])0x0);
          uVar29 = (ulong)(uVar21 & 0xe0);
          lVar1 = lVar20 + 0x60 + uVar30 * 4;
          uVar26 = 0;
          do {
            auVar9 = vpcmpeqd_avx2(auVar38,*(undefined1 (*) [32])(lVar1 + -0x40 + uVar26 * 4));
            auVar10 = vpcmpeqd_avx2(auVar38,*(undefined1 (*) [32])(lVar1 + -0x60 + uVar26 * 4));
            auVar11 = vpcmpeqd_avx2(auVar38,*(undefined1 (*) [32])(lVar1 + -0x20 + uVar26 * 4));
            auVar12 = vpsubd_avx2(auVar40._0_32_,auVar9);
            auVar40 = ZEXT3264(auVar12);
            auVar9 = vpcmpeqd_avx2(auVar38,*(undefined1 (*) [32])(lVar1 + uVar26 * 4));
            auVar10 = vpsubd_avx2(auVar39._0_32_,auVar10);
            auVar39 = ZEXT3264(auVar10);
            auVar11 = vpsubd_avx2(auVar41._0_32_,auVar11);
            auVar41 = ZEXT3264(auVar11);
            uVar26 = uVar26 + 0x20;
            auVar9 = vpsubd_avx2(auVar42._0_32_,auVar9);
            auVar42 = ZEXT3264(auVar9);
          } while (uVar29 != uVar26);
          auVar6._0_4_ = auVar9._0_4_ + auVar11._0_4_ + auVar12._0_4_ + auVar10._0_4_ +
                         auVar9._16_4_ + auVar11._16_4_ + auVar12._16_4_ + auVar10._16_4_;
          auVar6._4_4_ = auVar9._4_4_ + auVar11._4_4_ + auVar12._4_4_ + auVar10._4_4_ +
                         auVar9._20_4_ + auVar11._20_4_ + auVar12._20_4_ + auVar10._20_4_;
          auVar6._8_4_ = auVar9._8_4_ + auVar11._8_4_ + auVar12._8_4_ + auVar10._8_4_ +
                         auVar9._24_4_ + auVar11._24_4_ + auVar12._24_4_ + auVar10._24_4_;
          auVar6._12_4_ =
               auVar9._12_4_ + auVar11._12_4_ + auVar12._12_4_ + auVar10._12_4_ +
               auVar9._28_4_ + auVar11._28_4_ + auVar12._28_4_ + auVar10._28_4_;
          auVar7 = vpshufd_avx(auVar6,0xee);
          auVar8._0_4_ = auVar6._0_4_ + auVar7._0_4_;
          auVar8._4_4_ = auVar6._4_4_ + auVar7._4_4_;
          auVar8._8_4_ = auVar6._8_4_ + auVar7._8_4_;
          auVar8._12_4_ = auVar6._12_4_ + auVar7._12_4_;
          auVar6 = vpshufd_avx(auVar8,0x55);
          uVar34 = auVar8._0_4_ + auVar6._0_4_;
          if (uVar21 == (uVar21 & 0xe0)) goto LAB_00114e06;
          if ((uVar33 & 0x1c) == 0) {
            uVar30 = uVar29 + uVar30;
            goto LAB_00114def;
          }
        }
        auVar39 = ZEXT464(uVar34);
        uVar22 = uVar21 & 0xfc;
        do {
          auVar6 = vpcmpeqd_avx(auVar37,*(undefined1 (*) [16])(lVar20 + uVar30 * 4 + uVar29 * 4));
          uVar29 = uVar29 + 4;
          auVar6 = vpsubd_avx(auVar39._0_16_,auVar6);
          auVar39 = ZEXT1664(auVar6);
        } while (uVar22 != uVar29);
        auVar8 = vpshufd_avx(auVar6,0xee);
        auVar7._0_4_ = auVar6._0_4_ + auVar8._0_4_;
        auVar7._4_4_ = auVar6._4_4_ + auVar8._4_4_;
        auVar7._8_4_ = auVar6._8_4_ + auVar8._8_4_;
        auVar7._12_4_ = auVar6._12_4_ + auVar8._12_4_;
        auVar6 = vpshufd_avx(auVar7,0x55);
        uVar34 = auVar7._0_4_ + auVar6._0_4_;
        uVar30 = uVar22 + uVar30;
        if (uVar21 == uVar22) goto LAB_00114e06;
      }
LAB_00114def:
      do {
        uVar33 = uVar30 + 1;
        uVar34 = uVar34 + (*(int *)(lVar20 + uVar30 * 4) == 0x10);
        uVar30 = uVar33;
      } while (uVar33 < uVar19);
    }
  }
LAB_00114e06:
  uVar21 = *(uint *)(lVar13 + 0x1c + uVar32);
  lVar20 = *(long *)(lVar16 + 0x50);
  if (lVar20 == 0) goto LAB_00114f9a;
  uVar30 = (ulong)*(uint *)(lVar16 + 0x48);
  uVar32 = (ulong)*(byte *)(lVar16 + 0x71);
  uVar19 = uVar30 - uVar32;
  uVar25 = 0;
  if ((uVar30 < uVar32 || uVar19 == 0) || 0xff < uVar30) goto LAB_00114f9a;
  uVar25 = 0;
  if (3 < uVar19) {
    uVar22 = (uint)uVar19;
    if (uVar22 < 0x20) {
      uVar33 = 0;
      uVar25 = 0;
    }
    else {
      auVar39 = ZEXT1664((undefined1  [16])0x0);
      auVar40 = ZEXT1664((undefined1  [16])0x0);
      auVar41 = ZEXT1664((undefined1  [16])0x0);
      auVar42 = ZEXT1664((undefined1  [16])0x0);
      uVar33 = (ulong)(uVar22 & 0xe0);
      lVar1 = lVar20 + 0x60 + uVar32 * 4;
      uVar26 = 0;
      do {
        auVar9 = vpcmpeqd_avx2(auVar38,*(undefined1 (*) [32])(lVar1 + -0x40 + uVar26 * 4));
        auVar10 = vpcmpeqd_avx2(auVar38,*(undefined1 (*) [32])(lVar1 + -0x60 + uVar26 * 4));
        auVar11 = vpcmpeqd_avx2(auVar38,*(undefined1 (*) [32])(lVar1 + -0x20 + uVar26 * 4));
        auVar12 = vpsubd_avx2(auVar40._0_32_,auVar9);
        auVar40 = ZEXT3264(auVar12);
        auVar9 = vpcmpeqd_avx2(auVar38,*(undefined1 (*) [32])(lVar1 + uVar26 * 4));
        auVar10 = vpsubd_avx2(auVar39._0_32_,auVar10);
        auVar39 = ZEXT3264(auVar10);
        auVar11 = vpsubd_avx2(auVar41._0_32_,auVar11);
        auVar41 = ZEXT3264(auVar11);
        uVar26 = uVar26 + 0x20;
        auVar9 = vpsubd_avx2(auVar42._0_32_,auVar9);
        auVar42 = ZEXT3264(auVar9);
      } while (uVar33 != uVar26);
      auVar3._0_4_ = auVar9._0_4_ + auVar11._0_4_ + auVar12._0_4_ + auVar10._0_4_ +
                     auVar9._16_4_ + auVar11._16_4_ + auVar12._16_4_ + auVar10._16_4_;
      auVar3._4_4_ = auVar9._4_4_ + auVar11._4_4_ + auVar12._4_4_ + auVar10._4_4_ +
                     auVar9._20_4_ + auVar11._20_4_ + auVar12._20_4_ + auVar10._20_4_;
      auVar3._8_4_ = auVar9._8_4_ + auVar11._8_4_ + auVar12._8_4_ + auVar10._8_4_ +
                     auVar9._24_4_ + auVar11._24_4_ + auVar12._24_4_ + auVar10._24_4_;
      auVar3._12_4_ =
           auVar9._12_4_ + auVar11._12_4_ + auVar12._12_4_ + auVar10._12_4_ +
           auVar9._28_4_ + auVar11._28_4_ + auVar12._28_4_ + auVar10._28_4_;
      auVar6 = vpshufd_avx(auVar3,0xee);
      auVar4._0_4_ = auVar3._0_4_ + auVar6._0_4_;
      auVar4._4_4_ = auVar3._4_4_ + auVar6._4_4_;
      auVar4._8_4_ = auVar3._8_4_ + auVar6._8_4_;
      auVar4._12_4_ = auVar3._12_4_ + auVar6._12_4_;
      auVar6 = vpshufd_avx(auVar4,0x55);
      uVar25 = auVar4._0_4_ + auVar6._0_4_;
      if (uVar22 == (uVar22 & 0xe0)) goto LAB_00114f9a;
      if ((uVar19 & 0x1c) == 0) {
        uVar32 = uVar33 + uVar32;
        goto LAB_00114f83;
      }
    }
    auVar39 = ZEXT464(uVar25);
    uVar31 = uVar22 & 0xfc;
    do {
      auVar6 = vpcmpeqd_avx(auVar37,*(undefined1 (*) [16])(lVar20 + uVar32 * 4 + uVar33 * 4));
      uVar33 = uVar33 + 4;
      auVar6 = vpsubd_avx(auVar39._0_16_,auVar6);
      auVar39 = ZEXT1664(auVar6);
    } while (uVar31 != uVar33);
    auVar8 = vpshufd_avx(auVar6,0xee);
    auVar5._0_4_ = auVar6._0_4_ + auVar8._0_4_;
    auVar5._4_4_ = auVar6._4_4_ + auVar8._4_4_;
    auVar5._8_4_ = auVar6._8_4_ + auVar8._8_4_;
    auVar5._12_4_ = auVar6._12_4_ + auVar8._12_4_;
    auVar6 = vpshufd_avx(auVar5,0x55);
    uVar25 = auVar5._0_4_ + auVar6._0_4_;
    uVar32 = uVar31 + uVar32;
    if (uVar22 == uVar31) goto LAB_00114f9a;
  }
LAB_00114f83:
  do {
    uVar19 = uVar32 + 1;
    uVar25 = uVar25 + (*(int *)(lVar20 + uVar32 * 4) == 0x10);
    uVar32 = uVar19;
  } while (uVar19 < uVar30);
LAB_00114f9a:
  bVar36 = uVar34 != uVar25;
  if ((0 < (int)uVar15) && (uVar34 == uVar25)) {
    uVar32 = 1;
    puVar27 = &g_wdItems;
    do {
      uVar34 = *puVar27;
      bVar36 = uVar21 == uVar34;
      if (uVar23 <= uVar32) break;
      puVar27 = puVar27 + 2;
      uVar32 = uVar32 + 1;
    } while (uVar21 != uVar34);
  }
  uVar32 = uVar24 + 1;
  if (!bVar36) {
    lVar20 = (long)(int)uVar15;
    uVar15 = uVar15 + 1;
    *(ulong *)(&g_wdItems + lVar20 * 2) = (ulong)uVar21;
    uVar32 = (ulong)((int)uVar24 + 1);
    uVar23 = (ulong)uVar15;
  }
  goto LAB_00114c02;
LAB_001149f9:
  if (0x9ff < (int)local_40) goto LAB_00114ab8;
  lVar16 = *(long *)(lVar13 + 0x30 + uVar23);
  if (((((lVar16 != 0) &&
        (lVar16 = *(long *)(lVar16 + (ulong)*(byte *)(lVar13 + 0x70 + uVar23) * 8), lVar16 != 0)) &&
       (plVar2 = *(long **)(lVar16 + 0x10), plVar2 != (long *)0x0)) &&
      ((*plVar2 == 0xa514238 || (*plVar2 == 0xa5141b8)))) && ((int)plVar2[2] != 0)) {
    _local_38 = CONCAT44(uStack_34,iVar18);
    uVar14 = vc_paint_rgb((int)plVar2[2],&local_5c);
    bVar17 = (byte)(uVar14 >> 8);
    iVar18 = (int)local_40;
    local_40 = (ulong)(iVar18 + 1);
    *(ulong *)(&g_wdItems + (long)iVar18 * 2) =
         (ulong)*(uint *)(lVar13 + 0x1c + uVar23) |
         (ulong)uVar14 << 0x20 |
         (ulong)((uVar14 & 0xff) + (uVar14 >> 0x10) * 2 + (uint)bVar17 + (uint)bVar17 * 4 >> 9 |
                local_5c) << 0x38;
    iVar18 = local_38;
  }
  uVar32 = uVar32 + 1;
  if (199999 < uVar15) goto LAB_00114aaf;
  goto LAB_0011499f;
}


// ==== vc_item_def @ 0x151a0 (size 160)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * vc_item_def(uint param_1)

{
  long *plVar1;
  uint uVar2;
  long *plVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  if ((_DAT_0d065280 == 0) || (*(long *)(_DAT_0d065280 + 0x18) == 0 || _DAT_0ea7dac0 == 0)) {
    return (long *)0x0;
  }
  plVar3 = (long *)0x0;
  if (*(int *)(_DAT_0d065280 + 0x14) < 1) {
    return plVar3;
  }
  iVar5 = *(int *)(_DAT_0d065280 + 0x14) + -1;
  iVar6 = 0;
  do {
    uVar7 = (uint)(iVar6 + iVar5) >> 1;
    uVar2 = *(uint *)(*(long *)(_DAT_0d065280 + 0x18) + (ulong)uVar7 * 4);
    plVar1 = (long *)(_DAT_0ea7dac0 + (ulong)uVar2);
    if ((ulong)uVar2 == 0) {
      uVar4 = 0;
      if (param_1 == 0) goto LAB_00115239;
    }
    else {
      uVar4 = *(uint *)((long)plVar1 + 0x1c);
      if (uVar4 == param_1) {
LAB_00115239:
        plVar3 = plVar1;
        if (uVar2 == 0) {
          plVar3 = (long *)0x0;
        }
        if (*plVar1 != 0xa515b30) {
          plVar3 = (long *)0x0;
        }
        return plVar3;
      }
    }
    if (uVar4 < param_1) {
      iVar6 = uVar7 + 1;
      if (iVar5 < iVar6) {
        return plVar3;
      }
    }
    else {
      iVar5 = uVar7 - 1;
      if (iVar5 < iVar6) {
        return plVar3;
      }
    }
  } while( true );
}


// ==== vc_paint_rgb @ 0x15260 (size 473)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint vc_paint_rgb(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  bool bVar11;
  
  lVar5 = _DAT_0ea7dac0;
  lVar4 = _DAT_0d065210;
  if (_DAT_0d065210 == 0) {
    *param_2 = 0xe4;
    return 0;
  }
  lVar3 = *(long *)(_DAT_0d065210 + 0x18);
  *param_2 = 0xe4;
  if (lVar3 != 0 && lVar5 != 0) {
    uVar6 = *(uint *)(lVar4 + 0x14);
    if (0xffffd8f0 < uVar6 - 10000) {
      uVar10 = 1;
      do {
        uVar7 = (ulong)*(uint *)(lVar3 + -4 + uVar10 * 4);
        if ((((uVar7 != 0) && (*(int *)(lVar5 + 0x1c + uVar7) == param_1)) &&
            (*(long *)(lVar5 + uVar7) == 0xa515be0)) &&
           (lVar4 = *(long *)(lVar5 + 0x10 + uVar7), lVar4 != 0)) {
          iVar1 = *(int *)(lVar4 + 0x18);
          uVar6 = 0;
          iVar2 = *(int *)(lVar4 + 0x1c);
          uVar9 = 0xe0;
          if (iVar1 == 0x2a13d29a) {
            uVar9 = 0;
          }
          uVar8 = 0x10;
          if (iVar1 != -0x7c8d5ca1) {
            uVar8 = uVar9;
          }
          uVar9 = 0x20;
          if (iVar1 != -0x76f46b47) {
            uVar9 = uVar8;
          }
          uVar8 = 0x30;
          if (iVar1 != -0x78a5fe37) {
            uVar8 = uVar9;
          }
          uVar9 = 0x40;
          if (iVar1 != -0x678dcdb4) {
            uVar9 = uVar8;
          }
          uVar8 = 0x50;
          if (iVar1 != -0x722c1bec) {
            uVar8 = uVar9;
          }
          uVar9 = 0x60;
          if (iVar1 != 0x456ebf8c) {
            uVar9 = uVar8;
          }
          uVar8 = 0x70;
          if (iVar1 != 0x3cc8e1de) {
            uVar8 = uVar9;
          }
          uVar9 = 0x80;
          if (iVar1 != -0x67d3be71) {
            uVar9 = uVar8;
          }
          uVar8 = 0x90;
          if (iVar1 != 0x4d12dee9) {
            uVar8 = uVar9;
          }
          uVar9 = 0xa0;
          if (iVar1 != 0x55cea188) {
            uVar9 = uVar8;
          }
          uVar8 = 0xb0;
          if (iVar1 != -0x75aa8c16) {
            uVar8 = uVar9;
          }
          uVar9 = 0xc0;
          if (iVar1 != -0x6126aadc) {
            uVar9 = uVar8;
          }
          uVar8 = 0xd0;
          if (iVar1 != -0x4ab5929f) {
            uVar8 = uVar9;
          }
          if (iVar2 == -0x660d86b0) {
            uVar6 = 8;
          }
          else if (iVar2 != 0x5d2e645e) {
            if (iVar2 == 0x42a53815) {
              uVar6 = 0xc;
            }
            else {
              uVar6 = 4;
            }
          }
          *param_2 = uVar6 | uVar8;
          return (uint)*(byte *)(lVar4 + 0x16) |
                 (uint)*(byte *)(lVar4 + 0x15) << 8 | (uint)*(byte *)(lVar4 + 0x14) << 0x10;
        }
      } while ((uVar6 < 10000) && (bVar11 = uVar10 < uVar6, uVar10 = uVar10 + 1, bVar11));
    }
  }
  return 0;
}


// ==== vc_collect @ 0x15440 (size 470)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vc_collect(long param_1,long param_2,ulong param_3,int param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  
  lVar3 = _DAT_0ea7dac0;
  if (_DAT_0d065208 == 0) {
    lVar12 = 0;
    uVar11 = 0;
  }
  else {
    lVar12 = *(long *)(_DAT_0d065208 + 0x18);
    uVar11 = *(uint *)(_DAT_0d065208 + 0x14);
  }
  if ((100000 < uVar11 || lVar12 == 0) || (_DAT_0ea7dac0 == 0 || *(long *)(param_1 + 0x20) == 0)) {
    return;
  }
  lVar1 = *(long *)(*(long *)(param_1 + 0x20) + 0x60);
  iVar4 = 0;
  if (param_4 != 0) goto LAB_001154c4;
  if (_DAT_0e0ecdd8 == 0) {
    iVar6 = *(int *)(param_2 + 0x2e0);
LAB_00115594:
    lVar8 = 0;
    uVar9 = 0;
  }
  else {
    lVar8 = *(long *)(_DAT_0e0ecdd8 + 0x18);
    iVar6 = *(int *)(param_2 + 0x2e0);
    if (lVar8 == 0) goto LAB_00115594;
    uVar9 = *(uint *)(_DAT_0e0ecdd8 + 0x14);
  }
  if (((iVar6 != 0) && (uVar9 < 10000)) && (iVar4 = 0, uVar9 != 0)) {
    uVar10 = 0;
    do {
      uVar5 = (ulong)*(uint *)(lVar8 + uVar10 * 4);
      if (((uVar5 != 0) && (*(long *)(_DAT_0ea7dac0 + uVar5) == 0xa5167a0)) &&
         ((*(int *)(_DAT_0ea7dac0 + 0x1c + uVar5) == iVar6 &&
          (lVar2 = *(long *)(_DAT_0ea7dac0 + 0x10 + uVar5), lVar2 != 0)))) {
        iVar4 = vc_add_from(*(undefined8 *)(lVar2 + 0x30),*(undefined4 *)(lVar2 + 0x28),param_3,0);
        param_3 = param_3 & 0xffffffff;
        goto LAB_001154c4;
      }
      uVar10 = uVar10 + 1;
    } while (uVar9 != uVar10);
    iVar4 = 0;
  }
LAB_001154c4:
  if ((uVar11 != 0) && (iVar4 < 0xa00)) {
    uVar10 = 1;
    do {
      uVar7 = (ulong)*(uint *)(lVar12 + -4 + uVar10 * 4);
      uVar5 = param_3;
      if ((((uVar7 != 0) && (*(long *)(lVar3 + uVar7) == 0xa516330)) &&
          (*(char *)(lVar3 + 0x19 + uVar7) == '\x01')) && (*(long *)(lVar3 + 0x28 + uVar7) == lVar1)
         ) {
        if (param_4 == 0) {
          lVar8 = *(long *)(lVar3 + 0x10 + uVar7);
          if (lVar8 != 0) {
            uVar5 = param_3 & 0xffffffff;
            iVar4 = vc_add_from(*(undefined8 *)(lVar8 + 0x28),*(undefined4 *)(lVar8 + 0x20),param_3,
                                iVar4);
          }
        }
        else {
          lVar8 = (long)iVar4;
          iVar4 = iVar4 + 1;
          *(ulong *)(&g_wdItems + lVar8 * 2) = (ulong)*(uint *)(lVar3 + 0x1c + uVar7);
        }
      }
    } while ((uVar10 < uVar11) && (uVar10 = uVar10 + 1, param_3 = uVar5, iVar4 < 0xa00));
  }
  return;
}


// ==== vc_add_from @ 0x15620 (size 352)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vc_add_from(long param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  
  if ((param_1 != 0) && ((int)param_4 < 0xa00 && param_2 - 1 < 0xfff)) {
    uVar4 = 0;
    do {
      uVar1 = *(uint *)(param_1 + uVar4 * 4);
      if ((int)param_4 < 1) {
LAB_0011569d:
        if (((_DAT_0d065280 != 0) && (*(long *)(_DAT_0d065280 + 0x18) != 0 && _DAT_0ea7dac0 != 0))
           && (0 < *(int *)(_DAT_0d065280 + 0x14))) {
          iVar8 = *(int *)(_DAT_0d065280 + 0x14) + -1;
          iVar6 = 0;
          do {
            while( true ) {
              uVar3 = 0;
              uVar7 = (uint)(iVar8 + iVar6) >> 1;
              uVar2 = (ulong)*(uint *)(*(long *)(_DAT_0d065280 + 0x18) + (ulong)uVar7 * 4);
              if (uVar2 != 0) {
                uVar3 = *(uint *)(_DAT_0ea7dac0 + 0x1c + uVar2);
              }
              if (uVar3 == uVar1) {
                if ((((uVar2 != 0) && (*(long *)(_DAT_0ea7dac0 + uVar2) == 0xa515b30)) &&
                    (*(char *)(_DAT_0ea7dac0 + 0x19 + uVar2) == '\x01')) &&
                   ((param_3 == 0 ||
                    ((lVar5 = *(long *)(_DAT_0ea7dac0 + 0x10 + uVar2), lVar5 != 0 &&
                     (*(int *)(lVar5 + 0xc) == param_3)))))) {
                  lVar5 = (long)(int)param_4;
                  param_4 = param_4 + 1;
                  *(ulong *)(&g_wdItems + lVar5 * 2) = (ulong)uVar1;
                }
                goto LAB_00115760;
              }
              if (uVar3 <= uVar1) break;
              iVar8 = uVar7 - 1;
              if (iVar8 < iVar6) goto LAB_00115760;
            }
            iVar6 = uVar7 + 1;
          } while (iVar6 <= iVar8);
        }
      }
      else {
        uVar2 = 1;
        puVar9 = &g_wdItems;
        do {
          uVar3 = *puVar9;
          if (param_4 <= uVar2) break;
          puVar9 = puVar9 + 2;
          uVar2 = uVar2 + 1;
        } while (uVar1 != uVar3);
        if (uVar1 != uVar3) goto LAB_0011569d;
      }
LAB_00115760:
    } while (((param_2 < 0x1000) && (uVar4 = uVar4 + 1, uVar4 < param_2)) && ((int)param_4 < 0xa00))
    ;
  }
  return;
}


// ==== esp_line @ 0x15790 (size 744)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void esp_line(int param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 auVar4 [32];
  uint uVar5;
  long lVar6;
  uint *puVar7;
  bool bVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 in_ZMM0 [64];
  undefined1 auVar11 [16];
  undefined1 in_ZMM1 [64];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 in_ZMM2 [64];
  undefined1 in_ZMM3 [64];
  undefined1 auVar16 [32];
  float fVar17;
  undefined1 local_e8 [32];
  undefined8 *local_c0;
  undefined1 *local_b8;
  undefined4 local_b0;
  undefined1 local_ac [20];
  undefined1 auStack_98 [12];
  undefined1 auStack_8c [20];
  undefined8 local_78;
  undefined1 local_70 [32];
  ulong local_50;
  undefined1 local_48 [16];
  ulong local_38;
  ulong local_30;
  
  fVar2 = in_ZMM3._0_4_ - in_ZMM1._0_4_;
  fVar3 = in_ZMM2._0_4_ - in_ZMM0._0_4_;
  fVar17 = SQRT(fVar3 * fVar3 + fVar2 * fVar2);
  auVar10 = vinsertps_avx(ZEXT416((uint)fVar17),in_ZMM0._0_16_,0x10);
  auVar10 = vinsertps_avx(auVar10,in_ZMM2._0_16_,0x20);
  auVar10 = vinsertps_avx(auVar10,in_ZMM1._0_16_,0x30);
  auVar16._16_16_ = in_ZMM3._0_16_;
  auVar16._0_16_ = auVar10;
  auVar4 = vpermps_avx2(_DAT_0012f9a0,auVar16);
  auVar16 = vcmpps_avx(auVar4,_DAT_0012f9c0,1);
  auVar4 = vcmpps_avx(_DAT_0012f9c0,auVar4,1);
  auVar10 = vpackssdw_avx(auVar16._0_16_,auVar16._16_16_);
  auVar13 = vpackssdw_avx(auVar4._16_16_,auVar4._16_16_);
  auVar10 = vpblendw_avx(auVar10,auVar13,0xe0);
  if ((((((((((((((((((SUB161(auVar10 >> 7,0) & 1) == 0 && (SUB161(auVar10 >> 0xf,0) & 1) == 0) &&
                    (SUB161(auVar10 >> 0x17,0) & 1) == 0) && (SUB161(auVar10 >> 0x1f,0) & 1) == 0)
                  && (SUB161(auVar10 >> 0x27,0) & 1) == 0) && (SUB161(auVar10 >> 0x2f,0) & 1) == 0)
                && (SUB161(auVar10 >> 0x37,0) & 1) == 0) && (SUB161(auVar10 >> 0x3f,0) & 1) == 0) &&
              (SUB161(auVar10 >> 0x47,0) & 1) == 0) && (SUB161(auVar10 >> 0x4f,0) & 1) == 0) &&
            (SUB161(auVar10 >> 0x57,0) & 1) == 0) && (SUB161(auVar10 >> 0x5f,0) & 1) == 0) &&
          (SUB161(auVar10 >> 0x67,0) & 1) == 0) && (SUB161(auVar10 >> 0x6f,0) & 1) == 0) &&
        (SUB161(auVar10 >> 0x77,0) & 1) == 0) && -1 < auVar10[0xf]) && (in_ZMM3._0_4_ <= 3.0)) &&
     (0 < g_espLeft)) {
    local_48 = vpmovzxbq_avx(ZEXT216(*(ushort *)(kEspRgb + (long)param_1 * 3)));
    local_38 = (ulong)(byte)kEspRgb[(long)param_1 * 3 + 2];
    bVar8 = -1 < g_espOrg;
    local_78 = 0xffffffffffffffff;
    fVar1 = (fVar2 / fVar17) * 0.5625;
    auVar10 = vinsertps_avx(in_ZMM0._0_16_,in_ZMM1._0_16_,0x10);
    auVar13 = vinsertps_avx(in_ZMM2._0_16_,in_ZMM3._0_16_,0x10);
    auVar11 = vinsertps_avx(ZEXT416(g_espOrgXY_0),ZEXT416(g_espOrgXY_1),0x10);
    auVar9._0_4_ = (auVar10._0_4_ + auVar13._0_4_) * 0.5;
    auVar9._4_4_ = (auVar10._4_4_ + auVar13._4_4_) * 0.5;
    auVar9._8_4_ = (auVar10._8_4_ + auVar13._8_4_) * 0.5;
    auVar9._12_4_ = (auVar10._12_4_ + auVar13._12_4_) * 0.5;
    auVar10 = vsubps_avx(auVar9,auVar11);
    auVar12[1] = bVar8;
    auVar12[0] = bVar8;
    auVar12[2] = bVar8;
    auVar12[3] = bVar8;
    auVar12[4] = bVar8;
    auVar12[5] = bVar8;
    auVar12[6] = bVar8;
    auVar12[7] = bVar8;
    auVar12[8] = bVar8;
    auVar12[9] = bVar8;
    auVar12[10] = bVar8;
    auVar12[0xb] = bVar8;
    auVar12[0xc] = bVar8;
    auVar12[0xd] = bVar8;
    auVar12[0xe] = bVar8;
    auVar12[0xf] = bVar8;
    auVar13 = vpslld_avx(auVar12,0x1f);
    auVar10 = vblendvps_avx(auVar9,auVar10,auVar13);
    auVar11._4_4_ = 0;
    auVar11._0_4_ = fVar17;
    auVar11._8_4_ = fVar17;
    auVar11._12_4_ = 0;
    auVar13 = vinsertps_avx(auVar11,ZEXT416((uint)(SQRT((fVar3 / fVar17) * (fVar3 / fVar17) +
                                                        fVar1 * fVar1) * ((float)g_espPx / 2160.0)))
                            ,0x30);
    auVar10._8_8_ = auVar13._8_8_;
    local_70 = vpmovzxdq_avx2(auVar10);
    auVar14._0_4_ = -fVar2;
    auVar14._4_4_ = 0x80000000;
    auVar14._8_4_ = 0x80000000;
    auVar14._12_4_ = 0x80000000;
    auVar13._0_4_ = -fVar3;
    auVar13._4_4_ = 0x80000000;
    auVar13._8_4_ = 0x80000000;
    auVar13._12_4_ = 0x80000000;
    auVar10 = vmaxss_avx(auVar13,ZEXT416((uint)fVar3));
    auVar13 = vmaxss_avx(ZEXT416((uint)fVar2),auVar14);
    auVar11 = vmaxss_avx(auVar10,auVar13);
    fVar17 = auVar11._0_4_;
    if ((fVar17 != 0.0) || (NAN(fVar17))) {
      auVar11 = vminss_avx(auVar13,auVar10);
      auVar10 = vcmpss_avx(auVar10,auVar13,1);
      fVar17 = auVar11._0_4_ / fVar17;
      fVar1 = fVar17 * fVar17;
      fVar17 = (fVar1 * (fVar1 * (fVar1 * (fVar1 * (fVar1 * -0.0117212 + 0.05265332) + -0.11643287)
                                 + 0.19354346) + -0.33262348) + 0.99997723) * fVar17;
      auVar10 = vblendvps_avx(ZEXT416((uint)fVar17),ZEXT416((uint)(1.5707964 - fVar17)),auVar10);
      auVar13 = vcmpss_avx(ZEXT416((uint)fVar3),ZEXT816(0),1);
      auVar11 = vcmpss_avx(ZEXT816(0),ZEXT416((uint)fVar2),1);
      auVar10 = vblendvps_avx(auVar10,ZEXT416((uint)(3.1415927 - auVar10._0_4_)),auVar13);
      auVar15._0_8_ = auVar10._0_8_ ^ 0x8000000080000000;
      auVar15._8_4_ = auVar10._8_4_ ^ 0x80000000;
      auVar15._12_4_ = auVar10._12_4_ ^ 0x80000000;
      auVar10 = vblendvps_avx(auVar10,auVar15,auVar11);
      uVar5 = vextractps_avx(auVar10,0);
      local_50 = (ulong)uVar5;
    }
    else {
      local_50 = 0;
    }
    local_30 = (ulong)param_2;
    lVar6 = 0xc742ee0;
    puVar7 = (uint *)&DAT_0c74abe0;
    local_e8 = ZEXT832(0) << 0x20;
    if ((DAT_0eab6fe8 & 1) != 0) {
      lVar6 = 0xc74abe8;
      puVar7 = (uint *)&DAT_0c7528e8;
    }
    local_c0 = &local_78;
    uVar5 = *puVar7;
    local_b8 = local_e8;
    local_b0 = 10;
    local_ac = local_e8._0_20_;
    auStack_98 = SUB3212(ZEXT832(0),0) << 0x20;
    auStack_8c = (undefined1  [20])0x0;
    (*(code *)0x6f7f960)(&local_c0);
    if (((-1 < g_espOrg) && (uVar5 < 400)) && (*puVar7 == uVar5 + 1)) {
      *(int *)(lVar6 + 0x30 + (ulong)uVar5 * 0x50) = g_espOrg;
    }
    g_espLeft = g_espLeft + -1;
  }
  return;
}


// ==== new_field @ 0x15a80 (size 269)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void new_field(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined1 auVar2 [16];
  
  *param_2 = 0xffffffffffffffff;
  param_2[1] = 0xffffffffffffffff;
  param_2[2] = 0;
  param_2[3] = 0;
  auVar2._0_12_ = ZEXT812(0);
  auVar2._12_4_ = 0;
  *(undefined1 (*) [16])(param_2 + 4) = auVar2;
  cVar1 = (*(code *)0x214f9b0)(param_1,param_2,"flash.text.TextField",0,0,0);
  if (cVar1 != '\0') {
    _DAT_92000010b0 = 0xffffffffffffffff;
    _DAT_92000010a8 = 0xffffffffffffffff;
    _DAT_92000010b8 = 0;
    _DAT_92000010c0 = 2;
    _DAT_92000010c8 = ZEXT816(1);
    (*(code *)0x214c170)(param_1,param_2[4],"embedFonts",&DAT_92000010a8,0,0);
    _DAT_92000010a8 = 0xffffffffffffffff;
    _DAT_92000010b0 = 0xffffffffffffffff;
    _DAT_92000010b8 = 0;
    _DAT_92000010c0 = 2;
    _DAT_92000010c8 = ZEXT812(0);
    register0x0000120c = 0;
    (*(code *)0x214c170)(param_1,param_2[4],"visible",&DAT_92000010a8,0,0);
    (*(code *)0x21516d0)(param_1,_DAT_9200001038,0,"addChild",param_2,1);
    return;
  }
  return;
}


// ==== icons_init @ 0x15b90 (size 1705)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void icons_init(undefined8 param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long local_40;
  undefined8 local_38;
  
  plVar2 = _DAT_9200000800;
  if (_DAT_9200000800 != (long *)0x0 && g_iconsOn != 0) {
    if ((*_DAT_9200000800 == 0x314e4f4349584647) && (_DAT_9200000800[1] == _DAT_9200001008)) {
      if ((int)_DAT_9200000800[0x236] == 2) {
        return;
      }
      if ((int)_DAT_9200000800[0x2f] != 0) {
        _DAT_92000010a8 = 0xffffffffffffffff;
        _DAT_92000010b0 = 0xffffffffffffffff;
        _DAT_92000010b8 = 0;
        _DAT_92000010c0 = 2;
        _DAT_92000010c8 = ZEXT812(0);
        register0x0000120c = 0;
        (*(code *)0x214c170)(param_1,_DAT_9200000800[0x30],"visible",&DAT_92000010a8,0,0);
      }
      if ((int)plVar2[0x35] != 0) {
        _DAT_92000010a8 = 0xffffffffffffffff;
        _DAT_92000010b0 = 0xffffffffffffffff;
        _DAT_92000010b8 = 0;
        _DAT_92000010c0 = 2;
        _DAT_92000010c8 = ZEXT812(0);
        register0x0000120c = 0;
        (*(code *)0x214c170)(param_1,plVar2[0x36],"visible",&DAT_92000010a8,0,0);
      }
      if ((int)plVar2[0x3b] != 0) {
        _DAT_92000010a8 = 0xffffffffffffffff;
        _DAT_92000010b0 = 0xffffffffffffffff;
        _DAT_92000010b8 = 0;
        _DAT_92000010c0 = 2;
        _DAT_92000010c8 = ZEXT812(0);
        register0x0000120c = 0;
        (*(code *)0x214c170)(param_1,plVar2[0x3c],"visible",&DAT_92000010a8,0,0);
      }
      if ((int)plVar2[0x41] != 0) {
        _DAT_92000010a8 = 0xffffffffffffffff;
        _DAT_92000010b0 = 0xffffffffffffffff;
        _DAT_92000010b8 = 0;
        _DAT_92000010c0 = 2;
        _DAT_92000010c8 = ZEXT812(0);
        register0x0000120c = 0;
        (*(code *)0x214c170)(param_1,plVar2[0x42],"visible",&DAT_92000010a8,0,0);
      }
      if ((int)plVar2[0x47] != 0) {
        _DAT_92000010a8 = 0xffffffffffffffff;
        _DAT_92000010b0 = 0xffffffffffffffff;
        _DAT_92000010b8 = 0;
        _DAT_92000010c0 = 2;
        _DAT_92000010c8 = ZEXT812(0);
        register0x0000120c = 0;
        (*(code *)0x214c170)(param_1,plVar2[0x48],"visible",&DAT_92000010a8,0,0);
      }
    }
    lVar4 = 0x60;
    auVar8._0_12_ = ZEXT812(0);
    auVar8._12_4_ = 0;
    do {
      *(undefined1 (*) [32])((long)plVar2 + lVar4 + -0x60) = ZEXT1632(auVar8);
      *(undefined1 (*) [32])((long)plVar2 + lVar4 + -0x40) = ZEXT1632(auVar8);
      *(undefined1 (*) [32])((long)plVar2 + lVar4 + -0x20) = ZEXT1632(auVar8);
      *(undefined1 (*) [32])((long)plVar2 + lVar4) = ZEXT1632(auVar8);
      lVar4 = lVar4 + 0x80;
    } while (lVar4 != 0x11e0);
    *(undefined1 (*) [32])(plVar2 + 0x230) = ZEXT1232(ZEXT812(0));
    *(undefined1 (*) [16])(plVar2 + 0x234) = ZEXT416(0) << 0x20;
    plVar2[0x236] = 0;
    plVar2[0x2d] = -1;
    plVar2[0x2c] = -1;
    *(undefined1 (*) [32])(plVar2 + 0x2e) = ZEXT1232(ZEXT812(0));
    cVar3 = (*(code *)0x214f9b0)(param_1,plVar2 + 0x2c,"flash.display.Sprite",0,0,0);
    if (cVar3 != '\0') {
      (*(code *)0x21516d0)(param_1,_DAT_9200001038,0,"addChild",plVar2 + 0x2c,1);
      plVar2[0x33] = -1;
      plVar2[0x32] = -1;
      *(undefined1 (*) [32])(plVar2 + 0x34) = ZEXT1232(ZEXT812(0));
      cVar3 = (*(code *)0x214f9b0)(param_1,plVar2 + 0x32,"flash.display.Sprite",0,0,0);
      if (cVar3 != '\0') {
        (*(code *)0x21516d0)(param_1,_DAT_9200001038,0,"addChild",plVar2 + 0x32,1);
        plVar2[0x39] = -1;
        plVar2[0x38] = -1;
        *(undefined1 (*) [32])(plVar2 + 0x3a) = ZEXT1232(ZEXT812(0));
        cVar3 = (*(code *)0x214f9b0)(param_1,plVar2 + 0x38,"flash.display.Sprite",0,0,0);
        if (cVar3 != '\0') {
          (*(code *)0x21516d0)(param_1,_DAT_9200001038,0,"addChild",plVar2 + 0x38,1);
          plVar2[0x3f] = -1;
          plVar2[0x3e] = -1;
          *(undefined1 (*) [32])(plVar2 + 0x40) = ZEXT1232(ZEXT812(0));
          cVar3 = (*(code *)0x214f9b0)(param_1,plVar2 + 0x3e,"flash.display.Sprite",0,0,0);
          if (cVar3 != '\0') {
            (*(code *)0x21516d0)(param_1,_DAT_9200001038,0,"addChild",plVar2 + 0x3e,1);
            plVar2[0x45] = -1;
            plVar2[0x44] = -1;
            *(undefined1 (*) [32])(plVar2 + 0x46) = ZEXT1232(ZEXT812(0));
            cVar3 = (*(code *)0x214f9b0)(param_1,plVar2 + 0x44,"flash.display.Sprite",0,0,0);
            if (cVar3 != '\0') {
              lVar4 = 0;
              (*(code *)0x21516d0)(param_1,_DAT_9200001038,0,"addChild",plVar2 + 0x44,1);
              _DAT_92000010a8 = 0xffffffffffffffff;
              _DAT_92000010b0 = 0xffffffffffffffff;
              _DAT_92000010b8 = 0;
              _DAT_92000010c0 = 5;
              _DAT_92000010c8 = ZEXT816(0x3fe999999999999a);
              (*(code *)0x214c170)(param_1,plVar2[0x42],"alpha",&DAT_92000010a8,0,0);
              piVar7 = &kIconUrl_rel;
              do {
                local_40 = (long)&kIconUrl_rel + (long)*piVar7;
                local_60 = 0xffffffffffffffff;
                uStack_58 = 0xffffffffffffffff;
                uStack_50 = 0;
                uStack_48 = 6;
                local_38 = 0;
                puVar1 = (undefined8 *)((long)plVar2 + lVar4 + 0x10);
                *puVar1 = 0xffffffffffffffff;
                puVar1[1] = 0xffffffffffffffff;
                puVar1[2] = 0;
                puVar1[3] = 0;
                auVar9._0_12_ = ZEXT812(0);
                auVar9._12_4_ = 0;
                *(undefined1 (*) [16])((long)plVar2 + lVar4 + 0x30) = auVar9;
                (*(code *)0x214f9b0)
                          (param_1,(long)plVar2 + lVar4 + 0x10,"flash.net.URLRequest",&local_60,1,0)
                ;
                piVar7 = piVar7 + 1;
                lVar4 = lVar4 + 0x30;
              } while (lVar4 != 0x150);
              lVar4 = 0x430;
              uVar6 = 0;
              do {
                puVar1 = (undefined8 *)((long)plVar2 + lVar4);
                *puVar1 = 0xffffffffffffffff;
                puVar1[1] = 0xffffffffffffffff;
                puVar1[2] = 0;
                puVar1[3] = 0;
                auVar10._0_12_ = ZEXT812(0);
                auVar10._12_4_ = 0;
                *(undefined1 (*) [16])((long)plVar2 + lVar4 + 0x20) = auVar10;
                cVar3 = (*(code *)0x214f9b0)
                                  (param_1,(long)plVar2 + lVar4,"flash.display.Loader",0,0,0);
                if (cVar3 != '\0') {
                  _DAT_92000010a8 = 0xffffffffffffffff;
                  _DAT_92000010b0 = 0xffffffffffffffff;
                  _DAT_92000010b8 = 0;
                  _DAT_92000010c0 = 2;
                  _DAT_92000010c8 = ZEXT812(0);
                  register0x0000120c = 0;
                  (*(code *)0x214c170)
                            (param_1,*(undefined8 *)((long)plVar2 + lVar4 + 0x20),"visible",
                             &DAT_92000010a8,0,0);
                  lVar5 = 0;
                  if (((0x11 < uVar6) && (lVar5 = 1, 0x23 < uVar6)) && (lVar5 = 2, 0x36 < uVar6)) {
                    lVar5 = 4 - (ulong)(uVar6 < 0x43);
                  }
                  (*(code *)0x21516d0)(param_1,plVar2[lVar5 * 6 + 0x30],0);
                }
                uVar6 = uVar6 + 1;
                lVar4 = lVar4 + 0x30;
              } while (uVar6 != 0x45);
              plVar2[1] = _DAT_9200001008;
              *(undefined4 *)(plVar2 + 0x236) = 2;
              *plVar2 = 0x314e4f4349584647;
            }
          }
        }
      }
    }
  }
  return;
}


// ==== icons_style @ 0x16240 (size 979)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void icons_style(undefined8 param_1)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  long *plVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined1 in_ZMM0 [64];
  undefined1 auVar11 [64];
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined1 local_80 [32];
  
  plVar4 = _DAT_9200000800;
  if ((_DAT_9200000800 != (long *)0x0) && (*_DAT_9200000800 == 0x314e4f4349584647)) {
    auVar2 = vpcmpeqd_avx(in_ZMM0._0_16_,in_ZMM0._0_16_);
    puVar9 = &DAT_00198798;
    lVar6 = 0;
    auVar11 = ZEXT1264(ZEXT812(0));
    local_80 = ZEXT1632(auVar2);
    do {
      uVar3 = (uint)(byte)(&icons_style_tint)[lVar6 * 0x48];
      if (*(int *)((long)plVar4 + (ulong)(uVar3 * 0x30) + 0x178) != 0) {
        puVar1 = (undefined8 *)((long)plVar4 + (ulong)(uVar3 * 0x30) + 0x340);
        if (*(int *)((long)plVar4 + (ulong)(uVar3 * 0x30) + 0x358) == 0) {
          lVar7 = lVar6 * 0x48;
          local_200 = 0xffffffffffffffff;
          uStack_1f8 = 0xffffffffffffffff;
          uStack_1f0 = 0;
          uStack_1e8 = 5;
          uVar8 = (ulong)(uVar3 * 0x30);
          local_1e0 = (&DAT_00198798)[lVar6 * 9];
          local_1b0 = (&DAT_001987a0)[lVar6 * 9];
          local_150 = *(undefined8 *)(&DAT_001987b0 + lVar7);
          local_1d8 = 0;
          uStack_1d0 = 0xffffffffffffffff;
          uStack_1c8 = 0xffffffffffffffff;
          uStack_1c0 = 0;
          local_1b8 = 5;
          local_180 = *(undefined8 *)(&DAT_001987a8 + lVar7);
          local_1a8 = 0;
          uStack_1a0 = 0xffffffffffffffff;
          uStack_198 = 0xffffffffffffffff;
          uStack_190 = 0;
          local_188 = 5;
          local_120 = *(undefined8 *)(&DAT_001987b8 + lVar7);
          local_178 = 0;
          uStack_170 = 0xffffffffffffffff;
          uStack_168 = 0xffffffffffffffff;
          uStack_160 = 0;
          local_158 = 5;
          local_148 = 0;
          uStack_140 = 0xffffffffffffffff;
          uStack_138 = 0xffffffffffffffff;
          uStack_130 = 0;
          local_128 = 5;
          local_f0 = *(undefined8 *)(&DAT_001987c0 + lVar7);
          local_c0 = *(undefined8 *)(&DAT_001987c8 + lVar7);
          local_118 = 0;
          uStack_110 = 0xffffffffffffffff;
          uStack_108 = 0xffffffffffffffff;
          uStack_100 = 0;
          local_f8 = 5;
          local_e8 = 0;
          uStack_e0 = 0xffffffffffffffff;
          uStack_d8 = 0xffffffffffffffff;
          uStack_d0 = 0;
          local_c4 = 0;
          local_c8 = 5;
          local_90 = *(undefined8 *)(&DAT_001987d0 + lVar7);
          local_b8 = 0;
          uStack_b0 = 0xffffffffffffffff;
          uStack_a8 = 0xffffffffffffffff;
          uStack_a0 = 0;
          local_88 = 0;
          local_98 = 5;
          *puVar1 = local_80._0_8_;
          puVar1[1] = local_80._8_8_;
          puVar1[2] = local_80._16_8_;
          puVar1[3] = local_80._24_8_;
          *(undefined1 (*) [16])(puVar1 + 4) = auVar11._0_16_;
          puVar10 = (undefined8 *)((long)plVar4 + uVar8 + 0x250);
          *puVar10 = local_80._0_8_;
          puVar10[1] = local_80._8_8_;
          puVar10[2] = local_80._16_8_;
          puVar10[3] = local_80._24_8_;
          *(undefined1 (*) [16])((long)plVar4 + uVar8 + 0x270) = auVar11._0_16_;
          cVar5 = (*(code *)0x214f9b0)(param_1,puVar1,"flash.geom.ColorTransform",&local_200,8,0);
          if (cVar5 != '\0') {
            puVar10 = (undefined8 *)((long)plVar4 + uVar8 + 0x250);
            *puVar10 = 0xffffffffffffffff;
            puVar10[1] = 0xffffffffffffffff;
            puVar10[2] = 0;
            puVar10[3] = 0;
            *(undefined1 (*) [16])(puVar10 + 4) = (undefined1  [16])0x0;
            cVar5 = (*(code *)0x2149810)
                              (param_1,*(undefined8 *)((long)plVar4 + (ulong)(uVar3 * 0x30) + 0x180)
                               ,"transform",puVar10,0,0);
            if (cVar5 != '\0') goto LAB_001163d6;
          }
          auVar11 = ZEXT1264(ZEXT812(0));
        }
        else {
          lVar7 = 0;
          do {
            _DAT_92000010c8 = *(undefined8 *)((long)puVar9 + lVar7 * 2);
            _DAT_92000010a8 = 0xffffffffffffffff;
            _DAT_92000010b0 = 0xffffffffffffffff;
            _DAT_92000010b8 = 0;
            _DAT_92000010c0 = 5;
            _DAT_92000010d0 = 0;
            (*(code *)0x214c170)
                      (param_1,puVar1[4],
                       (long)&icons_style_mul_rel +
                       (long)*(int *)((long)&icons_style_mul_rel + lVar7),&DAT_92000010a8,0,0);
            lVar7 = lVar7 + 4;
          } while (lVar7 != 0x20);
LAB_001163d6:
          (*(code *)0x214c170)
                    (param_1,*(undefined8 *)((long)plVar4 + (ulong)(uVar3 * 0x30) + 0x270),
                     "colorTransform",puVar1,0,0);
          auVar11 = ZEXT1264(ZEXT812(0));
        }
      }
      lVar6 = lVar6 + 1;
      puVar9 = puVar9 + 9;
    } while (lVar6 != 3);
  }
  return;
}


// ==== pm_init @ 0x16620 (size 1976)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong pm_init(undefined8 param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  bool bVar7;
  char cVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  long lVar13;
  bool bVar14;
  undefined8 *puVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  long local_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined1 local_90 [16];
  undefined1 local_80 [32];
  
  lVar6 = _DAT_9200000800;
  if (_DAT_9200000800 == 0) {
    uVar9 = (ulong)g_iconsOn;
  }
  else {
    uVar9 = (ulong)(g_iconsOn != 0);
    plVar12 = (long *)(_DAT_9200000800 + 0x8000);
    if ((plVar12 != (long *)0x0 && g_iconsOn != 0) &&
       ((*plVar12 != 0x314c5254434d5047 ||
        (uVar9 = *(ulong *)(_DAT_9200000800 + 0x8008), uVar9 != _DAT_9200001008)))) {
      lVar1 = _DAT_9200000800 + 0x8070;
      auVar17._0_12_ = ZEXT812(0);
      auVar17._12_4_ = 0;
      lVar2 = _DAT_9200000800 + 0x8130;
      *plVar12 = 0;
      *(undefined8 *)(lVar6 + 0x8008) = 0;
      *(undefined8 *)(lVar6 + 0x8010) = 0;
      *(undefined8 *)(lVar6 + 0x8018) = 0;
      *(undefined8 *)(lVar6 + 0x8020) = 0;
      *(undefined8 *)(lVar6 + 0x8028) = 0;
      *(undefined8 *)(lVar6 + 0x8030) = 0;
      *(undefined8 *)(lVar6 + 0x8038) = 0;
      *(undefined8 *)(lVar6 + 0x8040) = 0;
      *(undefined8 *)(lVar6 + 0x8048) = 0;
      *(undefined8 *)(lVar6 + 0x8050) = 0;
      *(undefined8 *)(lVar6 + 0x8058) = 0;
      *(undefined8 *)(lVar6 + 0x8060) = 0;
      *(undefined8 *)(lVar6 + 0x8068) = 0;
      *(undefined8 *)(lVar6 + 0x8070) = 0;
      *(undefined8 *)(lVar6 + 0x8078) = 0;
      *(undefined8 *)(lVar6 + 0x8080) = 0;
      *(undefined8 *)(lVar6 + 0x8088) = 0;
      *(undefined8 *)(lVar6 + 0x8090) = 0;
      *(undefined8 *)(lVar6 + 0x8098) = 0;
      *(undefined8 *)(lVar6 + 0x80a0) = 0;
      *(undefined8 *)(lVar6 + 0x80a8) = 0;
      *(undefined8 *)(lVar6 + 0x80b0) = 0;
      *(undefined8 *)(lVar6 + 0x80b8) = 0;
      *(undefined8 *)(lVar6 + 0x80c0) = 0;
      *(undefined8 *)(lVar6 + 0x80c8) = 0;
      *(undefined8 *)(lVar6 + 0x80d0) = 0;
      *(undefined8 *)(lVar6 + 0x80d8) = 0;
      *(undefined8 *)(lVar6 + 0x80e0) = 0;
      *(undefined8 *)(lVar6 + 33000) = 0;
      *(undefined8 *)(lVar6 + 0x80f0) = 0;
      *(undefined8 *)(lVar6 + 0x80f8) = 0;
      *(undefined8 *)(lVar6 + 0x8100) = 0;
      *(undefined8 *)(lVar6 + 0x8108) = 0;
      *(undefined8 *)(lVar6 + 0x8110) = 0;
      *(undefined8 *)(lVar6 + 0x8118) = 0;
      *(undefined8 *)(lVar6 + 0x8120) = 0;
      *(undefined8 *)(lVar6 + 0x8128) = 0;
      *(undefined8 *)(lVar6 + 0x8130) = 0;
      *(undefined8 *)(lVar6 + 0x8138) = 0;
      *(undefined8 *)(lVar6 + 0x8140) = 0;
      *(undefined8 *)(lVar6 + 0x8148) = 0;
      *(undefined8 *)(lVar6 + 0x8150) = 0;
      *(undefined8 *)(lVar6 + 0x8158) = 0;
      *(undefined8 *)(lVar6 + 0x8160) = 0;
      *(undefined8 *)(lVar6 + 0x8168) = 0;
      *(undefined8 *)(lVar6 + 0x8170) = 0;
      *(undefined8 *)(lVar6 + 0x8178) = 0;
      *(undefined8 *)(lVar6 + 0x8180) = 0;
      *(undefined8 *)(lVar6 + 0x8188) = 0;
      *(undefined8 *)(lVar6 + 0x8190) = 0;
      *(undefined8 *)(lVar6 + 0x8198) = 0;
      *(undefined8 *)(lVar6 + 0x81a0) = 0;
      *(undefined8 *)(lVar6 + 0x81a8) = 0;
      *(undefined8 *)(lVar6 + 0x81b0) = 0;
      *(undefined8 *)(lVar6 + 0x81b8) = 0;
      *(undefined8 *)(lVar6 + 0x81c0) = 0;
      *(undefined8 *)(lVar6 + 0x81c8) = 0;
      *(undefined8 *)(lVar6 + 0x81d0) = 0;
      *(undefined8 *)(lVar6 + 0x81d8) = 0;
      *(undefined8 *)(lVar6 + 0x81e0) = 0;
      *(undefined8 *)(lVar6 + 0x81e8) = 0;
      *(undefined8 *)(lVar6 + 0x81f0) = 0;
      *(undefined8 *)(lVar6 + 0x81f8) = 0;
      *(undefined8 *)(lVar6 + 0x8200) = 0;
      *(undefined8 *)(lVar6 + 0x8208) = 0;
      *(undefined8 *)(lVar6 + 0x8210) = 0;
      *(undefined8 *)(lVar6 + 0x8218) = 0;
      *(undefined8 *)(lVar6 + 0x8220) = 0;
      *(undefined8 *)(lVar6 + 0x8228) = 0;
      *(undefined8 *)(lVar6 + 0x8230) = 0;
      *(undefined8 *)(lVar6 + 0x8238) = 0;
      *(undefined8 *)(lVar6 + 0x8240) = 0;
      *(undefined8 *)(lVar6 + 0x8248) = 0;
      *(undefined8 *)(lVar6 + 0x8250) = 0;
      *(undefined8 *)(lVar6 + 0x8258) = 0;
      *(undefined8 *)(lVar6 + 0x8260) = 0;
      *(undefined8 *)(lVar6 + 0x8268) = 0;
      *(undefined8 *)(lVar6 + 0x8270) = 0;
      *(undefined8 *)(lVar6 + 0x8278) = 0;
      *(undefined8 *)(lVar6 + 0x8280) = 0;
      *(undefined8 *)(lVar6 + 0x8288) = 0;
      *(undefined8 *)(lVar6 + 0x8290) = 0;
      *(undefined8 *)(lVar6 + 0x8298) = 0;
      *(undefined8 *)(lVar6 + 0x82a0) = 0;
      *(undefined8 *)(lVar6 + 0x82a8) = 0;
      *(undefined8 *)(lVar6 + 0x82b0) = 0;
      *(undefined8 *)(lVar6 + 0x82b8) = 0;
      *(undefined8 *)(lVar6 + 0x82c0) = 0;
      *(undefined8 *)(lVar6 + 0x82c8) = 0;
      *(undefined8 *)(lVar6 + 0x82d0) = 0;
      *(undefined8 *)(lVar6 + 0x82d8) = 0;
      *(undefined8 *)(lVar6 + 0x82e0) = 0;
      *(undefined8 *)(lVar6 + 0x82e8) = 0;
      *(undefined8 *)(lVar6 + 0x82f0) = 0;
      *(undefined8 *)(lVar6 + 0x82f8) = 0;
      *(undefined8 *)(lVar6 + 0x8300) = 0;
      *(undefined8 *)(lVar6 + 0x8308) = 0;
      *(undefined8 *)(lVar6 + 0x8310) = 0;
      *(undefined8 *)(lVar6 + 0x8318) = 0;
      *(undefined8 *)(lVar6 + 0x8320) = 0;
      *(undefined8 *)(lVar6 + 0x8328) = 0;
      *(undefined8 *)(lVar6 + 0x8330) = 0;
      *(undefined8 *)(lVar6 + 0x8338) = 0;
      *(undefined8 *)(lVar6 + 0x8340) = 0;
      *(undefined8 *)(lVar6 + 0x8348) = 0;
      *(undefined8 *)(lVar6 + 0x8350) = 0;
      *(undefined8 *)(lVar6 + 0x8358) = 0;
      *(undefined8 *)(lVar6 + 0x8360) = 0;
      *(undefined8 *)(lVar6 + 0x8368) = 0;
      *(undefined8 *)(lVar6 + 0x8370) = 0;
      *(undefined8 *)(lVar6 + 0x8378) = 0;
      *(undefined8 *)(lVar6 + 0x8380) = 0;
      *(undefined8 *)(lVar6 + 0x8388) = 0;
      *(undefined8 *)(lVar6 + 0x8390) = 0;
      *(undefined8 *)(lVar6 + 0x8398) = 0;
      *(undefined8 *)(lVar6 + 0x83a0) = 0;
      *(undefined8 *)(lVar6 + 0x83a8) = 0;
      *(undefined8 *)(lVar6 + 0x83b0) = 0;
      *(undefined8 *)(lVar6 + 0x83b8) = 0;
      *(undefined8 *)(lVar6 + 0x83c0) = 0;
      *(undefined8 *)(lVar6 + 0x83c8) = 0;
      *(undefined8 *)(lVar6 + 0x83d0) = 0;
      *(undefined8 *)(lVar6 + 0x83d8) = 0;
      *(undefined8 *)(lVar6 + 0x83e0) = 0;
      *(undefined8 *)(lVar6 + 0x83e8) = 0;
      *(undefined8 *)(lVar6 + 0x83f0) = 0;
      *(undefined8 *)(lVar6 + 0x83f8) = 0;
      *(undefined8 *)(lVar6 + 0x8400) = 0;
      *(undefined8 *)(lVar6 + 0x8408) = 0;
      *(undefined8 *)(lVar6 + 0x8410) = 0;
      *(undefined8 *)(lVar6 + 0x8418) = 0;
      *(undefined8 *)(lVar6 + 0x8420) = 0;
      *(undefined8 *)(lVar6 + 0x8428) = 0;
      *(undefined8 *)(lVar6 + 0x8430) = 0;
      *(undefined8 *)(lVar6 + 0x8438) = 0;
      *(undefined8 *)(lVar6 + 0x8440) = 0;
      *(undefined8 *)(lVar6 + 0x8448) = 0;
      *(undefined8 *)(lVar6 + 0x8450) = 0;
      *(undefined8 *)(lVar6 + 0x8458) = 0;
      *(undefined8 *)(lVar6 + 0x8460) = 0;
      *(undefined8 *)(lVar6 + 0x8468) = 0;
      *(undefined8 *)(lVar6 + 0x8470) = 0;
      *(undefined8 *)(lVar6 + 0x8478) = 0;
      *(undefined8 *)(lVar6 + 0x8480) = 0;
      *(undefined8 *)(lVar6 + 0x8488) = 0;
      *(undefined8 *)(lVar6 + 0x8490) = 0;
      *(undefined8 *)(lVar6 + 0x8498) = 0;
      *(undefined8 *)(lVar6 + 0x84a0) = 0;
      *(undefined8 *)(lVar6 + 0x84a8) = 0;
      *(undefined8 *)(lVar6 + 0x84b0) = 0;
      *(undefined8 *)(lVar6 + 0x84b8) = 0;
      *(undefined8 *)(lVar6 + 0x84c0) = 0;
      *(undefined8 *)(lVar6 + 0x84c8) = 0;
      *(undefined8 *)(lVar6 + 34000) = 0;
      *(undefined8 *)(lVar6 + 0x84d8) = 0;
      *(undefined8 *)(lVar6 + 0x84e0) = 0;
      *(undefined8 *)(lVar6 + 0x84e8) = 0;
      *(undefined8 *)(lVar6 + 0x84f0) = 0;
      *(undefined8 *)(lVar6 + 0x84f8) = 0;
      *(undefined8 *)(lVar6 + 0x8500) = 0;
      *(undefined8 *)(lVar6 + 0x8508) = 0;
      *(undefined8 *)(lVar6 + 0x8510) = 0;
      *(undefined8 *)(lVar6 + 0x8518) = 0;
      *(undefined8 *)(lVar6 + 0x8520) = 0;
      *(undefined8 *)(lVar6 + 0x8528) = 0;
      *(undefined8 *)(lVar6 + 0x8530) = 0;
      *(undefined8 *)(lVar6 + 0x8538) = 0;
      *(undefined8 *)(lVar6 + 0x8540) = 0;
      *(undefined8 *)(lVar6 + 0x8548) = 0;
      *(undefined8 *)(lVar6 + 0x8550) = 0;
      *(undefined8 *)(lVar6 + 0x8558) = 0;
      *(undefined8 *)(lVar6 + 0x8560) = 0;
      *(undefined8 *)(lVar6 + 0x8568) = 0;
      *(undefined8 *)(lVar6 + 0x8570) = 0;
      *(undefined8 *)(lVar6 + 0x8578) = 0;
      *(undefined8 *)(lVar6 + 0x8580) = 0;
      *(undefined8 *)(lVar6 + 0x8588) = 0;
      *(undefined8 *)(lVar6 + 0x8590) = 0;
      *(undefined8 *)(lVar6 + 0x8598) = 0;
      *(undefined8 *)(lVar6 + 0x85a0) = 0;
      *(undefined8 *)(lVar6 + 0x85a8) = 0;
      *(undefined8 *)(lVar6 + 0x85b0) = 0;
      *(undefined8 *)(lVar6 + 0x85b8) = 0;
      *(undefined8 *)(lVar6 + 0x85c0) = 0;
      *(undefined8 *)(lVar6 + 0x85c8) = 0;
      *(undefined8 *)(lVar6 + 0x85d0) = 0;
      *(undefined8 *)(lVar6 + 0x85d8) = 0;
      *(undefined8 *)(lVar6 + 0x85e0) = 0;
      *(undefined8 *)(lVar6 + 0x85e8) = 0;
      *(undefined8 *)(lVar6 + 0x85f0) = 0;
      *(undefined8 *)(lVar6 + 0x85f8) = 0;
      *(undefined8 *)(lVar6 + 0x8600) = 0;
      *(undefined8 *)(lVar6 + 0x8608) = 0;
      *(undefined8 *)(lVar6 + 0x8610) = 0;
      *(undefined8 *)(lVar6 + 0x8618) = 0;
      *(undefined8 *)(lVar6 + 0x8620) = 0;
      *(undefined8 *)(lVar6 + 0x8628) = 0;
      *(undefined8 *)(lVar6 + 0x8630) = 0;
      *(undefined8 *)(lVar6 + 0x8638) = 0;
      *(undefined8 *)(lVar6 + 0x8640) = 0;
      *(undefined8 *)(lVar6 + 0x8648) = 0;
      *(undefined8 *)(lVar6 + 0x8650) = 0;
      *(undefined8 *)(lVar6 + 0x8658) = 0;
      *(undefined8 *)(lVar6 + 0x8660) = 0;
      *(undefined8 *)(lVar6 + 0x8668) = 0;
      *(undefined8 *)(lVar6 + 0x8670) = 0;
      *(undefined8 *)(lVar6 + 0x8678) = 0;
      *(undefined8 *)(lVar6 + 0x8680) = 0;
      *(undefined8 *)(lVar6 + 0x8688) = 0;
      *(undefined8 *)(lVar6 + 0x8690) = 0;
      *(undefined8 *)(lVar6 + 0x8698) = 0;
      *(undefined8 *)(lVar6 + 0x86a0) = 0;
      *(undefined8 *)(lVar6 + 0x86a8) = 0;
      *(undefined8 *)(lVar6 + 0x86b0) = 0;
      *(undefined8 *)(lVar6 + 0x86b8) = 0;
      *(undefined8 *)(lVar6 + 0x86c0) = 0;
      *(undefined8 *)(lVar6 + 0x86c8) = 0;
      *(undefined8 *)(lVar6 + 0x86d0) = 0;
      *(undefined8 *)(lVar6 + 0x86d8) = 0;
      *(undefined8 *)(lVar6 + 0x86e0) = 0;
      *(undefined8 *)(lVar6 + 0x86e8) = 0;
      *(undefined8 *)(lVar6 + 0x86f0) = 0;
      *(undefined8 *)(lVar6 + 0x86f8) = 0;
      *(undefined8 *)(lVar6 + 0x8700) = 0;
      *(undefined8 *)(lVar6 + 0x8708) = 0;
      *(undefined8 *)(lVar6 + 0x8710) = 0;
      *(undefined8 *)(lVar6 + 0x8718) = 0;
      *(undefined8 *)(lVar6 + 0x8720) = 0;
      *(undefined8 *)(lVar6 + 0x8728) = 0;
      *(undefined8 *)(lVar6 + 0x8730) = 0;
      *(undefined8 *)(lVar6 + 0x8738) = 0;
      *(undefined8 *)(lVar6 + 0x8740) = 0;
      *(undefined8 *)(lVar6 + 0x8748) = 0;
      *(undefined8 *)(lVar6 + 0x8750) = 0;
      *(undefined8 *)(lVar6 + 0x8758) = 0;
      *(undefined8 *)(lVar6 + 0x8760) = 0;
      *(undefined8 *)(lVar6 + 0x8768) = 0;
      *(undefined8 *)(lVar6 + 0x8770) = 0;
      *(undefined8 *)(lVar6 + 0x8778) = 0;
      *(undefined8 *)(lVar6 + 0x8780) = 0;
      *(undefined8 *)(lVar6 + 0x8788) = 0;
      *(undefined8 *)(lVar6 + 0x8790) = 0;
      *(undefined8 *)(lVar6 + 0x8798) = 0;
      *(undefined8 *)(lVar6 + 0x87a0) = 0;
      *(undefined8 *)(lVar6 + 0x87a8) = 0;
      *(undefined8 *)(lVar6 + 0x87b0) = 0;
      *(undefined8 *)(lVar6 + 0x87b8) = 0;
      *(undefined8 *)(lVar6 + 0x87c0) = 0;
      *(undefined8 *)(lVar6 + 0x87c8) = 0;
      *(undefined8 *)(lVar6 + 0x87d0) = 0;
      *(undefined8 *)(lVar6 + 0x87d8) = 0;
      *(undefined8 *)(lVar6 + 0x87e0) = 0;
      *(undefined8 *)(lVar6 + 0x87e8) = 0;
      *(undefined8 *)(lVar6 + 0x87f0) = 0;
      *(undefined8 *)(lVar6 + 0x87f8) = 0;
      *(undefined8 *)(lVar6 + 0x8800) = 0;
      *(undefined8 *)(lVar6 + 0x8808) = 0;
      *(undefined8 *)(lVar6 + 0x8810) = 0;
      *(undefined8 *)(lVar6 + 0x8818) = 0;
      *(undefined8 *)(lVar6 + 0x8820) = 0;
      *(undefined8 *)(lVar6 + 0x8828) = 0;
      *(undefined8 *)(lVar6 + 0x8830) = 0;
      *(undefined8 *)(lVar6 + 0x8838) = 0;
      *(undefined8 *)(lVar6 + 0x8840) = 0;
      *(undefined8 *)(lVar6 + 0x8848) = 0;
      *(undefined8 *)(lVar6 + 0x8850) = 0;
      *(undefined8 *)(lVar6 + 0x8858) = 0;
      *(undefined8 *)(lVar6 + 0x8860) = 0;
      *(undefined8 *)(lVar6 + 0x8868) = 0;
      *(undefined8 *)(lVar6 + 0x8870) = 0;
      *(undefined8 *)(lVar6 + 0x8878) = 0;
      *(undefined8 *)(lVar6 + 0x8880) = 0;
      *(undefined8 *)(lVar6 + 0x8888) = 0;
      *(undefined8 *)(lVar6 + 0x8890) = 0;
      *(undefined8 *)(lVar6 + 0x8898) = 0;
      *(undefined8 *)(lVar6 + 0x88a0) = 0;
      *(undefined8 *)(lVar6 + 0x88a8) = 0;
      *(undefined8 *)(lVar6 + 0x88b0) = 0;
      *(undefined8 *)(lVar6 + 35000) = 0;
      *(undefined8 *)(lVar6 + 0x88c0) = 0;
      *(undefined8 *)(lVar6 + 0x88c8) = 0;
      *(undefined8 *)(lVar6 + 0x88d0) = 0;
      *(undefined8 *)(lVar6 + 0x88d8) = 0;
      *(undefined8 *)(lVar6 + 0x88e0) = 0;
      *(undefined8 *)(lVar6 + 0x88e8) = 0;
      *(undefined8 *)(lVar6 + 0x88f0) = 0;
      *(undefined8 *)(lVar6 + 0x88f8) = 0;
      *(undefined8 *)(lVar6 + 0x8900) = 0;
      *(undefined8 *)(lVar6 + 0x8908) = 0;
      *(undefined8 *)(lVar6 + 0x8910) = 0;
      *(undefined8 *)(lVar6 + 0x8918) = 0;
      *(undefined8 *)(lVar6 + 0x8920) = 0;
      *(undefined8 *)(lVar6 + 0x8928) = 0;
      *(undefined8 *)(lVar6 + 0x8930) = 0;
      *(undefined8 *)(lVar6 + 0x8938) = 0;
      *(undefined8 *)(lVar6 + 0x8940) = 0;
      *(undefined8 *)(lVar6 + 0x8948) = 0;
      *(undefined8 *)(lVar6 + 0x8950) = 0;
      *(undefined8 *)(lVar6 + 0x8958) = 0;
      *(undefined8 *)(lVar6 + 0x8960) = 0;
      *(undefined8 *)(lVar6 + 0x8968) = 0;
      *(undefined8 *)(lVar6 + 0x8970) = 0;
      *(undefined8 *)(lVar6 + 0x8978) = 0;
      *(undefined8 *)(lVar6 + 0x8980) = 0;
      *(undefined8 *)(lVar6 + 0x8988) = 0;
      *(undefined8 *)(lVar6 + 0x8990) = 0;
      *(undefined8 *)(lVar6 + 0x8998) = 0;
      *(undefined8 *)(lVar6 + 0x89a0) = 0;
      *(undefined8 *)(lVar6 + 0x89a8) = 0;
      *(undefined8 *)(lVar6 + 0x89b0) = 0;
      *(undefined8 *)(lVar6 + 0x89b8) = 0;
      *(undefined8 *)(lVar6 + 0x89c0) = 0;
      *(undefined8 *)(lVar6 + 0x89c8) = 0;
      *(undefined8 *)(lVar6 + 0x89d0) = 0;
      *(undefined8 *)(lVar6 + 0x89d8) = 0;
      *(undefined8 *)(lVar6 + 0x89e0) = 0;
      *(undefined8 *)(lVar6 + 0x89e8) = 0;
      *(undefined8 *)(lVar6 + 0x89f0) = 0;
      *(undefined8 *)(lVar6 + 0x89f8) = 0;
      *(undefined8 *)(lVar6 + 0x8a00) = 0;
      *(undefined8 *)(lVar6 + 0x8a08) = 0;
      *(undefined8 *)(lVar6 + 0x8a10) = 0;
      *(undefined8 *)(lVar6 + 0x8a18) = 0;
      *(undefined8 *)(lVar6 + 0x8a20) = 0;
      *(undefined8 *)(lVar6 + 0x8a28) = 0;
      *(undefined8 *)(lVar6 + 0x8a30) = 0;
      *(undefined8 *)(lVar6 + 0x8a38) = 0;
      *(undefined8 *)(lVar6 + 0x8a40) = 0;
      *(undefined8 *)(lVar6 + 0x8a48) = 0;
      *(undefined8 *)(lVar6 + 0x8a50) = 0;
      *(undefined8 *)(lVar6 + 0x8a58) = 0;
      *(undefined8 *)(lVar6 + 0x8a60) = 0;
      *(undefined8 *)(lVar6 + 0x8a68) = 0;
      *(undefined8 *)(lVar6 + 0x8a70) = 0;
      *(undefined8 *)(lVar6 + 0x8a78) = 0;
      auVar16 = vpcmpeqd_avx((undefined1  [16])0x0,(undefined1  [16])0x0);
      *(undefined1 (*) [16])(lVar6 + 0x8a80) = auVar17;
      local_80 = ZEXT1632(auVar16);
      lVar10 = 0;
      bVar7 = true;
      do {
        bVar14 = bVar7;
        lVar13 = lVar10 * 0x30;
        lVar3 = lVar1 + lVar13;
        puVar15 = (undefined8 *)(lVar1 + lVar13);
        *puVar15 = 0xffffffffffffffff;
        puVar15[1] = 0xffffffffffffffff;
        puVar15[2] = 0;
        puVar15[3] = 0;
        *(undefined1 (*) [16])(lVar6 + 0x8090 + lVar13) = auVar17;
        uVar9 = (*(code *)0x214f9b0)(param_1,lVar3,"flash.display.Sprite",0,0,0);
        if ((char)uVar9 == '\0') {
          return uVar9;
        }
        (*(code *)0x21516d0)(param_1,_DAT_9200001038,0,"addChild",lVar3);
        local_1e0 = (&pm_init_tint)[lVar10 * 3];
        local_1b0 = (&DAT_00198898)[lVar10 * 3];
        local_180 = (&DAT_001988a0)[lVar10 * 3];
        lVar5 = lVar10 * 0x30;
        local_200 = 0xffffffffffffffff;
        uStack_1f8 = 0xffffffffffffffff;
        uStack_1f0 = 0;
        uStack_1e8 = 5;
        local_1d8 = 0;
        uStack_1d0 = 0xffffffffffffffff;
        uStack_1c8 = 0xffffffffffffffff;
        uStack_1c0 = 0;
        local_1b8 = 5;
        local_1a8 = 0;
        uStack_1a0 = 0xffffffffffffffff;
        uStack_198 = 0xffffffffffffffff;
        uStack_190 = 0;
        local_188 = 5;
        local_178 = 0;
        uStack_170 = 0xffffffffffffffff;
        uStack_168 = 0xffffffffffffffff;
        uStack_160 = 0;
        local_158 = 5;
        local_150 = 0x3ff0000000000000;
        local_148 = 0;
        uStack_140 = 0xffffffffffffffff;
        uStack_138 = 0xffffffffffffffff;
        uStack_130 = 0;
        local_128 = 5;
        local_120 = 0;
        local_118 = 0;
        uStack_110 = 0xffffffffffffffff;
        uStack_108 = 0xffffffffffffffff;
        uStack_100 = 0;
        local_f4 = 0;
        local_f8 = 5;
        local_f0 = 0;
        local_e8 = 0;
        uStack_e0 = 0xffffffffffffffff;
        uStack_d8 = 0xffffffffffffffff;
        uStack_d0 = 0;
        local_c8 = 5;
        local_c0 = 0;
        local_b8 = 0;
        uStack_b0 = 0xffffffffffffffff;
        uStack_a8 = 0xffffffffffffffff;
        uStack_a0 = 0;
        local_90 = ZEXT816(0) << 0x20;
        local_98 = 5;
        lVar4 = lVar2 + lVar5;
        puVar15 = (undefined8 *)(lVar2 + lVar5);
        *puVar15 = local_80._0_8_;
        puVar15[1] = local_80._8_8_;
        puVar15[2] = local_80._16_8_;
        puVar15[3] = local_80._24_8_;
        *(undefined1 (*) [16])(lVar6 + 0x8150 + lVar5) = local_90;
        puVar15 = (undefined8 *)(lVar6 + 0x80d0 + lVar5);
        *puVar15 = local_80._0_8_;
        puVar15[1] = local_80._8_8_;
        puVar15[2] = local_80._16_8_;
        puVar15[3] = local_80._24_8_;
        *(undefined1 (*) [16])(lVar6 + 0x80f0 + lVar5) = local_90;
        cVar8 = (*(code *)0x214f9b0)(param_1,lVar4,"flash.geom.ColorTransform",&local_200,8);
        if (cVar8 != '\0') {
          puVar15 = (undefined8 *)(lVar5 + lVar6 + 0x80d0);
          *puVar15 = 0xffffffffffffffff;
          puVar15[1] = 0xffffffffffffffff;
          puVar15[2] = 0;
          puVar15[3] = 0;
          auVar16._0_12_ = ZEXT812(0);
          auVar16._12_4_ = 0;
          *(undefined1 (*) [16])(puVar15 + 4) = auVar16;
          cVar8 = (*(code *)0x2149810)(param_1,*(undefined8 *)(lVar3 + 0x20),"transform",puVar15,0);
          if (cVar8 != '\0') {
            (*(code *)0x214c170)(param_1,puVar15[4],"colorTransform",lVar4,0);
          }
        }
        local_200 = 0xffffffffffffffff;
        uStack_1f8 = 0xffffffffffffffff;
        uStack_1f0 = 0;
        uStack_1e8 = 6;
        local_1e0 = (long)&pm_init_url_rel + (long)*(int *)((long)&pm_init_url_rel + lVar10 * 4);
        local_1d8 = 0;
        puVar15 = (undefined8 *)(lVar6 + 0x8010 + lVar13);
        *puVar15 = 0xffffffffffffffff;
        puVar15[1] = 0xffffffffffffffff;
        puVar15[2] = 0;
        puVar15[3] = 0;
        *(undefined1 (*) [16])(lVar6 + 0x8030 + lVar13) = (undefined1  [16])0x0;
        (*(code *)0x214f9b0)(param_1,lVar6 + 0x8010 + lVar13,"flash.net.URLRequest");
        auVar17._0_12_ = ZEXT812(0);
        auVar17._12_4_ = 0;
        lVar10 = 1;
        bVar7 = false;
      } while (bVar14);
      uVar11 = 0;
      puVar15 = (undefined8 *)(lVar6 + 0x8190);
      do {
        *puVar15 = 0xffffffffffffffff;
        puVar15[1] = 0xffffffffffffffff;
        puVar15[2] = 0;
        puVar15[3] = 0;
        *(undefined1 (*) [16])(puVar15 + 4) = (undefined1  [16])0x0;
        cVar8 = (*(code *)0x214f9b0)(param_1,puVar15,"flash.display.Loader",0,0,0);
        if (cVar8 != '\0') {
          _DAT_92000010a8 = 0xffffffffffffffff;
          _DAT_92000010b0 = 0xffffffffffffffff;
          _DAT_92000010b8 = 0;
          _DAT_92000010c0 = 2;
          _DAT_92000010c8 = (undefined1  [16])0x0;
          (*(code *)0x214c170)(param_1,puVar15[4],"visible",&DAT_92000010a8,0,0);
          (*(code *)0x21516d0)
                    (param_1,*(undefined8 *)(lVar6 + 0x8090 + (ulong)((uint)(0x23 < uVar11) * 0x30))
                     ,0);
        }
        uVar9 = _DAT_9200001008;
        uVar11 = uVar11 + 1;
        puVar15 = puVar15 + 6;
      } while (uVar11 != 0x2e);
      *(ulong *)(lVar6 + 0x8008) = _DAT_9200001008;
      *plVar12 = 0x314c5254434d5047;
    }
  }
  return uVar9;
}


// ==== rows_layout @ 0x16df0 (size 2058)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rows_layout(undefined8 param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  double dVar4;
  undefined1 uVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  byte bVar13;
  uint uVar14;
  uint uVar15;
  undefined8 *puVar16;
  bool bVar17;
  bool bVar18;
  undefined1 auVar19 [16];
  undefined1 local_248 [192];
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  double local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  double local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined8 local_78;
  undefined8 local_70;
  long local_68;
  int local_5c;
  ulong local_58;
  double local_50;
  double local_48;
  undefined8 local_40;
  double local_38;
  
  uVar14 = g_first;
  iVar8 = g_sel;
  uVar2 = g_page;
  local_38 = (double)CONCAT44(local_38._4_4_,param_2);
  uVar11 = (ulong)g_first;
  iVar7 = page_items(g_page);
  local_48 = (double)uVar11;
  rect(0x40a5e80000000000,(double)(int)(iVar8 - uVar14) * 64.0 + 604.0,0x4089280000000000,
       0x4050000000000000,0x3ff0000000000000,param_1,0x92000014c8,0x2ec4);
  local_50 = (double)CONCAT44(local_50._4_4_,uVar2);
  local_5c = iVar8;
  local_40 = param_1;
  position_text(param_1,uVar2,iVar8);
  local_68 = (long)iVar7;
  uVar11 = 0;
  local_58 = 0;
  uVar14 = 0;
  do {
    uVar15 = uVar14;
    bVar17 = SUB84(local_38,0) == 0;
    bVar1 = local_68 <= (long)uVar11;
    if (bVar1 || bVar17) {
      bVar18 = false;
    }
    else {
      iVar8 = get_item((ulong)local_50 & 0xffffffff,SUB84(local_48,0) + (int)uVar11,&local_188,
                       local_248);
      if (iVar8 == 0) {
        bVar18 = false;
      }
      else {
        bVar18 = (char)local_188 == '\x03';
      }
    }
    bVar13 = uVar15 < 10 & bVar18;
    uVar5 = 0xff;
    if (bVar13 != 0) {
      uVar5 = (undefined1)uVar15;
    }
    (&DAT_9200001d40)[uVar11] = uVar5;
    draw_row(local_40,uVar11 & 0xffffffff,(ulong)local_38 & 0xffffffff);
    if (!bVar1 && !bVar17) {
      bVar6 = get_item((ulong)local_50 & 0xffffffff,SUB84(local_48,0) + (int)uVar11,&local_188,
                       local_248);
      iVar8 = (int)local_58;
      if ((iVar8 < 6 & bVar6 & (char)local_188 == '\x06') == 1) {
        sep_draw(local_40,local_58,uVar11 & 0xffffffff,uStack_180);
        local_58 = (ulong)(iVar8 + 1);
      }
    }
    uVar11 = uVar11 + 1;
    uVar14 = bVar13 + uVar15;
  } while (uVar11 != 0x12);
  if ((int)local_58 < 6) {
    lVar12 = (long)(int)local_58;
    puVar16 = (undefined8 *)(lVar12 * 0x30 + 0x9200001e98);
    do {
      lVar12 = lVar12 + 1;
      if (*(int *)(puVar16 + -1) != 0) {
        (*(code *)0x21516d0)(local_40,*puVar16,0,"clear",0,0);
      }
      puVar16 = puVar16 + 6;
    } while ((int)lVar12 != 6);
  }
  uVar3 = local_40;
  if (uVar14 < 10) {
    uVar11 = (ulong)((byte)(uVar15 < 10 & bVar18) + uVar15);
    uVar10 = uVar11 - 1;
    lVar12 = uVar11 * 0x30 + 0x20;
    do {
      _DAT_92000010a8 = 0xffffffffffffffff;
      _DAT_92000010b0 = 0xffffffffffffffff;
      _DAT_92000010b8 = 0;
      _DAT_92000010c0 = 2;
      _DAT_92000010c8 = ZEXT816(0);
      (*(code *)0x214c170)
                (uVar3,*(undefined8 *)(lVar12 + 0x9200001980),"visible",&DAT_92000010a8,0,0);
      _DAT_92000010a8 = 0xffffffffffffffff;
      _DAT_92000010b0 = 0xffffffffffffffff;
      _DAT_92000010b8 = 0;
      _DAT_92000010c0 = 2;
      _DAT_92000010c8 = ZEXT812(0);
      register0x0000120c = 0;
      (*(code *)0x214c170)(uVar3,*(undefined8 *)(lVar12 + 0x9200001b60),"visible",&DAT_92000010a8);
      if (*(int *)(lVar12 + 0x9200002298) != 0) {
        _DAT_92000010a8 = 0xffffffffffffffff;
        _DAT_92000010b0 = 0xffffffffffffffff;
        _DAT_92000010b8 = 0;
        _DAT_92000010c0 = 2;
        _DAT_92000010c8 = ZEXT812(0);
        register0x0000120c = 0;
        (*(code *)0x214c170)(uVar3,*(undefined8 *)(lVar12 + 0x92000022a0),"visible");
      }
      if (*(int *)(lVar12 + 0x9200002478) != 0) {
        _DAT_92000010a8 = 0xffffffffffffffff;
        _DAT_92000010b0 = 0xffffffffffffffff;
        _DAT_92000010b8 = 0;
        _DAT_92000010c0 = 2;
        _DAT_92000010c8 = ZEXT816(0);
        (*(code *)0x214c170)(uVar3,*(undefined8 *)(lVar12 + 0x9200002480),"visible");
      }
      if (*(int *)(lVar12 + 0x9200002658) != 0) {
        _DAT_92000010a8 = 0xffffffffffffffff;
        _DAT_92000010b0 = 0xffffffffffffffff;
        _DAT_92000010b8 = 0;
        _DAT_92000010c0 = 2;
        _DAT_92000010c8 = ZEXT816(0);
        (*(code *)0x214c170)(uVar3,*(undefined8 *)(lVar12 + 0x9200002660),"visible");
      }
      uVar10 = uVar10 + 1;
      lVar12 = lVar12 + 0x30;
    } while (uVar10 < 9);
  }
  dVar4 = local_38;
  uVar3 = local_40;
  iVar8 = local_38._0_4_;
  _DAT_92000014f8 = local_5c;
  pv_layout(local_40,(ulong)local_38 & 0xffffffff);
  icons_layout(uVar3,(ulong)dVar4 & 0xffffffff);
  pm_layout(uVar3,(ulong)dVar4 & 0xffffffff);
  if (_DAT_9200002888 != 0) {
    local_38 = (double)CONCAT71(local_38._1_7_,iVar8 != 0);
    (*(code *)0x21516d0)(uVar3,_DAT_9200002890,0,"clear",0,0);
    uVar2 = g_page;
    iVar7 = page_items(g_page);
    iVar8 = 0x12;
    if (iVar7 < 0x12) {
      iVar8 = iVar7;
    }
    iVar9 = page_items(uVar2);
    if ((0 < iVar7 & local_38._0_1_ & (iVar9 - iVar8 != 0 && iVar8 <= iVar9)) == 1) {
      local_48 = (double)iVar8 * 64.0 + -14.0;
      auVar19._0_8_ = (local_48 * (double)iVar8) / (double)iVar9;
      auVar19._8_8_ = 0;
      auVar19 = vmaxsd_avx(ZEXT816(0x4044800000000000),auVar19);
      local_38 = auVar19._0_8_;
      local_188 = 0xffffffffffffffff;
      uStack_180 = 0xffffffffffffffff;
      uStack_178 = 0;
      uStack_170 = 5;
      local_168 = 0x4124141400000000;
      local_50 = ((local_48 - local_38) * (double)(int)g_first) / (double)(iVar9 - iVar8) + 611.0;
      local_160 = 0;
      uStack_158 = 0xffffffffffffffff;
      uStack_150 = 0xffffffffffffffff;
      uStack_148 = 0;
      local_130 = 0;
      local_140 = 5;
      local_138 = 0.95;
      (*(code *)0x21516d0)(uVar3,_DAT_9200002890,0,"beginFill",&local_188,2);
      local_188 = 0xffffffffffffffff;
      uStack_180 = 0xffffffffffffffff;
      uStack_178 = 0;
      uStack_170 = 5;
      local_168 = 0x40a5ac0000000000;
      local_160 = 0;
      uStack_158 = 0xffffffffffffffff;
      uStack_150 = 0xffffffffffffffff;
      uStack_148 = 0;
      local_140 = 5;
      local_138 = 611.0;
      local_130 = 0;
      uStack_128 = 0xffffffffffffffff;
      uStack_120 = 0xffffffffffffffff;
      uStack_118 = 0;
      local_110 = 5;
      local_108 = 0x402c000000000000;
      local_100 = 0;
      uStack_f8 = 0xffffffffffffffff;
      uStack_f0 = 0xffffffffffffffff;
      uStack_e8 = 0;
      local_e0 = 5;
      local_d8 = local_48;
      local_d0 = 0;
      uStack_c8 = 0xffffffffffffffff;
      uStack_c0 = 0xffffffffffffffff;
      uStack_b8 = 0;
      local_b0 = 5;
      local_a8 = 0x402c000000000000;
      local_a0 = 0;
      uStack_98 = 0xffffffffffffffff;
      uStack_90 = 0xffffffffffffffff;
      uStack_88 = 0;
      local_7c = 0;
      local_70 = 0;
      local_80 = 5;
      local_78 = 0x402c000000000000;
      (*(code *)0x21516d0)(uVar3,_DAT_9200002890,0,"drawRoundRect",&local_188,6);
      (*(code *)0x21516d0)(uVar3,_DAT_9200002890,0,"endFill",0,0);
      local_188 = 0xffffffffffffffff;
      uStack_180 = 0xffffffffffffffff;
      uStack_178 = 0;
      uStack_170 = 5;
      local_168 = 0x40c7620000000000;
      local_160 = 0;
      uStack_158 = 0xffffffffffffffff;
      uStack_150 = 0xffffffffffffffff;
      uStack_148 = 0;
      local_130 = 0;
      local_140 = 5;
      local_138 = 1.0;
      (*(code *)0x21516d0)(uVar3,_DAT_9200002890,0,"beginFill",&local_188,2);
      local_188 = 0xffffffffffffffff;
      uStack_180 = 0xffffffffffffffff;
      uStack_178 = 0;
      uStack_170 = 5;
      local_168 = 0x40a5ac0000000000;
      local_160 = 0;
      uStack_158 = 0xffffffffffffffff;
      uStack_150 = 0xffffffffffffffff;
      uStack_148 = 0;
      local_140 = 5;
      local_138 = local_50;
      local_130 = 0;
      uStack_128 = 0xffffffffffffffff;
      uStack_120 = 0xffffffffffffffff;
      uStack_118 = 0;
      local_110 = 5;
      local_108 = 0x402c000000000000;
      local_100 = 0;
      uStack_f8 = 0xffffffffffffffff;
      uStack_f0 = 0xffffffffffffffff;
      uStack_e8 = 0;
      local_e0 = 5;
      local_d8 = local_38;
      local_d0 = 0;
      uStack_c8 = 0xffffffffffffffff;
      uStack_c0 = 0xffffffffffffffff;
      uStack_b8 = 0;
      local_b0 = 5;
      local_a8 = 0x402c000000000000;
      local_a0 = 0;
      uStack_98 = 0xffffffffffffffff;
      uStack_90 = 0xffffffffffffffff;
      uStack_88 = 0;
      local_7c = 0;
      local_70 = 0;
      local_80 = 5;
      local_78 = 0x402c000000000000;
      (*(code *)0x21516d0)(uVar3,_DAT_9200002890,0,"drawRoundRect",&local_188,6);
      (*(code *)0x21516d0)(uVar3,_DAT_9200002890,0,"endFill",0,0);
    }
  }
  return;
}


// ==== position_text @ 0x17630 (size 486)

/* WARNING: Type propagation algorithm not settling */

void position_text(undefined8 param_1,undefined4 param_2,int param_3)

{
  undefined2 *puVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  ulong uVar6;
  ulong uVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  undefined1 local_1f8 [191];
  char local_139 [169];
  char local_90 [56];
  char local_58 [24];
  undefined8 local_40;
  int local_34;
  
  g_lblQuiet = 1;
  local_40 = param_1;
  local_34 = param_3;
  iVar3 = page_items(param_2);
  if (iVar3 < 1) {
    iVar10 = 0;
    iVar3 = 0;
  }
  else {
    iVar9 = 0;
    iVar3 = 0;
    iVar10 = 0;
    do {
      iVar4 = get_item(param_2,iVar9,local_90,local_1f8);
      if (((iVar4 != 0) && (1 < (byte)(local_90[0] - 5U))) && (iVar3 = iVar3 + 1, iVar9 <= local_34)
         ) {
        iVar10 = iVar3;
      }
      iVar9 = iVar9 + 1;
      iVar4 = page_items(param_2);
    } while (iVar9 < iVar4);
  }
  g_lblQuiet = 0;
  uVar7 = 0;
  do {
    uVar6 = uVar7 + 1;
    local_139[uVar7 + 1] = (char)iVar10 + (char)(iVar10 / 10) * -10 + '0';
    if (0xffffffec < iVar10 - 10U) break;
    bVar11 = uVar7 < 10;
    uVar7 = uVar6;
    iVar10 = iVar10 / 10;
  } while (bVar11);
  puVar1 = (undefined2 *)((long)local_58 + 1);
  do {
    puVar5 = puVar1;
    pcVar8 = local_139 + uVar6;
    uVar6 = uVar6 - 1;
    *(char *)((long)puVar5 + -1) = *pcVar8;
    puVar1 = (undefined2 *)((long)puVar5 + 1);
  } while (uVar6 != 0);
  *puVar5 = 0x2f;
  uVar7 = 0;
  do {
    uVar6 = uVar7 + 1;
    local_139[uVar7 + 1] = (char)iVar3 + (char)(iVar3 / 10) * -10 + '0';
    if (0xffffffec < iVar3 - 10U) break;
    bVar11 = uVar7 < 10;
    uVar7 = uVar6;
    iVar3 = iVar3 / 10;
  } while (bVar11);
  pcVar8 = local_139;
  uVar7 = 0;
  do {
    pcVar2 = pcVar8 + uVar6;
    pcVar8 = pcVar8 + -1;
    *(char *)((long)puVar1 + uVar7) = *pcVar2;
    uVar7 = uVar7 + 1;
  } while (uVar6 != uVar7);
  *(undefined1 *)((long)puVar1 + uVar7) = 0;
  html_c(local_139 + 1,"right",DAT_001cc0a4,0x27,local_58);
  center_text(0x40a60c0000000000,0x4088080000000000,0x4080e00000000000,0x4050000000000000,local_40,
              0x9200001590,local_139 + 1);
  return;
}


// ==== pv_layout @ 0x17830 (size 2090)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pv_layout(undefined8 param_1,int param_2)

{
  byte *pbVar1;
  ushort uVar2;
  undefined1 auVar3 [16];
  long lVar4;
  undefined8 uVar5;
  uint uVar6;
  ulong uVar7;
  byte *pbVar8;
  char *pcVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  ulong *puVar13;
  char cVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  uint uVar23;
  bool bVar24;
  undefined8 uStack_200;
  byte local_1f8 [256];
  ulong local_f8;
  char local_f0;
  char local_ef;
  undefined1 local_ee;
  undefined8 local_98;
  undefined1 auStack_90 [2];
  char cStack_8e;
  char cStack_8d;
  char cStack_8c;
  char cStack_8b;
  char cStack_8a;
  char cStack_89;
  undefined8 local_88;
  undefined1 local_80;
  
  uVar23 = g_sel;
  uVar10 = g_page;
  if (g_page < 0xb && param_2 != 0) {
    uVar6 = 0x680 >> (g_page & 0x1f);
  }
  else {
    uVar6 = 0;
  }
  uVar7 = (ulong)(uVar6 & 1);
  if (_DAT_9200002198 != 0) {
    _DAT_92000010a8 = 0xffffffffffffffff;
    _DAT_92000010b0 = 0xffffffffffffffff;
    _DAT_92000010b8 = 0;
    _DAT_92000010c0 = 2;
    _DAT_92000010d0 = 0;
    uStack_200 = 0x1178cf;
    _DAT_92000010c8 = uVar7;
    (*(code *)0x214c170)(param_1,_DAT_92000021a0,"visible",&DAT_92000010a8,0,0);
  }
  if (_DAT_92000021c8 != 0) {
    _DAT_92000010a8 = 0xffffffffffffffff;
    _DAT_92000010b0 = 0xffffffffffffffff;
    _DAT_92000010b8 = 0;
    _DAT_92000010c0 = 2;
    _DAT_92000010d0 = 0;
    uStack_200 = 0x117916;
    _DAT_92000010c8 = uVar7;
    (*(code *)0x214c170)(param_1,_DAT_92000021d0,"visible",&DAT_92000010a8,0,0);
  }
  if (_DAT_92000021f8 != 0) {
    _DAT_92000010a8 = 0xffffffffffffffff;
    _DAT_92000010b0 = 0xffffffffffffffff;
    _DAT_92000010b8 = 0;
    _DAT_92000010c0 = 2;
    _DAT_92000010d0 = 0;
    uStack_200 = 0x11795d;
    _DAT_92000010c8 = uVar7;
    (*(code *)0x214c170)(param_1,_DAT_9200002200,"visible",&DAT_92000010a8,0,0);
  }
  if (_DAT_9200002228 != 0) {
    _DAT_92000010a8 = 0xffffffffffffffff;
    _DAT_92000010b0 = 0xffffffffffffffff;
    _DAT_92000010b8 = 0;
    _DAT_92000010c0 = 2;
    _DAT_92000010d0 = 0;
    uStack_200 = 0x1179a4;
    _DAT_92000010c8 = uVar7;
    (*(code *)0x214c170)(param_1,_DAT_9200002230,"visible",&DAT_92000010a8,0,0);
  }
  if (_DAT_9200002258 != 0) {
    _DAT_92000010a8 = 0xffffffffffffffff;
    _DAT_92000010b0 = 0xffffffffffffffff;
    _DAT_92000010b8 = 0;
    _DAT_92000010c0 = 2;
    _DAT_92000010d0 = 0;
    uStack_200 = 0x1179eb;
    _DAT_92000010c8 = uVar7;
    (*(code *)0x214c170)(param_1,_DAT_9200002260,"visible",&DAT_92000010a8,0,0);
  }
  if (uVar7 == 0) {
    return;
  }
  if (_DAT_9200002258 == 0) {
    return;
  }
  lVar15 = (long)(int)uVar23;
  local_98 = local_98 & 0xffffffffffffff00;
  local_f8 = local_f8 & 0xffffffffffffff00;
  if (uVar10 == 10) {
    pcVar11 = (&kAnims)[lVar15 * 7];
    cVar14 = *pcVar11;
    if (cVar14 == '\0') {
      puVar13 = &local_f8;
    }
    else {
      puVar13 = &local_f8;
      do {
        pcVar11 = pcVar11 + 1;
        *(char *)puVar13 = cVar14;
        puVar13 = (ulong *)((long)puVar13 + 1);
        cVar14 = *pcVar11;
      } while (cVar14 != '\0');
    }
    *(char *)puVar13 = '\0';
    if (uVar23 - 0x24 < 0xfffffffe) {
      uVar7 = 0;
      uVar10 = (uint)*(ushort *)(&DAT_0011f248 + lVar15 * 0x38);
      do {
        uVar19 = uVar7 + 1;
        local_1f8[uVar7] = (char)uVar10 + (char)(uVar10 / 10) * -10 | 0x30;
        if (uVar10 < 10) break;
        bVar24 = uVar7 < 10;
        uVar7 = uVar19;
        uVar10 = uVar10 / 10;
      } while (bVar24);
      pbVar1 = (byte *)&local_98;
      do {
        pbVar8 = pbVar1;
        lVar15 = uVar19 - 1;
        uVar19 = uVar19 - 1;
        *pbVar8 = local_1f8[lVar15];
        pbVar1 = pbVar8 + 1;
      } while (uVar19 != 0);
      pbVar1[0] = ' ';
      pbVar1[1] = 'f';
      pbVar1[2] = 'r';
      pbVar1[3] = 'a';
      pbVar1[4] = 'm';
      pbVar1[5] = 'e';
      pbVar1[6] = 's';
      pbVar1[7] = ' ';
      pbVar8[9] = ' ';
      pbVar8[10] = ' ';
      pbVar8[0xb] = '3';
      pbVar8[0xc] = '0';
      pbVar8[0xd] = ' ';
      pbVar8[0xe] = 'f';
      pbVar8[0xf] = 'p';
      pbVar8[0x10] = 's';
      pbVar8[0x11] = 0;
      goto LAB_00117ee9;
    }
    pcVar11 = "pulse";
    if (uVar23 == 0x22) {
      pcVar11 = "rotation";
    }
    cVar14 = *pcVar11;
    if (cVar14 == '\0') {
      pcVar12 = (char *)&local_98;
    }
    else {
      pcVar12 = (char *)&local_98;
      do {
        pcVar11 = pcVar11 + 1;
        *pcVar12 = cVar14;
        cVar14 = *pcVar11;
        pcVar12 = pcVar12 + 1;
      } while (cVar14 != '\0');
    }
  }
  else {
    if (uVar10 == 7) {
      if (g_blipSorted != 0) {
        uVar23 = (uint)(ushort)(&g_blipOrder)[lVar15];
      }
      lVar15 = (long)(int)uVar23 * 0x18;
      pcVar11 = *(char **)(gta6_blip_sprites + (long)(int)uVar23 * 0x18 + 0x10);
      if (pcVar11 == (char *)0x0) {
        uVar10 = *(uint *)(gta6_blip_sprites + lVar15);
        auVar3 = vpinsrb_avx(ZEXT416(0x30),0x78,1);
        uVar16 = (ulong)(uVar10 >> 0x18 & 0xf);
        uVar17 = (ulong)(uVar10 >> 0x14 & 0xf);
        uVar18 = (ulong)(uVar10 >> 0x10 & 0xf);
        uVar20 = (ulong)(uVar10 >> 0xc & 0xf);
        uVar21 = (ulong)(uVar10 >> 8 & 0xf);
        uVar19 = (ulong)(uVar10 >> 0x1c);
        uVar22 = (ulong)(uVar10 >> 4 & 0xf);
        uVar7 = (ulong)(uVar10 & 0xf);
        auVar3 = vpinsrb_avx(auVar3,(uint)(byte)"0123456789ABCDEF"[uVar19],2);
        local_f0 = "0123456789ABCDEF"[uVar22];
        auVar3 = vpinsrb_avx(auVar3,(uint)(byte)"0123456789ABCDEF"[uVar16],3);
        auVar3 = vpinsrb_avx(auVar3,(uint)(byte)"0123456789ABCDEF"[uVar17],4);
        auVar3 = vpinsrb_avx(auVar3,(uint)(byte)"0123456789ABCDEF"[uVar18],5);
        auVar3 = vpinsrb_avx(auVar3,(uint)(byte)"0123456789ABCDEF"[uVar20],6);
        auVar3 = vpinsrb_avx(auVar3,(uint)(byte)"0123456789ABCDEF"[uVar21],7);
        local_ef = "0123456789ABCDEF"[uVar7];
        local_f8 = auVar3._0_8_;
        local_ee = 0;
      }
      else {
        cVar14 = *pcVar11;
        if (cVar14 == '\0') {
          puVar13 = &local_f8;
        }
        else {
          puVar13 = &local_f8;
          do {
            pcVar11 = pcVar11 + 1;
            *(char *)puVar13 = cVar14;
            puVar13 = (ulong *)((long)puVar13 + 1);
            cVar14 = *pcVar11;
          } while (cVar14 != '\0');
        }
        uVar10 = *(uint *)(gta6_blip_sprites + lVar15);
        *(char *)puVar13 = '\0';
        uVar16 = (ulong)(uVar10 >> 0x18 & 0xf);
        uVar17 = (ulong)(uVar10 >> 0x14 & 0xf);
        uVar18 = (ulong)(uVar10 >> 0x10 & 0xf);
        uVar20 = (ulong)(uVar10 >> 0xc & 0xf);
        uVar21 = (ulong)(uVar10 >> 8 & 0xf);
        uVar22 = (ulong)(uVar10 >> 4 & 0xf);
        uVar7 = (ulong)(uVar10 & 0xf);
        uVar19 = (ulong)(uVar10 >> 0x1c);
      }
      uVar5 = _auStack_90;
      local_98 = CONCAT17("0123456789ABCDEF"[uVar17],
                          CONCAT16("0123456789ABCDEF"[uVar16],
                                   CONCAT15("0123456789ABCDEF"[uVar19],0x7830206469)));
      auStack_90[1] = "0123456789ABCDEF"[uVar20];
      auStack_90[0] = "0123456789ABCDEF"[uVar18];
      cStack_8e = "0123456789ABCDEF"[uVar21];
      cStack_8d = "0123456789ABCDEF"[uVar22];
      cStack_8c = "0123456789ABCDEF"[uVar7];
      _cStack_8a = SUB82(uVar5,6);
      cStack_8b = '\0';
      if (*(int *)(gta6_blip_sprites + lVar15 + 4) == 0) {
        local_98._0_1_ = ' ';
        local_98._1_1_ = ' ';
        local_98._2_1_ = '(';
        local_98._3_1_ = 'G';
        local_98._4_1_ = 'F';
        local_98._5_1_ = 'x';
        local_98._6_1_ = ' ';
        local_98._7_1_ = 'b';
        auStack_90[0] = 'l';
        auStack_90[1] = 'i';
        cStack_8e = 'p';
        cStack_8d = ',';
        cStack_8c = ' ';
        cStack_8b = 'n';
        cStack_8a = 'o';
        cStack_89 = ' ';
        local_88 = 0x2965727574786574;
        local_80 = 0;
      }
      goto LAB_00117ee9;
    }
    lVar15 = (lVar15 + (ulong)*(ushort *)(kImgDicts + (long)g_imgDict * 0x18 + 0x10)) * 0x10;
    pcVar11 = *(char **)(kImgTex + lVar15 + 8);
    cVar14 = *pcVar11;
    if (cVar14 == '\0') {
      puVar13 = &local_f8;
    }
    else {
      puVar13 = &local_f8;
      do {
        pcVar11 = pcVar11 + 1;
        *(char *)puVar13 = cVar14;
        puVar13 = (ulong *)((long)puVar13 + 1);
        cVar14 = *pcVar11;
      } while (cVar14 != '\0');
    }
    uVar2 = *(ushort *)(kImgTex + lVar15 + 4);
    *(char *)puVar13 = '\0';
    uVar7 = 0;
    uVar10 = (uint)uVar2;
    do {
      uVar19 = uVar7 + 1;
      local_1f8[uVar7] = (char)uVar10 + (char)(uVar10 / 10) * -10 | 0x30;
      if (uVar10 < 10) break;
      bVar24 = uVar7 < 10;
      uVar7 = uVar19;
      uVar10 = uVar10 / 10;
    } while (bVar24);
    pcVar12 = (char *)((long)&local_98 + 4);
    do {
      pcVar11 = pcVar12;
      lVar4 = uVar19 - 1;
      uVar19 = uVar19 - 1;
      pcVar11[-4] = local_1f8[lVar4];
      pcVar12 = pcVar11 + 1;
    } while (uVar19 != 0);
    uVar2 = *(ushort *)(kImgTex + lVar15 + 6);
    pcVar11[-3] = 'x';
    pcVar11[-2] = '\0';
    uVar7 = 0;
    uVar10 = (uint)uVar2;
    do {
      uVar19 = uVar7 + 1;
      local_1f8[uVar7] = (char)uVar10 + (char)(uVar10 / 10) * -10 | 0x30;
      if (uVar10 < 10) break;
      bVar24 = uVar7 < 10;
      uVar7 = uVar19;
      uVar10 = uVar10 / 10;
    } while (bVar24);
    do {
      pcVar11 = pcVar12;
      lVar15 = uVar19 - 1;
      uVar19 = uVar19 - 1;
      pcVar11[-3] = local_1f8[lVar15];
      pcVar12 = pcVar11 + 1;
    } while (uVar19 != 0);
    pcVar9 = *(char **)(kImgDicts + (long)g_imgDict * 0x18 + 8);
    builtin_strncpy(pcVar11 + -2,"   ",4);
    cVar14 = *pcVar9;
    while (cVar14 != '\0') {
      pcVar9 = pcVar9 + 1;
      *pcVar12 = cVar14;
      pcVar12 = pcVar12 + 1;
      cVar14 = *pcVar9;
    }
  }
  *pcVar12 = '\0';
LAB_00117ee9:
  uStack_200 = 0x117f25;
  rect(0x40a0dc0000000000,0x4076f00000000000,0x4082b00000000000,0x4050000000000000,
       0x3ff0000000000000,param_1,0x9200002180,0x2ec4);
  uStack_200 = 0x117f5d;
  rect(0x40a0dc0000000000,0x407af00000000000,0x4082b00000000000,0x4082b00000000000,
       0x3fee666666666666,param_1,0x92000021e0,0xa0a0a);
  uStack_200 = 0x117f99;
  rect(0x40a0dc0000000000,0x4090140000000000,0x4082b00000000000,0x4052c00000000000,
       0x3ff0000000000000,param_1,0x9200002210,0x2ec4);
  uStack_200 = 0x117fc4;
  html_c(local_1f8,"center",DAT_001cc0a4,0x27,&local_f8);
  uStack_200 = 0x117ff6;
  center_text(0x40a0dc0000000000,0x4082b00000000000,0x4076f00000000000,0x4050000000000000,param_1,
              0x92000021b0,local_1f8);
  uStack_200 = 0x118013;
  html_c(local_1f8,"center",DAT_001cc0a0,0x27,&local_98);
  uStack_200 = 0x118048;
  center_text(0x40a0dc0000000000,0x4082b00000000000,0x4090140000000000,0x4052c00000000000,param_1,
              0x9200002240,local_1f8);
  return;
}


// ==== draw_row @ 0x18060 (size 3470)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void draw_row(undefined8 param_1,uint param_2,int param_3)

{
  double dVar1;
  undefined3 uVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  byte *pbVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  char *pcVar14;
  char cVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  ulong uVar19;
  undefined4 *puVar20;
  byte *pbVar21;
  uint uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  int iVar26;
  ulong uVar27;
  long lVar28;
  byte bVar29;
  bool bVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [32];
  undefined1 auVar33 [16];
  undefined1 auVar34 [32];
  undefined1 local_318 [192];
  undefined1 local_258 [320];
  undefined1 local_118 [4];
  undefined2 uStack_114;
  ulong local_b8;
  ulong local_b0;
  byte local_a8;
  char local_a7;
  byte local_a5;
  undefined8 local_a0;
  uint *local_98;
  int local_90;
  int local_8c;
  long local_80;
  char *local_78;
  int local_6c;
  double local_68;
  byte abStack_5d [13];
  double local_50;
  double local_48;
  double local_40;
  undefined8 local_38;
  
  uVar3 = g_page;
  if (0x11 < param_2) {
    return;
  }
  uVar27 = (ulong)param_2;
  local_50 = (double)CONCAT44(local_50._4_4_,param_2);
  iVar26 = g_first + param_2;
  local_38 = param_1;
  if (param_3 == 0) {
LAB_0011815c:
    local_118 = (undefined1  [4])((uint)local_118 & 0xffffff00);
  }
  else {
    iVar5 = page_items(g_page);
    iVar6 = 0x12;
    if (iVar5 < 0x12) {
      iVar6 = iVar5;
    }
    if (iVar6 <= (int)param_2) goto LAB_0011815c;
    iVar6 = get_item(uVar3,iVar26,&local_a8,local_318);
    local_118 = (undefined1  [4])((uint)local_118 & 0xffffff00);
    if (iVar6 != 0) {
      local_40 = (double)(int)param_2 * 64.0 + 604.0;
      lVar28 = uVar27 * 0x30 + 0x9200001168;
      if (local_a8 == 6) {
        html_c(local_258,"center",DAT_001cc0a4,0x25,local_a0);
        uVar18 = 0x40a5e80000000000;
        uVar17 = 0x4089280000000000;
      }
      else {
        html_c(local_258,&DAT_0015014e,DAT_001cc0a4,0x27,local_a0);
        uVar18 = 0x40a60c0000000000;
        uVar17 = 0x4088080000000000;
      }
      center_text(uVar18,uVar17,local_40,0x4050000000000000,local_38,lVar28,local_258);
      uVar7 = (uint)CONCAT71((int7)((ulong)lVar28 >> 8),1);
      uVar2 = local_118._1_3_;
      local_118 = (undefined1  [4])((uint)local_118 & 0xffffff00);
      switch(local_a8) {
      case 1:
        if (local_98 != (uint *)0x0) {
          if (local_a7 == '\x02') {
            uVar8 = *local_98 - 7;
            if ((uVar8 < 0x18 & (byte)(0xffdfe1 >> (uVar8 & 0x1f))) != 0) {
              pcVar9 = (&PTR_s_gta_art_deco_gamer_condensed_bol_0012f5b0)[uVar8];
              cVar15 = *pcVar9;
              if (cVar15 == '\0') goto LAB_00118911;
              pcVar14 = local_118;
              do {
                pcVar9 = pcVar9 + 1;
                *pcVar14 = cVar15;
                pcVar14 = pcVar14 + 1;
                cVar15 = *pcVar9;
              } while (cVar15 != '\0');
              goto LAB_00118918;
            }
            local_118 = (undefined1  [4])0x6e6f6624;
            uStack_114 = 0x74;
            pbVar10 = (byte *)((long)&uStack_114 + 1);
            uVar24 = 0;
            uVar8 = *local_98;
            do {
              uVar23 = uVar24 + 1;
              abStack_5d[uVar24 + 1] = (char)uVar8 + (char)((int)uVar8 / 10) * -10 + 0x30;
              if (0xffffffec < uVar8 - 10) break;
              bVar30 = uVar24 < 10;
              uVar24 = uVar23;
              uVar8 = (int)uVar8 / 10;
            } while (bVar30);
            do {
              pbVar21 = abStack_5d + uVar23;
              uVar23 = uVar23 - 1;
              *pbVar10 = *pbVar21;
              pbVar10 = pbVar10 + 1;
            } while (uVar23 != 0);
          }
          else {
            uVar24 = 0;
            uVar8 = *local_98;
            do {
              uVar23 = uVar24 + 1;
              abStack_5d[uVar24 + 1] = (char)uVar8 + (char)((int)uVar8 / 10) * -10 + 0x30;
              if (0xffffffec < uVar8 - 10) break;
              bVar30 = uVar24 < 10;
              uVar24 = uVar23;
              uVar8 = (int)uVar8 / 10;
            } while (bVar30);
            pbVar10 = local_118;
            do {
              pbVar21 = abStack_5d + uVar23;
              uVar23 = uVar23 - 1;
              *pbVar10 = *pbVar21;
              pbVar10 = pbVar10 + 1;
            } while (uVar23 != 0);
          }
          goto LAB_00118ba3;
        }
        break;
      default:
        goto switchD_001185d6_caseD_2;
      case 3:
        uVar8 = *local_98;
        if ((int)uVar8 < 0) {
          puVar20 = (undefined4 *)((long)local_118 + 1);
          uVar8 = -uVar8;
          local_118._1_3_ = uVar2;
          local_118[0] = 0x2d;
        }
        else {
          puVar20 = (undefined4 *)local_118;
        }
        if (local_a5 == 0) {
          uVar24 = 1;
        }
        else {
          if (local_a5 < 4) {
            uVar24 = 1;
            uVar12 = 0;
          }
          else {
            uVar22 = (uint)local_a5;
            if (local_a5 < 0x20) {
              uVar16 = 1;
              uVar13 = 0;
            }
            else {
              auVar32._8_4_ = 1;
              auVar32._0_8_ = 0x100000001;
              auVar32._12_4_ = 1;
              auVar32._16_4_ = 1;
              auVar32._20_4_ = 1;
              auVar32._24_4_ = 1;
              auVar32._28_4_ = 1;
              auVar34._8_4_ = 10000;
              auVar34._0_8_ = 0x271000002710;
              auVar34._12_4_ = 10000;
              auVar34._16_4_ = 10000;
              auVar34._20_4_ = 10000;
              auVar34._24_4_ = 10000;
              auVar34._28_4_ = 10000;
              uVar12 = uVar22 & 0xffffffe0;
              uVar16 = uVar12;
              do {
                auVar32 = vpmulld_avx2(auVar32,auVar34);
                uVar16 = uVar16 - 0x20;
              } while (uVar16 != 0);
              auVar31 = vpmulld_avx(auVar32._0_16_,auVar32._16_16_);
              auVar33 = vpshufd_avx(auVar31,0xee);
              auVar31 = vpmulld_avx(auVar31,auVar33);
              auVar33 = vpshufd_avx(auVar31,0x55);
              auVar31 = vpmulld_avx(auVar31,auVar33);
              uVar16 = auVar31._0_4_;
              uVar24 = (ulong)uVar16;
              if (uVar12 == uVar22) goto LAB_00118c5b;
              uVar13 = uVar12;
              if ((local_a5 & 0x1c) == 0) goto LAB_00118c46;
            }
            auVar33._8_4_ = 10;
            auVar33._0_8_ = 0xa0000000a;
            auVar33._12_4_ = 10;
            uVar12 = uVar22 & 0xfffffffc;
            iVar26 = uVar13 - uVar12;
            auVar31._4_4_ = uVar16;
            auVar31._0_4_ = uVar16;
            auVar31._8_4_ = uVar16;
            auVar31._12_4_ = uVar16;
            do {
              auVar31 = vpmulld_avx(auVar31,auVar33);
              iVar26 = iVar26 + 4;
            } while (iVar26 != 0);
            auVar33 = vpshufd_avx(auVar31,0xee);
            auVar31 = vpmulld_avx(auVar31,auVar33);
            auVar33 = vpshufd_avx(auVar31,0x55);
            auVar31 = vpmulld_avx(auVar31,auVar33);
            uVar24 = (ulong)auVar31._0_4_;
            if (uVar12 == uVar22) goto LAB_00118c5b;
          }
LAB_00118c46:
          iVar26 = local_a5 - uVar12;
          do {
            iVar26 = iVar26 + -1;
            uVar24 = (ulong)(uint)((int)uVar24 * 10);
          } while (iVar26 != 0);
        }
LAB_00118c5b:
        uVar23 = (ulong)uVar8 % uVar24;
        uVar11 = uVar8 / uVar24;
        uVar19 = 0;
        do {
          uVar25 = uVar19 + 1;
          abStack_5d[uVar19 + 1] = (char)uVar11 + (char)(uVar11 / 10) * -10 | 0x30;
          if ((uint)uVar11 < 10) break;
          bVar30 = uVar19 < 10;
          uVar11 = uVar11 / 10;
          uVar19 = uVar25;
        } while (bVar30);
        pbVar10 = (byte *)((long)puVar20 + 1);
        do {
          pbVar21 = pbVar10;
          pbVar10 = abStack_5d + uVar25;
          uVar25 = uVar25 - 1;
          pbVar21[-1] = *pbVar10;
          pbVar10 = pbVar21 + 1;
        } while (uVar25 != 0);
        *pbVar21 = 0;
        if (local_a5 != 0) {
          *pbVar21 = 0x2e;
          if (9 < (uint)uVar24) {
            do {
              uVar8 = (uint)uVar24;
              uVar24 = uVar24 / 10;
              uVar11 = uVar23 / uVar24;
              *pbVar10 = (char)uVar11 + (char)(uVar11 / 10) * -10 | 0x30;
              pbVar10 = pbVar10 + 1;
            } while (99 < uVar8);
          }
          *pbVar10 = 0;
        }
        break;
      case 4:
        pcVar14 = *(char **)(local_80 + (long)(int)*local_98 * 8);
        cVar15 = *pcVar14;
        if (cVar15 == '\0') {
          pcVar9 = local_118;
        }
        else {
          pcVar9 = local_118;
          do {
            pcVar14 = pcVar14 + 1;
            *pcVar9 = cVar15;
            pcVar9 = pcVar9 + 1;
            cVar15 = *pcVar14;
          } while (cVar15 != '\0');
        }
        puVar4 = local_98;
        builtin_strncpy(pcVar9,"   ",4);
        uVar24 = 0;
        iVar6 = *puVar4 + 1;
        do {
          uVar23 = uVar24 + 1;
          abStack_5d[uVar24 + 1] = (char)iVar6 + (char)(iVar6 / 10) * -10 + 0x30;
          if (0xffffffec < iVar6 - 10U) break;
          bVar30 = uVar24 < 10;
          uVar24 = uVar23;
          iVar6 = iVar6 / 10;
        } while (bVar30);
        pcVar14 = pcVar9 + 0x11;
        do {
          pcVar9 = pcVar14;
          pbVar10 = abStack_5d + uVar23;
          uVar23 = uVar23 - 1;
          pcVar9[-0xe] = *pbVar10;
          pcVar14 = pcVar9 + 1;
        } while (uVar23 != 0);
        builtin_strncpy(pcVar9 + -0xd," <font color=\"",0xf);
        pcVar9 = "#737373";
        if (iVar26 == g_sel) {
          pcVar9 = "#8090E0";
        }
        cVar15 = *pcVar9;
        while (cVar15 != '\0') {
          pcVar9 = pcVar9 + 1;
          *pcVar14 = cVar15;
          pcVar14 = pcVar14 + 1;
          cVar15 = *pcVar9;
        }
        builtin_strncpy(pcVar14,"\">/</font> ",0xc);
        pbVar10 = (byte *)(pcVar14 + 0xb);
        uVar24 = 0;
        iVar26 = local_8c + 1;
        do {
          uVar23 = uVar24 + 1;
          abStack_5d[uVar24 + 1] = (char)iVar26 + (char)(iVar26 / 10) * -10 + 0x30;
          if (0xffffffec < iVar26 - 10U) break;
          bVar30 = uVar24 < 10;
          uVar24 = uVar23;
          iVar26 = iVar26 / 10;
        } while (bVar30);
        do {
          pbVar21 = abStack_5d + uVar23;
          uVar23 = uVar23 - 1;
          *pbVar10 = *pbVar21;
          pbVar10 = pbVar10 + 1;
        } while (uVar23 != 0);
LAB_00118ba3:
        *pbVar10 = 0;
        break;
      case 5:
        cVar15 = *local_78;
        if (cVar15 == '\0') {
LAB_00118911:
          pcVar14 = local_118;
        }
        else {
          pcVar14 = local_118;
          pcVar9 = local_78;
          do {
            pcVar9 = pcVar9 + 1;
            *pcVar14 = cVar15;
            pcVar14 = pcVar14 + 1;
            cVar15 = *pcVar9;
          } while (cVar15 != '\0');
        }
LAB_00118918:
        *pcVar14 = '\0';
      }
      if (local_118[0] != 0) {
        bVar29 = local_a8 - 1;
        if (bVar29 < 4) {
          pcVar14 = &DAT_001bb010 + *(int *)(&DAT_001bb010 + (ulong)bVar29 * 4);
          local_48 = *(double *)(&DAT_0012f860 + (ulong)bVar29 * 8);
          local_40 = *(double *)(&DAT_0012f7c0 + (ulong)bVar29 * 8);
        }
        else {
          pcVar14 = "right";
          local_40 = 2822.0;
          local_48 = 3591.0;
        }
        html_c(local_258,pcVar14,DAT_001cc0a4,0x27,local_118);
        center_text(local_40,local_48 - local_40,(double)(int)param_2 * 64.0 + 604.0,local_38,
                    uVar27 * 0x30 + 0x9200001620,local_258);
      }
      goto switchD_001185d6_caseD_2;
    }
  }
  uVar7 = 0;
switchD_001185d6_caseD_2:
  uVar18 = local_38;
  local_40 = (double)CONCAT44(local_40._4_4_,uVar7);
  _DAT_92000010c8 = (ulong)(uVar7 & 0xff);
  _DAT_92000010a8 = 0xffffffffffffffff;
  _DAT_92000010b0 = 0xffffffffffffffff;
  _DAT_92000010b8 = 0;
  _DAT_92000010c0 = 2;
  _DAT_92000010d0 = 0;
  (*(code *)0x214c170)
            (local_38,*(undefined8 *)(uVar27 * 0x30 + 0x9200001188),"visible",&DAT_92000010a8,0,0);
  _DAT_92000010c8 = (ulong)((byte)uVar7 & local_118[0] != 0);
  _DAT_92000010a8 = 0xffffffffffffffff;
  _DAT_92000010b0 = 0xffffffffffffffff;
  _DAT_92000010b8 = 0;
  _DAT_92000010c0 = 2;
  _DAT_92000010d0 = 0;
  (*(code *)0x214c170)
            (uVar18,*(undefined8 *)(uVar27 * 0x30 + 0x9200001640),"visible",&DAT_92000010a8,0,0);
  uVar18 = local_38;
  iVar26 = g_sel;
  uVar7 = (uint)(char)(&DAT_9200001d40)[uVar27];
  if (uVar7 < 10) {
    dVar1 = (double)local_50._0_4_ * 64.0 + 604.0 + 32.0;
    if ((local_a8 == 2 & SUB81(local_40,0)) == 1) {
      local_50 = dVar1 + -17.5;
      uVar27 = (ulong)uVar7;
      rect(0x40abc80000000000,local_50,0x4041800000000000,0x4041800000000000,0x3ff0000000000000,
           local_38,uVar27 * 0x30 + 0x9200001980,0x4a4a52);
      rect(0x40abd60000000000,local_50 + 7.0,0x4035000000000000,0x4035000000000000,
           0x3ff0000000000000,uVar18,uVar27 * 0x30 + 0x9200001b60,0xffffff);
      bVar30 = *local_98 != 0;
    }
    else if ((SUB81(local_40,0) & local_a8 == 3) == 0) {
      uVar27 = (ulong)uVar7;
      bVar30 = false;
    }
    else {
      local_b0 = (ulong)uVar7;
      lVar28 = local_b0 * 0x30;
      uVar7 = (uint)dVar1;
      local_b8 = (ulong)uVar7;
      local_68 = (double)CONCAT44(local_68._4_4_,uVar7 - 9);
      iVar6 = local_50._0_4_ + g_first;
      local_48 = (double)(ulong)(uint)(int)(((double)(int)(*local_98 - local_90) /
                                            (double)(local_8c - local_90)) * 270.0 + 0.5);
      rect(0x40a8ea0000000000,(double)(int)(uVar7 - 0xc),0x4071400000000000,0x4038000000000000,
           0x3ff0000000000000,local_38,lVar28 + 0x9200001980,0x20202c);
      local_68 = (double)local_68._0_4_;
      local_50 = (double)CONCAT44(local_50._4_4_,iVar6);
      local_6c = iVar26;
      uVar17 = 0x5267aa;
      if (iVar6 == iVar26) {
        uVar17 = 0xededf0;
      }
      rect(0x40a8f00000000000,local_68,0x4070e00000000000,0x4032000000000000,0x3ff0000000000000,
           uVar18,lVar28 + 0x9200001b60,uVar17);
      if ((0 < local_48._0_4_) && (*(int *)(&DAT_92000022b8 + lVar28) != 0)) {
        uVar18 = 0x2ec4;
        if (local_50._0_4_ == local_6c) {
          uVar18 = 0x1d7f;
        }
        rect(0x40a8f00000000000,local_68,(double)local_48._0_4_,0x4032000000000000,
             0x3ff0000000000000,local_38,lVar28 + 0x92000022a0,uVar18);
      }
      uVar27 = local_b0;
      bVar30 = true;
      uVar18 = local_38;
      if ((*(int *)(&DAT_9200002498 + lVar28) != 0) && (*(int *)(&DAT_9200002678 + lVar28) != 0)) {
        local_68 = (double)(lVar28 + 0x9200002660);
        iVar26 = SUB84(local_48,0);
        iVar6 = (int)local_b8;
        rect((double)(iVar26 + 0xc72),(double)(iVar6 + -0x10),0x4028000000000000,0x4040000000000000,
             0x3ff0000000000000,local_38,lVar28 + 0x9200002480,0);
        uVar18 = local_38;
        uVar17 = 0x2ec4;
        if (local_50._0_4_ == local_6c) {
          uVar17 = 0x1d7f;
        }
        rect((double)(iVar26 + 0xc75),(double)(iVar6 + -0xd),0x4018000000000000,0x403a000000000000,
             0x3ff0000000000000,local_38,local_68,uVar17);
      }
    }
    lVar28 = uVar27 * 0x30;
    bVar29 = SUB81(local_40,0);
    _DAT_92000010c8 = (ulong)(local_a8 == 3 & bVar29);
    _DAT_92000010a8 = 0xffffffffffffffff;
    _DAT_92000010b0 = 0xffffffffffffffff;
    _DAT_92000010b8 = 0;
    _DAT_92000010c0 = 2;
    _DAT_92000010d0 = 0;
    (*(code *)0x214c170)
              (uVar18,*(undefined8 *)(lVar28 + 0x92000019a0),"visible",&DAT_92000010a8,0,0);
    bVar29 = bVar30 & bVar29;
    _DAT_92000010c8 = (ulong)bVar29;
    _DAT_92000010a8 = 0xffffffffffffffff;
    _DAT_92000010b0 = 0xffffffffffffffff;
    _DAT_92000010b8 = 0;
    _DAT_92000010c0 = 2;
    _DAT_92000010d0 = 0;
    (*(code *)0x214c170)
              (uVar18,*(undefined8 *)(lVar28 + 0x9200001b80),"visible",&DAT_92000010a8,0,0);
    if (*(int *)(&DAT_92000022b8 + lVar28) != 0) {
      if (bVar29 == 0) {
        _DAT_92000010c8 = 0;
      }
      else {
        _DAT_92000010c8 = (ulong)(local_90 < (int)*local_98);
      }
      _DAT_92000010a8 = 0xffffffffffffffff;
      _DAT_92000010b0 = 0xffffffffffffffff;
      _DAT_92000010b8 = 0;
      _DAT_92000010c0 = 2;
      _DAT_92000010d0 = 0;
      (*(code *)0x214c170)
                (local_38,*(undefined8 *)(lVar28 + 0x92000022c0),"visible",&DAT_92000010a8,0,0);
    }
    uVar18 = local_38;
    if ((*(int *)(&DAT_9200002498 + lVar28) != 0) && (*(int *)(&DAT_9200002678 + lVar28) != 0)) {
      bVar29 = SUB81(local_40,0);
      _DAT_92000010c8 = (ulong)(local_a8 == 3 & bVar29);
      _DAT_92000010a8 = 0xffffffffffffffff;
      _DAT_92000010b0 = 0xffffffffffffffff;
      _DAT_92000010b8 = 0;
      _DAT_92000010c0 = 2;
      _DAT_92000010d0 = 0;
      (*(code *)0x214c170)
                (local_38,*(undefined8 *)(lVar28 + 0x92000024a0),"visible",&DAT_92000010a8,0,0);
      _DAT_92000010c8 = (ulong)(local_a8 == 3 & bVar29);
      _DAT_92000010a8 = 0xffffffffffffffff;
      _DAT_92000010b0 = 0xffffffffffffffff;
      _DAT_92000010b8 = 0;
      _DAT_92000010c0 = 2;
      _DAT_92000010d0 = 0;
      (*(code *)0x214c170)
                (uVar18,*(undefined8 *)(lVar28 + 0x9200002680),"visible",&DAT_92000010a8,0,0);
    }
  }
  return;
}


// ==== icons_layout @ 0x18df0 (size 1134)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void icons_layout(undefined8 param_1,int param_2)

{
  double dVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  undefined8 uVar11;
  double dVar12;
  undefined8 uVar13;
  undefined1 local_1a8 [200];
  char local_e0 [8];
  long local_d8;
  int *local_d0;
  undefined1 local_a8 [32];
  undefined1 local_88 [29];
  undefined3 uStack_6b;
  undefined4 uStack_68;
  undefined1 uStack_64;
  long local_60;
  double local_58;
  double local_50;
  ulong local_48;
  undefined1 *local_40;
  undefined8 local_38;
  
  iVar3 = g_first;
  iVar2 = g_page;
  if ((_DAT_9200000800 != (long *)0x0) && (*_DAT_9200000800 == 0x314e4f4349584647)) {
    local_38 = param_1;
    iVar4 = page_items(g_page);
    uVar11 = local_38;
    iVar7 = 0x12;
    if (iVar4 < 0x12) {
      iVar7 = iVar4;
    }
    local_88 = ZEXT1229(ZEXT812(0));
    local_a8 = ZEXT1232(ZEXT812(0));
    uStack_6b = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    if (param_2 != 0) {
      icon_put(local_38,0x43,1);
      uStack_68 = CONCAT13(1,(undefined3)uStack_68);
      icon_put(0x40a97e0000000000,0x4076f00000000000,0x4075a00000000000,0x4065a00000000000,uVar11,
               0x44,1);
      uStack_64 = 1;
      if (0 < iVar4) {
        iVar4 = 0;
        local_48 = 0;
        local_40 = (undefined1 *)0x0;
        do {
          iVar5 = get_item(iVar2,iVar4 + iVar3,local_e0,local_1a8);
          if (iVar5 != 0) {
            dVar1 = (double)local_40 * 64.0 + 604.0 + 32.0;
            if (local_e0[0] == '\x01') {
              uVar11 = 0x40abe00000000000;
              uVar13 = 0x4037000000000000;
              uVar10 = iVar4 + 0x24;
LAB_0011900d:
              icon_put(uVar11,dVar1 + -23.0,uVar13,0x4047000000000000,local_38,uVar10,1);
              if ((int)uVar10 < 0) goto LAB_00118f20;
            }
            else {
              if (local_e0[0] == '\x02') {
                uVar13 = 0x4047000000000000;
                uVar11 = 0x40abb20000000000;
                iVar5 = 0;
                if (*local_d0 != 0) {
                  iVar5 = 0x12;
                }
                uVar10 = iVar5 + iVar4;
                goto LAB_0011900d;
              }
              if ((iVar2 != 2) || (iVar4 + iVar3 != (&g_font)[g_fontTarget])) {
                if ((int)local_48 < 6 && local_e0[0] == '\x06') {
                  plVar6 = &g_sepLbl;
                  lVar8 = 0;
                  while (*plVar6 != 0) {
                    if (*plVar6 == local_d8) {
                      if (0.0 <= *(float *)(g_sepW + lVar8)) {
                        local_60 = (long)(int)local_48;
                        iVar5 = (int)local_48 * 2;
                        dVar12 = (double)(*(float *)(g_sepW + lVar8) * 0.5);
                        local_58 = dVar12 + 3206.5 + 21.0;
                        local_50 = dVar1 + -1.0;
                        icon_put(0x40a60c0000000000,local_50,(3206.5 - dVar12) + -21.0 + -2822.0,
                                 0x4000000000000000,local_38,local_60 * 2 + 0x37,1);
                        icon_put(0x40ac0e0000000000,local_50,-(3591.0 - local_58),0x4000000000000000
                                 ,local_38,iVar5 + 0x38,1);
                        *(undefined2 *)(local_88 + local_60 * 2 + 0x17) = 0x101;
                      }
                      break;
                    }
                    lVar8 = lVar8 + 4;
                    plVar6 = plVar6 + 1;
                    if (lVar8 == 0xc0) break;
                  }
                  local_48 = (ulong)((int)local_48 + 1);
                }
                goto LAB_00118f20;
              }
              uVar10 = 0x36;
              icon_put(0x40abc46666666666,dVar1 + -18.400000000000002,0x4042666666666667,
                       0x4042666666666667,local_38,0x36,1);
            }
            local_a8[uVar10] = 1;
          }
LAB_00118f20:
          iVar4 = iVar4 + 1;
          local_40 = (undefined1 *)((double)local_40 + 1.0);
        } while (iVar4 != iVar7);
      }
    }
    lVar8 = -0xcf0;
    lVar9 = 0;
    local_40 = &DAT_92000010a8;
    do {
      plVar6 = _DAT_9200000800;
      if (((local_a8[lVar9] == '\0') && (*(int *)((long)_DAT_9200000800 + lVar8 + 0x1138) != 0)) &&
         (*(char *)((long)_DAT_9200000800 + lVar9 + 0x1165) != '\0')) {
        _DAT_92000010a8 = 0xffffffffffffffff;
        _DAT_92000010b0 = 0xffffffffffffffff;
        _DAT_92000010b8 = 0;
        _DAT_92000010c0 = 2;
        _DAT_92000010c8 = ZEXT812(0);
        register0x0000120c = 0;
        (*(code *)0x214c170)
                  (local_38,*(undefined8 *)((long)_DAT_9200000800 + lVar8 + 0x1140),"visible",
                   local_40,0,0);
        *(undefined1 *)((long)plVar6 + lVar9 + 0x1165) = 0;
      }
      lVar9 = lVar9 + 1;
      lVar8 = lVar8 + 0x30;
    } while (lVar8 != 0);
  }
  return;
}


// ==== pm_layout @ 0x19280 (size 698)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pm_layout(undefined8 param_1,int param_2)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  undefined1 local_188 [200];
  char local_c0 [56];
  undefined1 local_88 [32];
  undefined4 local_68;
  ulong local_60;
  double local_58;
  long *local_50;
  char local_48 [12];
  undefined4 local_3c;
  undefined8 local_38;
  
  lVar7 = _DAT_9200000800;
  if (_DAT_9200000800 != 0) {
    plVar8 = (long *)(_DAT_9200000800 + 0x8000);
    if ((plVar8 != (long *)0x0) && (*plVar8 == 0x314c5254434d5047)) {
      local_60 = (ulong)g_first;
      local_3c = g_page;
      local_38 = param_1;
      uVar2 = page_items();
      local_68 = 0;
      local_48[8] = '\0';
      local_48[9] = '\0';
      local_48[0] = '\0';
      local_48[1] = '\0';
      local_48[2] = '\0';
      local_48[3] = '\0';
      local_48[4] = '\0';
      local_48[5] = '\0';
      local_48[6] = '\0';
      local_48[7] = '\0';
      local_88 = ZEXT1632(ZEXT816(0));
      if (0 < (int)uVar2 && param_2 != 0) {
        lVar6 = lVar7 + 0x8190;
        lVar7 = lVar7 + 0x8a5e;
        uVar4 = 0x12;
        if (uVar2 < 0x12) {
          uVar4 = (ulong)uVar2;
        }
        uVar9 = 0;
        local_50 = plVar8;
        do {
          iVar3 = get_item(local_3c,(int)local_60 + (int)uVar9,local_c0,local_188);
          uVar1 = local_38;
          if ((iVar3 != 0) && (local_c0[0] == '\x04')) {
            local_58 = (double)(int)uVar9 * 64.0 + 604.0 + 32.0 + -22.128;
            pm_put(0x40abb4be76c8b439,local_58,0x3fe620c49ba5e354,0x3fe620c49ba5e354,local_38,
                   lVar6 + 0x30,lVar7 + 1,1);
            plVar8 = local_50;
            pm_put(0x40ab6fc000000000,local_58,0xbfe620c49ba5e354,0x3fe620c49ba5e354,uVar1,lVar6,
                   lVar7,1);
            *(undefined2 *)(local_88 + uVar9 * 2) = 0x101;
          }
          uVar9 = uVar9 + 1;
          lVar6 = lVar6 + 0x60;
          lVar7 = lVar7 + 2;
        } while (uVar9 < uVar4);
      }
      plVar5 = plVar8 + 0x36;
      lVar7 = 0;
      do {
        if (((local_88[lVar7] == '\0') && ((int)plVar5[-1] != 0)) &&
           (*(char *)((long)plVar8 + lVar7 + 0xa5e) != '\0')) {
          _DAT_92000010a8 = 0xffffffffffffffff;
          _DAT_92000010b0 = 0xffffffffffffffff;
          _DAT_92000010b8 = 0;
          _DAT_92000010c0 = 2;
          _DAT_92000010c8 = 0;
          _DAT_92000010d0 = 0;
          (*(code *)0x214c170)(local_38,*plVar5,"visible",&DAT_92000010a8,0,0);
          *(undefined1 *)((long)plVar8 + lVar7 + 0xa5e) = 0;
        }
        lVar7 = lVar7 + 1;
        plVar5 = plVar5 + 6;
      } while (lVar7 != 0x24);
      plVar5 = plVar8 + 0x10e;
      lVar7 = 0;
      do {
        if (((local_48[lVar7] == '\0') && ((int)plVar5[-1] != 0)) &&
           (*(char *)((long)plVar8 + lVar7 + 0xa82) != '\0')) {
          _DAT_92000010a8 = 0xffffffffffffffff;
          _DAT_92000010b0 = 0xffffffffffffffff;
          _DAT_92000010b8 = 0;
          _DAT_92000010c0 = 2;
          _DAT_92000010c8 = 0;
          _DAT_92000010d0 = 0;
          (*(code *)0x214c170)(local_38,*plVar5,"visible",&DAT_92000010a8,0,0);
          *(undefined1 *)((long)plVar8 + lVar7 + 0xa82) = 0;
        }
        lVar7 = lVar7 + 1;
        plVar5 = plVar5 + 6;
      } while (lVar7 != 10);
    }
  }
  return;
}


// ==== rect @ 0x19550 (size 543)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rect(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
         undefined8 param_5,undefined8 param_6,long param_7,int param_8)

{
  _DAT_92000010a8 = 0xffffffffffffffff;
  _DAT_92000010b0 = 0xffffffffffffffff;
  _DAT_92000010b8 = 0;
  _DAT_92000010c0 = 5;
  _DAT_92000010d0 = 0;
  _DAT_92000010c8 = (undefined *)param_1;
  (*(code *)0x214c170)(param_6,*(undefined8 *)(param_7 + 0x20),&DAT_0014f258,&DAT_92000010a8,0,0);
  _DAT_92000010a8 = 0xffffffffffffffff;
  _DAT_92000010b0 = 0xffffffffffffffff;
  _DAT_92000010b8 = 0;
  _DAT_92000010c0 = 5;
  _DAT_92000010d0 = 0;
  _DAT_92000010c8 = (undefined *)param_2;
  (*(code *)0x214c170)(param_6,*(undefined8 *)(param_7 + 0x20),&DAT_00153b91,&DAT_92000010a8,0,0);
  _DAT_92000010a8 = 0xffffffffffffffff;
  _DAT_92000010b0 = 0xffffffffffffffff;
  _DAT_92000010b8 = 0;
  _DAT_92000010c0 = 5;
  _DAT_92000010d0 = 0;
  _DAT_92000010c8 = (undefined *)param_3;
  (*(code *)0x214c170)(param_6,*(undefined8 *)(param_7 + 0x20),"width",&DAT_92000010a8,0,0);
  _DAT_92000010a8 = 0xffffffffffffffff;
  _DAT_92000010b0 = 0xffffffffffffffff;
  _DAT_92000010b8 = 0;
  _DAT_92000010c0 = 5;
  _DAT_92000010d0 = 0;
  _DAT_92000010c8 = (undefined *)param_4;
  (*(code *)0x214c170)(param_6,*(undefined8 *)(param_7 + 0x20),"height",&DAT_92000010a8,0,0);
  _DAT_92000010a8 = 0xffffffffffffffff;
  _DAT_92000010b0 = 0xffffffffffffffff;
  _DAT_92000010b8 = 0;
  _DAT_92000010c0 = 2;
  _DAT_92000010d0 = 0;
  _DAT_92000010c8 = (undefined *)0x1;
  (*(code *)0x214c170)(param_6,*(undefined8 *)(param_7 + 0x20),"background",&DAT_92000010a8,0,0);
  _DAT_92000010c8 = (undefined *)(double)param_8;
  _DAT_92000010a8 = 0xffffffffffffffff;
  _DAT_92000010b0 = 0xffffffffffffffff;
  _DAT_92000010b8 = 0;
  _DAT_92000010c0 = 5;
  _DAT_92000010d0 = 0;
  (*(code *)0x214c170)
            (param_6,*(undefined8 *)(param_7 + 0x20),"backgroundColor",&DAT_92000010a8,0,0);
  _DAT_92000010a8 = 0xffffffffffffffff;
  _DAT_92000010b0 = 0xffffffffffffffff;
  _DAT_92000010b8 = 0;
  _DAT_92000010c0 = 5;
  _DAT_92000010d0 = 0;
  _DAT_92000010c8 = (undefined *)param_5;
  (*(code *)0x214c170)(param_6,*(undefined8 *)(param_7 + 0x20),"alpha",&DAT_92000010a8,0,0);
  _DAT_92000010a8 = 0xffffffffffffffff;
  _DAT_92000010b0 = 0xffffffffffffffff;
  _DAT_92000010b8 = 0;
  _DAT_92000010c0 = 6;
  _DAT_92000010d0 = 0;
  _DAT_92000010c8 = &DAT_0014b2db;
  (*(code *)0x214c170)(param_6,*(undefined8 *)(param_7 + 0x20),"htmlText",&DAT_92000010a8,0,0);
  return;
}


// ==== txd_ready @ 0x19770 (size 183)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool txd_ready(long param_1)

{
  bool bVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  
  bVar1 = false;
  if (_DAT_0eb923f4 - 1 < 0x100000 &&
      ((_DAT_0eb923f0 != 0 && _DAT_0eb92428 != (long *)0x0) &&
      (_DAT_0eb92408 != 0 && _DAT_0eb923e8 != 0))) {
    uVar4 = (ulong)_DAT_0eb923f4;
    plVar3 = _DAT_0eb92428;
    do {
      if (*plVar3 == param_1) {
        uVar2 = *(uint *)(plVar3 + 1) & 0x3fffff;
        if (_DAT_0eb923f4 <= uVar2) {
          return bVar1;
        }
        if ((*(byte *)(_DAT_0eb92408 + (ulong)(uVar2 >> 3)) >> (*(uint *)(plVar3 + 1) & 7) & 1) == 0
           ) {
          return bVar1;
        }
        return *(long *)((ulong)uVar2 * (ulong)_DAT_0eb923f0 + _DAT_0eb923e8) != 0;
      }
      plVar3 = plVar3 + 2;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return bVar1;
}


// ==== anim_make @ 0x19830 (size 934)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void anim_make(undefined8 param_1,long param_2,uint param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined1 auVar4 [16];
  char cVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  float fVar10;
  undefined1 auVar11 [16];
  undefined1 local_80 [32];
  undefined8 local_60;
  undefined8 local_58;
  long local_50;
  long local_48;
  uint local_3c;
  int local_38;
  uint local_34;
  
  uVar7 = (ulong)param_3;
  lVar6 = uVar7 * 0x38;
  *(undefined1 *)(param_2 + 0x1d80 + uVar7) = 2;
  lVar9 = uVar7 * 0x30;
  lVar1 = param_2 + 0x40 + lVar9;
  puVar2 = (undefined8 *)(param_2 + 0x40 + lVar9);
  *puVar2 = 0xffffffffffffffff;
  puVar2[1] = 0xffffffffffffffff;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2 = (undefined8 *)(param_2 + 0x60 + lVar9);
  *puVar2 = 0;
  puVar2[1] = 0;
  if (param_3 < 0x22) {
    cVar5 = (*(code *)0x214f9b0)
                      (param_1,lVar1,(&PTR_s_general_hud_animations_BlipEmoji_0011f238)[uVar7 * 7],0
                       ,0,0);
    if (cVar5 == '\0') {
      return;
    }
    _DAT_92000010a8 = 0xffffffffffffffff;
    _DAT_92000010b0 = 0xffffffffffffffff;
    _DAT_92000010b8 = 0;
    _DAT_92000010c0 = 2;
    _DAT_92000010c8 = ZEXT812(0);
    register0x0000120c = 0;
    (*(code *)0x214c170)(param_1,*(undefined8 *)(lVar1 + 0x20),"visible",&DAT_92000010a8,0,0);
    (*(code *)0x21516d0)(param_1,*(undefined8 *)(param_2 + 0x30),0,"addChild",lVar1,1);
    uVar3 = *(undefined4 *)(&DAT_0011f258 + lVar6);
    *(undefined4 *)(param_2 + 0x1b40 + uVar7 * 4) = *(undefined4 *)(&DAT_0011f254 + lVar6);
    *(undefined4 *)(param_2 + 0x1bd0 + uVar7 * 4) = uVar3;
    *(undefined4 *)(param_2 + 0x1c60 + uVar7 * 4) = *(undefined4 *)(&DAT_0011f25c + lVar6);
    fVar10 = *(float *)(&DAT_0011f260 + lVar6);
  }
  else {
    cVar5 = (*(code *)0x214f9b0)(param_1,lVar1,"flash.display.Sprite",0,0,0);
    if (cVar5 == '\0') {
      return;
    }
    _DAT_92000010a8 = 0xffffffffffffffff;
    _DAT_92000010b0 = 0xffffffffffffffff;
    _DAT_92000010b8 = 0;
    _DAT_92000010c0 = 2;
    _DAT_92000010c8 = ZEXT812(0);
    register0x0000120c = 0;
    (*(code *)0x214c170)
              (param_1,*(undefined8 *)(param_2 + lVar9 + 0x60),"visible",&DAT_92000010a8,0,0);
    local_50 = param_2 + 0x40 + lVar9;
    (*(code *)0x21516d0)
              (param_1,*(undefined8 *)(param_2 + 0x30),0,"addChild",param_2 + 0x40 + lVar9,1);
    local_60 = *(undefined8 *)(&DAT_0011f240 + lVar6);
    auVar11._0_12_ = ZEXT812(0);
    auVar11._12_4_ = 0;
    local_80 = _DAT_0012f8c0;
    auVar4 = vpcmpeqd_avx(DAT_0012f8c0._0_16_,DAT_0012f8c0._0_16_);
    local_58 = 0;
    *(undefined1 (*) [32])(param_2 + 0x1480 + lVar9) = ZEXT1632(auVar4);
    *(undefined1 (*) [16])(param_2 + 0x14a0 + lVar9) = auVar11;
    *(undefined1 (*) [32])(param_2 + 0xdc0 + lVar9) = ZEXT1632(auVar4);
    *(undefined1 (*) [16])(param_2 + 0xde0 + lVar9) = auVar11;
    cVar5 = (*(code *)0x214f9b0)
                      (param_1,param_2 + 0x1480 + lVar9,"flash.net.URLRequest",local_80,1,0);
    if (cVar5 == '\0') {
      return;
    }
    lVar9 = param_2 + 0xdc0 + lVar9;
    cVar5 = (*(code *)0x214f9b0)(param_1,lVar9,"flash.display.Loader",0,0,0);
    if (cVar5 == '\0') {
      return;
    }
    local_3c = (uint)*(ushort *)(&DAT_0011f24a + lVar6);
    local_38 = -local_3c;
    _DAT_92000010a8 = 0xffffffffffffffff;
    _DAT_92000010b0 = 0xffffffffffffffff;
    _DAT_92000010b8 = 0;
    _DAT_92000010c0 = 5;
    _DAT_92000010d0 = 0;
    _DAT_92000010c8 = (double)local_38 * 0.5;
    local_48 = lVar9;
    (*(code *)0x214c170)(param_1,*(undefined8 *)(lVar9 + 0x20),&DAT_0014f258,&DAT_92000010a8,0,0);
    local_34 = (uint)*(ushort *)(&DAT_0011f24c + lVar6);
    iVar8 = -local_34;
    _DAT_92000010a8 = 0xffffffffffffffff;
    _DAT_92000010b0 = 0xffffffffffffffff;
    _DAT_92000010b8 = 0;
    _DAT_92000010c0 = 5;
    _DAT_92000010d0 = 0;
    _DAT_92000010c8 = (double)iVar8 * 0.5;
    (*(code *)0x214c170)(param_1,*(undefined8 *)(local_48 + 0x20),&DAT_00153b91,&DAT_92000010a8,0,0)
    ;
    (*(code *)0x21516d0)(param_1,*(undefined8 *)(local_50 + 0x20),0,"addChild",local_48,1);
    *(float *)(param_2 + 0x1b40 + uVar7 * 4) = (float)local_38 * 0.5;
    *(float *)(param_2 + 0x1bd0 + uVar7 * 4) = (float)iVar8 * 0.5;
    *(float *)(param_2 + 0x1c60 + uVar7 * 4) = (float)(int)local_3c;
    fVar10 = (float)(int)local_34;
  }
  *(float *)(param_2 + 0x1cf0 + uVar7 * 4) = fVar10;
  *(undefined1 *)(param_2 + 0x1d80 + uVar7) = 1;
                    /* WARNING: Read-only address (ram,0x0012f8c0) is written */
  return;
}


// ==== num_of @ 0x19be0 (size 113)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double num_of(undefined8 param_1,long param_2,undefined8 param_3)

{
  char cVar1;
  double dVar2;
  
  _DAT_92000010a8 = 0xffffffffffffffff;
  _DAT_92000010b0 = 0xffffffffffffffff;
  _DAT_92000010b8 = 0;
  _DAT_92000010c0 = 0;
  _DAT_92000010c8 = 0.0;
  _DAT_92000010d0 = 0;
  cVar1 = (*(code *)0x2149810)(param_1,*(undefined8 *)(param_2 + 0x20),param_3,&DAT_92000010a8,0,0);
  dVar2 = 0.0;
  if (cVar1 != '\0') {
    if (_DAT_92000010c0 == 3) {
      dVar2 = (double)_DAT_92000010c8;
    }
    else if (_DAT_92000010c0 == 4) {
      dVar2 = (double)((ulong)_DAT_92000010c8 & 0xffffffff);
    }
    else if (_DAT_92000010c0 == 5) {
      dVar2 = _DAT_92000010c8;
    }
  }
  return dVar2;
}


// ==== page_items @ 0x19c60 (size 396)

uint page_items(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  
  switch(param_1) {
  case 9:
    return (uint)*(ushort *)(kImgDicts + (long)g_imgDict * 0x18 + 0x12);
  default:
    if (param_1 != 0x28) {
      if (param_1 == 0x2c) {
        return 5;
      }
      if (param_1 != 0x2b) {
        return *(uint *)(kPages + (long)param_1 * 0x10 + 8);
      }
    }
    if (g_vcRowN < 1) {
      iVar1 = 0;
    }
    else {
      iVar1 = 0;
      lVar3 = 0;
      uVar4 = 0;
      do {
        uVar5 = (uint)(byte)(&DAT_00198386)[(ulong)(byte)(&g_vcRows)[lVar3] * 8];
        if (param_1 == 0x2b) {
          if (g_vcGroup == uVar5) {
LAB_00119d30:
            iVar1 = iVar1 + 1;
            uVar4 = uVar4 | 1 << (uVar5 & 0x1f);
          }
        }
        else if ((uVar4 >> (uVar5 & 0x1f) & 1) == 0) goto LAB_00119d30;
        lVar3 = lVar3 + 1;
      } while (lVar3 < g_vcRowN);
    }
    uVar4 = iVar1 + (uint)(iVar1 == 0);
    if (param_1 == 0x28) {
      uVar4 = iVar1 + 1;
    }
    return uVar4;
  case 0xd:
    lVar3 = (long)g_placeCat;
    puVar2 = kPlaceCats;
    break;
  case 0xf:
    lVar3 = (long)g_secretCat;
    puVar2 = kSecretCats;
    break;
  case 0x12:
    lVar3 = (long)g_modelCat;
    puVar2 = kModelCats;
    break;
  case 0x14:
    iVar1 = g_ofCount;
    goto LAB_00119d96;
  case 0x17:
    iVar1 = (&g_wdN)[g_wdSex];
LAB_00119d96:
    return iVar1 + (uint)(iVar1 == 0);
  case 0x19:
    return g_wdGroupN;
  case 0x23:
    return *(uint *)(kFxLists + (long)g_fxList * 0x18 + 8);
  case 0x27:
    return (uint)*(ushort *)(kVehClass + (long)g_vehClass * 8 + 2);
  case 0x29:
    if (g_vcN != 0) {
      return g_vcN;
    }
    return 1;
  }
  return (uint)*(ushort *)(puVar2 + lVar3 * 0xc + 6);
}


// ==== center_text @ 0x19e00 (size 527)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void center_text(undefined8 param_1,undefined8 param_2,double param_3,double param_4,
                undefined8 param_5,long param_6,undefined8 param_7)

{
  char cVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 local_48 [16];
  
  _DAT_92000010a8 = 0xffffffffffffffff;
  _DAT_92000010b0 = 0xffffffffffffffff;
  _DAT_92000010b8 = 0;
  _DAT_92000010c0 = 5;
  _DAT_92000010d0 = 0;
  _DAT_92000010c8 = (double)param_1;
  (*(code *)0x214c170)(param_5,*(undefined8 *)(param_6 + 0x20),&DAT_0014f258,&DAT_92000010a8,0,0);
  _DAT_92000010a8 = 0xffffffffffffffff;
  _DAT_92000010b0 = 0xffffffffffffffff;
  _DAT_92000010b8 = 0;
  _DAT_92000010c0 = 5;
  _DAT_92000010d0 = 0;
  _DAT_92000010c8 = (double)param_2;
  (*(code *)0x214c170)(param_5,*(undefined8 *)(param_6 + 0x20),"width",&DAT_92000010a8,0,0);
  _DAT_92000010a8 = 0xffffffffffffffff;
  _DAT_92000010b0 = 0xffffffffffffffff;
  _DAT_92000010b8 = 0;
  _DAT_92000010c0 = 6;
  _DAT_92000010d0 = 0;
  _DAT_92000010c8 = (double)param_7;
  (*(code *)0x214c170)(param_5,*(undefined8 *)(param_6 + 0x20),"htmlText",&DAT_92000010a8,0,0);
  _DAT_92000010b0 = 0xffffffffffffffff;
  _DAT_92000010a8 = 0xffffffffffffffff;
  local_48._0_8_ = param_4 + -4.0;
  local_48._8_8_ = 0;
  _DAT_92000010b8 = 0;
  _DAT_92000010c0 = 0;
  _DAT_92000010c8 = 0.0;
  _DAT_92000010d0 = 0;
  cVar1 = (*(code *)0x2149810)
                    (param_5,*(undefined8 *)(param_6 + 0x20),"textHeight",&DAT_92000010a8,0,0);
  if ((cVar1 != '\0') && (_DAT_92000010c0 == 5)) {
    auVar3._8_8_ = 0;
    auVar3._0_8_ = param_4;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = _DAT_92000010c8;
    auVar3 = vcmpsd_avx(auVar2,auVar3,1);
    auVar3 = vblendvpd_avx(local_48,auVar2,auVar3);
    auVar2 = vcmpsd_avx(ZEXT816(0),auVar2,1);
    auVar3 = vblendvpd_avx(local_48,auVar3,auVar2);
    local_48._0_8_ = auVar3._0_8_;
  }
  _DAT_92000010a8 = 0xffffffffffffffff;
  _DAT_92000010b0 = 0xffffffffffffffff;
  _DAT_92000010b8 = 0;
  _DAT_92000010c0 = 5;
  _DAT_92000010d0 = 0;
  _DAT_92000010c8 = (param_4 - (double)local_48._0_8_) * 0.5 + param_3 + -2.0;
  (*(code *)0x214c170)(param_5,*(undefined8 *)(param_6 + 0x20),&DAT_00153b91,&DAT_92000010a8,0,0);
  _DAT_92000010c8 = (double)local_48._0_8_ + 4.0;
  _DAT_92000010a8 = 0xffffffffffffffff;
  _DAT_92000010b0 = 0xffffffffffffffff;
  _DAT_92000010b8 = 0;
  _DAT_92000010c0 = 5;
  _DAT_92000010d0 = 0;
  (*(code *)0x214c170)(param_5,*(undefined8 *)(param_6 + 0x20),"height",&DAT_92000010a8,0,0);
  return;
}


// ==== html_c @ 0x1a010 (size 389)

void html_c(undefined8 *param_1,char *param_2,int param_3,ulong param_4,char *param_5)

{
  char cVar1;
  ulong uVar2;
  ulong uVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  char acStack_d [13];
  
  *param_1 = 0x6e67696c6120703c;
  *(undefined2 *)(param_1 + 1) = 0x223d;
  *(undefined1 *)((long)param_1 + 10) = 0;
  pcVar4 = (char *)((long)param_1 + 10);
  cVar1 = *param_2;
  while (cVar1 != '\0') {
    param_2 = param_2 + 1;
    *pcVar4 = cVar1;
    pcVar4 = pcVar4 + 1;
    cVar1 = *param_2;
  }
  builtin_strncpy(pcVar4,"\"><font face=\"$font",0x14);
  uVar2 = 0;
  do {
    uVar3 = uVar2 + 1;
    acStack_d[uVar2 + 1] = (char)param_3 + (char)(param_3 / 10) * -10 + '0';
    if (0xffffffec < param_3 - 10U) break;
    bVar6 = uVar2 < 10;
    uVar2 = uVar3;
    param_3 = param_3 / 10;
  } while (bVar6);
  pcVar4 = pcVar4 + 0x2d;
  do {
    pcVar5 = pcVar4;
    pcVar4 = acStack_d + uVar3;
    uVar3 = uVar3 - 1;
    pcVar5[-0x1a] = *pcVar4;
    pcVar4 = pcVar5 + 1;
  } while (uVar3 != 0);
  builtin_strncpy(pcVar5 + -0x19,"\" size=\"",9);
  uVar2 = 0;
  do {
    uVar3 = uVar2 + 1;
    acStack_d[uVar2 + 1] = (char)param_4 + (char)((param_4 & 0xffffffff) / 10) * -10 | 0x30;
    if ((uint)param_4 < 10) break;
    bVar6 = uVar2 < 10;
    uVar2 = uVar3;
    param_4 = (param_4 & 0xffffffff) / 10;
  } while (bVar6);
  do {
    pcVar5 = pcVar4;
    pcVar4 = acStack_d + uVar3;
    uVar3 = uVar3 - 1;
    pcVar5[-0x12] = *pcVar4;
    pcVar4 = pcVar5 + 1;
  } while (uVar3 != 0);
  builtin_strncpy(pcVar5 + -0x11,"\" color=\"#FFFFFF\">",0x13);
  cVar1 = *param_5;
  while (cVar1 != '\0') {
    param_5 = param_5 + 1;
    *pcVar4 = cVar1;
    pcVar4 = pcVar4 + 1;
    cVar1 = *param_5;
  }
  builtin_strncpy(pcVar4,"</font></p>",0xc);
  return;
}


// ==== iapp @ 0x1a1a0 (size 116)

void iapp(char *param_1,int param_2)

{
  char *pcVar1;
  ulong uVar2;
  ulong uVar3;
  bool bVar4;
  char acStack_d [13];
  
  uVar2 = 0;
  do {
    uVar3 = uVar2 + 1;
    acStack_d[uVar2 + 1] = (char)param_2 + (char)(param_2 / 10) * -10 + '0';
    if (0xffffffec < param_2 - 10U) break;
    bVar4 = uVar2 < 10;
    uVar2 = uVar3;
    param_2 = param_2 / 10;
  } while (bVar4);
  do {
    pcVar1 = acStack_d + uVar3;
    uVar3 = uVar3 - 1;
    *param_1 = *pcVar1;
    param_1 = param_1 + 1;
  } while (uVar3 != 0);
  *param_1 = '\0';
  return;
}


// ==== cat_name @ 0x1a220 (size 130)

long cat_name(long param_1,int param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  
  if (param_2 != 0) {
    lVar3 = 8;
    do {
      if (*(int *)(create_ped_p + lVar3 + 0x3f8) == param_2) {
        if (*(int *)(create_ped_p + lVar3 + 0x3fc) == 0) goto LAB_0011a298;
        lVar2 = 0;
        if (*(char *)((long)&g_lbl + lVar3) != '\0') {
          lVar2 = (long)&g_lbl + lVar3;
        }
        goto LAB_0011a29a;
      }
      lVar3 = lVar3 + 0x38;
    } while (lVar3 != 0xe08);
    if (g_lblQuiet == '\0') {
      uVar1 = g_lblNext & 0x3f;
      g_lblNext = g_lblNext + 1;
      (&DAT_001d3464)[(ulong)uVar1 * 0xe] = 0;
      (&g_lbl)[(ulong)uVar1 * 0xe] = param_2;
    }
  }
LAB_0011a298:
  lVar2 = 0;
LAB_0011a29a:
  if (lVar2 != 0) {
    param_1 = lVar2;
  }
  return param_1;
}


// ==== game_name @ 0x1a2b0 (size 130)

long game_name(int param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  
  if (param_1 != 0) {
    lVar3 = 8;
    do {
      if (*(int *)(create_ped_p + lVar3 + 0x3f8) == param_1) {
        if (*(int *)(create_ped_p + lVar3 + 0x3fc) == 0) goto LAB_0011a328;
        lVar2 = 0;
        if (*(char *)((long)&g_lbl + lVar3) != '\0') {
          lVar2 = (long)&g_lbl + lVar3;
        }
        goto LAB_0011a32a;
      }
      lVar3 = lVar3 + 0x38;
    } while (lVar3 != 0xe08);
    if (g_lblQuiet == '\0') {
      uVar1 = g_lblNext & 0x3f;
      g_lblNext = g_lblNext + 1;
      (&DAT_001d3464)[(ulong)uVar1 * 0xe] = 0;
      (&g_lbl)[(ulong)uVar1 * 0xe] = param_1;
    }
  }
LAB_0011a328:
  lVar2 = 0;
LAB_0011a32a:
  if (lVar2 != 0) {
    param_2 = lVar2;
  }
  return param_2;
}


// ==== vc_cat_name @ 0x1a340 (size 216)

undefined * vc_cat_name(uint param_1)

{
  int iVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  long lVar6;
  
  lVar2 = (long)(int)param_1;
  if (((*(uint *)(kShopCatHasLabel + (long)((int)param_1 >> 5) * 4) >> (param_1 & 0x1f) & 1) == 0)
     || ((1 << (param_1 & 0x1f) & *(uint *)(kShopCatGeneric + (long)((int)param_1 >> 5) * 4)) != 0))
  {
    puVar3 = &kVehCatNames + *(ushort *)(&DAT_00198384 + lVar2 * 8);
  }
  else {
    lVar6 = 8;
    iVar1 = (&kVehCat)[lVar2 * 2];
    puVar3 = &kVehCatNames + *(ushort *)(&DAT_00198384 + lVar2 * 8);
    do {
      if (*(int *)(create_ped_p + lVar6 + 0x3f8) == iVar1) {
        if (*(int *)(create_ped_p + lVar6 + 0x3fc) == 0) goto LAB_0011a3f7;
        puVar4 = (undefined *)0x0;
        if (*(char *)((long)&g_lbl + lVar6) != '\0') {
          puVar4 = (undefined *)((long)&g_lbl + lVar6);
        }
        goto LAB_0011a3f9;
      }
      lVar6 = lVar6 + 0x38;
    } while (lVar6 != 0xe08);
    if (g_lblQuiet == '\0') {
      uVar5 = g_lblNext & 0x3f;
      g_lblNext = g_lblNext + 1;
      (&DAT_001d3464)[(ulong)uVar5 * 0xe] = 0;
      (&g_lbl)[(ulong)uVar5 * 0xe] = iVar1;
    }
  }
LAB_0011a3f7:
  puVar4 = (undefined *)0x0;
LAB_0011a3f9:
  if (puVar4 != (undefined *)0x0) {
    puVar3 = puVar4;
  }
  return puVar3;
}


// ==== lbl_text @ 0x1a420 (size 106)

long lbl_text(int param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  
  if (param_1 != 0) {
    lVar3 = 8;
    do {
      if (*(int *)(create_ped_p + lVar3 + 0x3f8) == param_1) {
        if (*(int *)(create_ped_p + lVar3 + 0x3fc) == 0) {
          return 0;
        }
        lVar2 = 0;
        if (*(char *)((long)&g_lbl + lVar3) != '\0') {
          lVar2 = (long)&g_lbl + lVar3;
        }
        return lVar2;
      }
      lVar3 = lVar3 + 0x38;
    } while (lVar3 != 0xe08);
    if (g_lblQuiet == '\0') {
      uVar1 = g_lblNext & 0x3f;
      g_lblNext = g_lblNext + 1;
      (&DAT_001d3464)[(ulong)uVar1 * 0xe] = 0;
      (&g_lbl)[(ulong)uVar1 * 0xe] = param_1;
    }
  }
  return 0;
}


// ==== get_item @ 0x1a490 (size 4498)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 get_item(ulong param_1,ulong param_2,undefined8 *param_3,char *param_4)

{
  undefined8 *puVar1;
  byte bVar2;
  ushort uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  uint uVar11;
  char cVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined2 *puVar16;
  char *pcVar17;
  char *pcVar18;
  char cVar19;
  int iVar20;
  long lVar21;
  undefined4 *puVar22;
  long *plVar23;
  undefined1 *puVar24;
  int *piVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  undefined1 *puVar29;
  uint uVar30;
  int iVar31;
  ulong uVar32;
  bool bVar33;
  bool bVar34;
  undefined1 auVar35 [16];
  char local_37 [7];
  
  uVar26 = (uint)param_2;
  if ((int)uVar26 < 0) {
    return 0;
  }
  uVar32 = param_2 & 0xffffffff;
  iVar13 = page_items();
  if (iVar13 <= (int)uVar26) {
    return 0;
  }
  iVar13 = (int)param_1;
  if ((0x1bc88fd7f78cU >> (param_1 & 0x3f) & 1) == 0) {
    lVar21 = (param_2 & 0xffffffff) * 0x38;
    puVar1 = (undefined8 *)(*(long *)(kPages + (long)iVar13 * 0x10) + lVar21);
    uVar4 = *puVar1;
    uVar5 = puVar1[1];
    uVar6 = puVar1[2];
    uVar7 = puVar1[3];
    puVar1 = (undefined8 *)(*(long *)(kPages + (long)iVar13 * 0x10) + 0x18 + lVar21);
    uVar8 = puVar1[1];
    uVar9 = puVar1[2];
    uVar10 = puVar1[3];
    param_3[3] = *puVar1;
    param_3[4] = uVar8;
    param_3[5] = uVar9;
    param_3[6] = uVar10;
    *param_3 = uVar4;
    param_3[1] = uVar5;
    param_3[2] = uVar6;
    param_3[3] = uVar7;
    return 1;
  }
  *(undefined1 *)param_3 = 0;
  *(undefined2 *)((long)param_3 + 1) = 0;
  *(undefined1 *)((long)param_3 + 3) = 0;
  *(uint *)((long)param_3 + 4) = uVar26;
  param_3[1] = param_4;
  param_3[6] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  if (0x2a < iVar13 - 2U) {
switchD_0011a51e_caseD_3:
    *(undefined1 *)((long)param_3 + 2) = 2;
    puVar16 = (undefined2 *)iapp(param_4,uVar26 + 1);
    *puVar16 = 0x202e;
    *(undefined1 *)(puVar16 + 1) = 0;
    uVar15 = *(undefined4 *)(GTA6_HUD_SOUNDS + (param_2 & 0xffffffff) * 4);
    param_4 = (char *)(puVar16 + 1);
    pcVar17 = (char *)gta6_hud_sound_name(uVar15);
    if (pcVar17 == (char *)0x0) {
LAB_0011b2f9:
      hexapp(param_4,uVar15);
      return 1;
    }
    cVar12 = *pcVar17;
    while (cVar12 != '\0') {
      pcVar17 = pcVar17 + 1;
      *param_4 = cVar12;
      param_4 = param_4 + 1;
      cVar12 = *pcVar17;
    }
    goto LAB_0011b19e;
  }
  puVar1 = param_3 + 2;
  switch(iVar13) {
  case 2:
    *(undefined1 *)((long)param_3 + 2) = 1;
    fontapp(param_4,param_2 & 0xffffffff);
    break;
  default:
    goto switchD_0011a51e_caseD_3;
  case 7:
    if (g_blipSorted != 0) {
      uVar32 = (ulong)(ushort)(&g_blipOrder)[param_2 & 0xffffffff];
    }
    *(undefined1 *)((long)param_3 + 2) = 5;
    pcVar17 = *(char **)(gta6_blip_sprites + uVar32 * 0x18 + 0x10);
    if (pcVar17 == (char *)0x0) {
      uVar26 = *(uint *)(gta6_blip_sprites + uVar32 * 0x18 + 4);
      if (uVar26 != 0) {
        iVar13 = 0x648;
        iVar20 = 0;
        do {
          while( true ) {
            iVar31 = (iVar13 + iVar20) / 2;
            if (*(uint *)(gta6_blip_sprites + (long)iVar31 * 0x18) == uVar26) {
              pcVar17 = *(char **)(gta6_blip_sprites + (long)iVar31 * 0x18 + 0x10);
              puVar16 = (undefined2 *)
                        hexapp(param_4,*(undefined4 *)(gta6_blip_sprites + uVar32 * 0x18));
              if (pcVar17 != (char *)0x0) {
                *puVar16 = 0x2820;
                pcVar18 = (char *)(puVar16 + 1);
                *(undefined1 *)(puVar16 + 1) = 0;
                cVar12 = *pcVar17;
                while (cVar12 != '\0') {
                  pcVar17 = pcVar17 + 1;
                  *pcVar18 = cVar12;
                  pcVar18 = pcVar18 + 1;
                  cVar12 = *pcVar17;
                }
                builtin_strncpy(pcVar18," variant)",10);
                return 1;
              }
              return 1;
            }
            if (uVar26 <= *(uint *)(gta6_blip_sprites + (long)iVar31 * 0x18)) break;
            iVar20 = iVar31 + 1;
            if (iVar13 < iVar20) goto LAB_0011b2b8;
          }
          iVar13 = iVar31 + -1;
        } while (iVar20 <= iVar13);
      }
LAB_0011b2b8:
      uVar15 = *(undefined4 *)(gta6_blip_sprites + uVar32 * 0x18);
      goto LAB_0011b2f9;
    }
    cVar12 = *pcVar17;
    while (cVar12 != '\0') {
      pcVar17 = pcVar17 + 1;
      *param_4 = cVar12;
      param_4 = param_4 + 1;
      cVar12 = *pcVar17;
    }
    goto LAB_0011b19e;
  case 8:
    lVar21 = (param_2 & 0xffffffff) * 0x18;
    if ((0x1020901UL >> (param_2 & 0x3f) & 1) == 0) {
      *(undefined4 *)param_3 = 0x901;
      param_3[1] = param_4;
      *puVar1 = 0;
      param_3[3] = 0;
      param_3[4] = 0;
      param_3[5] = 0;
      param_3[6] = 0;
      pcVar17 = *(char **)(kImgDicts + lVar21 + 8);
      cVar12 = *pcVar17;
      while (cVar12 != '\0') {
        pcVar17 = pcVar17 + 1;
        *param_4 = cVar12;
        param_4 = param_4 + 1;
        cVar12 = *pcVar17;
      }
      param_4[0] = ' ';
      param_4[1] = '(';
      param_4[2] = '\0';
      puVar16 = (undefined2 *)iapp(param_4 + 2,*(undefined2 *)(kImgDicts + lVar21 + 0x12));
      *puVar16 = 0x29;
      if ((1L << (param_2 & 0x3f) & 0x3ffffffee1c600U) != 0) {
        *(undefined8 *)((long)puVar16 + 1) = 0x6165727473202d20;
        *(undefined4 *)((long)puVar16 + 9) = 0x64656d;
        return 1;
      }
      return 1;
    }
    pcVar17 = *(char **)(kImgDicts + lVar21 + 8);
    *(undefined1 *)param_3 = 6;
    *(undefined4 *)((long)param_3 + 4) = 0;
    *(undefined4 *)((long)param_3 + 1) = 0;
LAB_0011b546:
    param_3[1] = pcVar17;
    goto LAB_0011b54a;
  case 9:
    uVar3 = *(ushort *)(kImgDicts + (long)g_imgDict * 0x18 + 0x10);
    *(undefined1 *)((long)param_3 + 2) = 5;
    lVar21 = (ulong)(uVar26 + uVar3) * 0x10;
    pcVar17 = *(char **)(kImgTex + lVar21 + 8);
    cVar12 = *pcVar17;
    while (cVar12 != '\0') {
      pcVar17 = pcVar17 + 1;
      *param_4 = cVar12;
      param_4 = param_4 + 1;
      cVar12 = *pcVar17;
    }
    param_4[0] = ' ';
    param_4[1] = ' ';
    param_4[2] = '\0';
    puVar16 = (undefined2 *)iapp(param_4 + 2,*(undefined2 *)(kImgTex + lVar21 + 4));
    *puVar16 = 0x78;
    iapp((long)puVar16 + 1,*(undefined2 *)(kImgTex + lVar21 + 6));
    break;
  case 10:
    *(undefined1 *)((long)param_3 + 2) = 5;
    pcVar17 = (&kAnims)[(param_2 & 0xffffffff) * 7];
    cVar12 = *pcVar17;
    while (cVar12 != '\0') {
      pcVar17 = pcVar17 + 1;
      *param_4 = cVar12;
      param_4 = param_4 + 1;
      cVar12 = *pcVar17;
    }
    goto LAB_0011b19e;
  case 0xc:
    param_2 = param_2 & 0xffffffff;
    *(undefined4 *)param_3 = 0xd01;
    param_3[1] = param_4;
    *puVar1 = 0;
    param_3[3] = 0;
    param_3[4] = 0;
    param_3[5] = 0;
    param_3[6] = 0;
    puVar24 = kPlaceCats + param_2 * 0xc;
    pcVar17 = (char *)cat_name(&kPlaceText + *(uint *)(kPlaceCats + param_2 * 0xc),
                               *(undefined4 *)(kPlaceCats + param_2 * 0xc + 8));
    cVar12 = *pcVar17;
    while (cVar12 != '\0') {
      pcVar17 = pcVar17 + 1;
      *param_4 = cVar12;
      param_4 = param_4 + 1;
      cVar12 = *pcVar17;
    }
    goto LAB_0011ac93;
  case 0xd:
    *(undefined1 *)((long)param_3 + 2) = 0xd;
    puVar24 = kPlaceCats;
    puVar29 = kPlaces;
    iVar13 = g_placeCat;
    goto LAB_0011af7b;
  case 0xe:
    param_2 = param_2 & 0xffffffff;
    *(undefined4 *)param_3 = 0xf01;
    param_3[1] = param_4;
    *puVar1 = 0;
    param_3[3] = 0;
    param_3[4] = 0;
    param_3[5] = 0;
    param_3[6] = 0;
    puVar24 = kSecretCats + param_2 * 0xc;
    pcVar17 = (char *)cat_name(&kSecretText + *(uint *)(kSecretCats + param_2 * 0xc),
                               *(undefined4 *)(kSecretCats + param_2 * 0xc + 8));
    cVar12 = *pcVar17;
    while (cVar12 != '\0') {
      pcVar17 = pcVar17 + 1;
      *param_4 = cVar12;
      param_4 = param_4 + 1;
      cVar12 = *pcVar17;
    }
    goto LAB_0011ac93;
  case 0xf:
    *(undefined1 *)((long)param_3 + 2) = 0xe;
    puVar24 = kSecretCats;
    puVar29 = kSecrets;
    iVar13 = g_secretCat;
LAB_0011af7b:
    uVar3 = *(ushort *)(puVar24 + (long)iVar13 * 0xc + 4);
    *(uint *)((long)param_3 + 4) = uVar26 + uVar3;
    place_text(param_4,puVar29 + (ulong)(uVar26 + uVar3) * 0x20);
    break;
  case 0x10:
    plVar23 = &g_pvLocal;
    if (_DAT_9200000800 != 0) {
      plVar23 = (long *)(_DAT_9200000800 + 0x5000);
    }
    if (*plVar23 != 0x3156504858464700) {
      auVar35._0_12_ = ZEXT812(0);
      auVar35._12_4_ = 0;
      *plVar23 = 0;
      plVar23[1] = 0;
      plVar23[2] = 0;
      plVar23[3] = 0;
      plVar23[4] = 0;
      plVar23[5] = 0;
      plVar23[6] = 0;
      plVar23[7] = 0;
      plVar23[8] = 0;
      plVar23[9] = 0;
      plVar23[10] = 0;
      plVar23[0xb] = 0;
      plVar23[0xc] = 0;
      plVar23[0xd] = 0;
      plVar23[0xe] = 0;
      plVar23[0xf] = 0;
      plVar23[0x10] = 0;
      plVar23[0x11] = 0;
      plVar23[0x12] = 0;
      plVar23[0x13] = 0;
      plVar23[0x14] = 0;
      plVar23[0x15] = 0;
      plVar23[0x16] = 0;
      plVar23[0x17] = 0;
      plVar23[0x18] = 0;
      plVar23[0x19] = 0;
      plVar23[0x1a] = 0;
      plVar23[0x1b] = 0;
      plVar23[0x1c] = 0;
      plVar23[0x1d] = 0;
      plVar23[0x1e] = 0;
      plVar23[0x1f] = 0;
      plVar23[0x20] = 0;
      plVar23[0x21] = 0;
      plVar23[0x22] = 0;
      plVar23[0x23] = 0;
      plVar23[0x24] = 0;
      plVar23[0x25] = 0;
      plVar23[0x26] = 0;
      plVar23[0x27] = 0;
      plVar23[0x28] = 0;
      plVar23[0x29] = 0;
      plVar23[0x2a] = 0;
      plVar23[0x2b] = 0;
      plVar23[0x2c] = 0;
      plVar23[0x2d] = 0;
      plVar23[0x2e] = 0;
      plVar23[0x2f] = 0;
      plVar23[0x30] = 0;
      plVar23[0x31] = 0;
      plVar23[0x32] = 0;
      plVar23[0x33] = 0;
      plVar23[0x34] = 0;
      plVar23[0x35] = 0;
      plVar23[0x36] = 0;
      plVar23[0x37] = 0;
      plVar23[0x38] = 0;
      plVar23[0x39] = 0;
      plVar23[0x3a] = 0;
      plVar23[0x3b] = 0;
      plVar23[0x3c] = 0;
      plVar23[0x3d] = 0;
      plVar23[0x3e] = 0;
      plVar23[0x3f] = 0;
      plVar23[0x40] = 0;
      plVar23[0x41] = 0;
      plVar23[0x42] = 0;
      plVar23[0x43] = 0;
      plVar23[0x44] = 0;
      plVar23[0x45] = 0;
      plVar23[0x46] = 0;
      plVar23[0x47] = 0;
      plVar23[0x48] = 0;
      plVar23[0x49] = 0;
      plVar23[0x4a] = 0;
      plVar23[0x4b] = 0;
      plVar23[0x4c] = 0;
      plVar23[0x4d] = 0;
      plVar23[0x4e] = 0;
      plVar23[0x4f] = 0;
      plVar23[0x50] = 0;
      plVar23[0x51] = 0;
      plVar23[0x52] = 0;
      plVar23[0x53] = 0;
      plVar23[0x54] = 0;
      plVar23[0x55] = 0;
      plVar23[0x56] = 0;
      plVar23[0x57] = 0;
      plVar23[0x58] = 0;
      plVar23[0x59] = 0;
      plVar23[0x5a] = 0;
      plVar23[0x5b] = 0;
      plVar23[0x5c] = 0;
      plVar23[0x5d] = 0;
      plVar23[0x5e] = 0;
      plVar23[0x5f] = 0;
      plVar23[0x60] = 0;
      plVar23[0x61] = 0;
      plVar23[0x62] = 0;
      plVar23[99] = 0;
      plVar23[100] = 0;
      plVar23[0x65] = 0;
      plVar23[0x66] = 0;
      plVar23[0x67] = 0;
      plVar23[0x68] = 0;
      plVar23[0x69] = 0;
      plVar23[0x6a] = 0;
      plVar23[0x6b] = 0;
      plVar23[0x6c] = 0;
      plVar23[0x6d] = 0;
      plVar23[0x6e] = 0;
      plVar23[0x6f] = 0;
      plVar23[0x70] = 0;
      plVar23[0x71] = 0;
      plVar23[0x72] = 0;
      plVar23[0x73] = 0;
      plVar23[0x74] = 0;
      plVar23[0x75] = 0;
      plVar23[0x76] = 0;
      plVar23[0x77] = 0;
      plVar23[0x78] = 0;
      plVar23[0x79] = 0;
      plVar23[0x7a] = 0;
      plVar23[0x7b] = 0;
      plVar23[0x7c] = 0;
      plVar23[0x7d] = 0;
      plVar23[0x7e] = 0;
      plVar23[0x7f] = 0;
      plVar23[0x80] = 0;
      plVar23[0x81] = 0;
      plVar23[0x82] = 0;
      plVar23[0x83] = 0;
      plVar23[0x84] = 0;
      plVar23[0x85] = 0;
      plVar23[0x86] = 0;
      plVar23[0x87] = 0;
      plVar23[0x88] = 0;
      plVar23[0x89] = 0;
      plVar23[0x8a] = 0;
      plVar23[0x8b] = 0;
      plVar23[0x8c] = 0;
      plVar23[0x8d] = 0;
      plVar23[0x8e] = 0;
      plVar23[0x8f] = 0;
      plVar23[0x90] = 0;
      plVar23[0x91] = 0;
      plVar23[0x92] = 0;
      plVar23[0x93] = 0;
      plVar23[0x94] = 0;
      plVar23[0x95] = 0;
      plVar23[0x96] = 0;
      plVar23[0x97] = 0;
      plVar23[0x98] = 0;
      plVar23[0x99] = 0;
      plVar23[0x9a] = 0;
      plVar23[0x9b] = 0;
      plVar23[0x9c] = 0;
      plVar23[0x9d] = 0;
      plVar23[0x9e] = 0;
      plVar23[0x9f] = 0;
      plVar23[0xa0] = 0;
      plVar23[0xa1] = 0;
      plVar23[0xa2] = 0;
      plVar23[0xa3] = 0;
      plVar23[0xa4] = 0;
      plVar23[0xa5] = 0;
      plVar23[0xa6] = 0;
      plVar23[0xa7] = 0;
      *(undefined1 (*) [16])(plVar23 + 0xa8) = auVar35;
      *plVar23 = 0x3156504858464700;
    }
    if ((int)plVar23[1] != 0) {
      *(undefined1 *)((long)param_3 + 2) = 0xf;
      *(uint *)((long)param_3 + 4) = uVar26;
      pv_name(param_4,param_2 & 0xffffffff);
      return 1;
    }
    pcVar17 = "No personal vehicles";
    *param_3 = 5;
    goto LAB_0011b314;
  case 0x11:
    param_2 = param_2 & 0xffffffff;
    *(undefined4 *)param_3 = 0x1201;
    param_3[1] = param_4;
    *puVar1 = 0;
    param_3[3] = 0;
    param_3[4] = 0;
    param_3[5] = 0;
    param_3[6] = 0;
    puVar24 = kModelCats + param_2 * 0xc;
    pcVar17 = (char *)cat_name(&kModelText + *(uint *)(kModelCats + param_2 * 0xc),
                               *(undefined4 *)(kModelCats + param_2 * 0xc + 8));
    cVar12 = *pcVar17;
    while (cVar12 != '\0') {
      pcVar17 = pcVar17 + 1;
      *param_4 = cVar12;
      param_4 = param_4 + 1;
      cVar12 = *pcVar17;
    }
LAB_0011ac93:
    param_4[0] = ' ';
    param_4[1] = '(';
    param_4[2] = '\0';
    param_4 = param_4 + 2;
    uVar26 = (uint)*(ushort *)(puVar24 + 6);
LAB_0011b10d:
    puVar16 = (undefined2 *)iapp(param_4,uVar26);
    *puVar16 = 0x29;
    break;
  case 0x12:
    uVar3 = *(ushort *)(kModelCats + (long)g_modelCat * 0xc + 4);
    pcVar17 = (char *)lbl_text(*(undefined4 *)(kModels + (ulong)(uVar3 + uVar26) * 0x18 + 4));
    *(undefined1 *)((long)param_3 + 2) = 0x10;
    *(uint *)((long)param_3 + 4) = *(ushort *)(kModelCats + (long)g_modelCat * 0xc + 4) + uVar26;
    if (pcVar17 == (char *)0x0) {
      pcVar17 = &kModelText + *(uint *)(kModels + (ulong)(uVar3 + uVar26) * 0x18);
    }
    cVar12 = *pcVar17;
    while (cVar12 != '\0') {
      pcVar17 = pcVar17 + 1;
      *param_4 = cVar12;
      param_4 = param_4 + 1;
      cVar12 = *pcVar17;
    }
    goto LAB_0011b19e;
  case 0x14:
    if (g_ofCount != 0) {
      *(undefined1 *)((long)param_3 + 2) = 0x11;
      outfit_label(param_4,*(undefined4 *)(g_ofItems + (ulong)(uVar26 << 5)),param_2 & 0xffffffff);
      return 1;
    }
    pcVar17 = "No outfits";
    *param_3 = 5;
    goto LAB_0011b2cd;
  case 0x16:
    if (uVar26 < 3) {
      puVar22 = (undefined4 *)((long)param_3 + 2);
      *(undefined1 *)param_3 = 1;
      if (uVar26 == 0) {
        *(undefined1 *)((long)param_3 + 1) = 0x14;
        *(undefined2 *)((long)param_3 + 6) = 0;
        *puVar22 = 0;
        pcVar17 = "Ready outfits";
      }
      else if (uVar26 == 2) {
        *(undefined1 *)((long)param_3 + 1) = 0x1b;
        *(undefined2 *)((long)param_3 + 6) = 0;
        *puVar22 = 0;
        pcVar17 = "Body shape";
      }
      else {
        *(undefined1 *)((long)param_3 + 1) = 0x1a;
        *(undefined2 *)((long)param_3 + 6) = 0;
        *puVar22 = 0;
        pcVar17 = "Variants of worn items";
      }
      goto LAB_0011b546;
    }
    uVar14 = *(uint *)(kWdGroupOff + (ulong)(uVar26 - 3) * 4);
    *(undefined4 *)param_3 = 0x1901;
    *(uint *)((long)param_3 + 4) = uVar26 - 3;
    param_3[1] = &kWdText + uVar14;
    goto LAB_0011b54a;
  case 0x17:
    lVar21 = (long)g_wdSex;
    if ((&g_wdN)[lVar21] != 0) {
      *(undefined1 *)((long)param_3 + 2) = 0x13;
      wd_label(param_4,(&g_wdItems)
                       [((long)(int)uVar26 + (long)*(int *)(g_wdFirst + lVar21 * 4)) * 2]);
      return 1;
    }
    *param_3 = 5;
    pcVar17 = "No items";
LAB_0011b2cd:
    param_3[1] = pcVar17;
    *(undefined4 *)(param_3 + 3) = 0;
    param_3[4] = 0;
    goto LAB_0011b332;
  case 0x18:
    *(undefined4 *)param_3 = 0x1701;
    param_3[1] = param_4;
    *puVar1 = 0;
    param_3[3] = 0;
    param_3[4] = 0;
    param_3[5] = 0;
    param_3[6] = 0;
    pcVar17 = *(char **)(kWdSex + (param_2 & 0xffffffff) * 8);
    cVar12 = *pcVar17;
    while (cVar12 != '\0') {
      pcVar17 = pcVar17 + 1;
      *param_4 = cVar12;
      param_4 = param_4 + 1;
      cVar12 = *pcVar17;
    }
    param_4[0] = ' ';
    param_4[1] = '(';
    param_4[2] = '\0';
    param_4 = param_4 + 2;
    uVar26 = (&g_wdN)[param_2 & 0xffffffff];
    goto LAB_0011b10d;
  case 0x19:
    iVar20 = g_wdGroupFirst + uVar26;
    iVar13 = g_wdGroupFirst + 0x10;
    lVar21 = (long)iVar20;
    bVar33 = ((&DAT_00140f93)[lVar21 * 0x14] & 4) == 0;
    *puVar1 = 0;
    param_3[3] = 0;
    param_3[4] = 0;
    param_3[5] = 0;
    param_3[6] = 0;
    *(undefined1 *)param_3 = 1;
    if (!bVar33) {
      iVar20 = iVar13 + uVar26;
    }
    *(char *)((long)param_3 + 1) = bVar33 + '\x17';
    *(undefined2 *)((long)param_3 + 2) = 0;
    *(int *)((long)param_3 + 4) = iVar20;
    param_3[1] = param_4;
    pcVar17 = (char *)cat_name(&kWdText + *(uint *)(&DAT_00140f88 + lVar21 * 0x14),
                               *(undefined4 *)(&DAT_00140f84 + lVar21 * 0x14));
    cVar12 = *pcVar17;
    while (cVar12 != '\0') {
      pcVar17 = pcVar17 + 1;
      *param_4 = cVar12;
      param_4 = param_4 + 1;
      cVar12 = *pcVar17;
    }
    goto LAB_0011b19e;
  case 0x1a:
    if (g_wvN != 0) {
      param_2 = param_2 & 0xffffffff;
      iVar13 = *(int *)(&DAT_001cd074 + param_2 * 0x28);
      *param_3 = 4;
      param_3[1] = g_wvName + param_2 * 0x60;
      param_3[2] = &g_wvVal + param_2;
      auVar35 = vpshufb_avx(ZEXT416(iVar13 - 1),_DAT_0012fac0);
      *(undefined1 (*) [16])(param_3 + 3) = auVar35;
      param_3[5] = g_wvOpts + param_2 * 0x40;
      param_3[6] = 0;
      return 1;
    }
    *param_3 = 5;
    pcVar17 = "Nothing worn has variants";
    goto LAB_0011b314;
  case 0x1b:
    if (uVar26 == 0) {
      if (g_bsN < 2) {
        pcVar17 = "Build";
        goto LAB_0011b389;
      }
      pcVar17 = "Build";
      puVar22 = &g_bsVal;
      uVar15 = 1;
      iVar13 = g_bsN;
    }
    else {
      if (uVar26 == 1) {
        pcVar17 = "Muscle";
        if (DAT_001cf364 < 2) {
LAB_0011b389:
          *param_3 = 5;
          param_3[1] = pcVar17;
          param_3[2] = 0;
          *(undefined1 (*) [16])(param_3 + 3) = (undefined1  [16])0x0;
          param_3[5] = 0;
          param_3[6] = "not available";
          return 1;
        }
        piVar25 = &DAT_001cf364;
        puVar22 = &DAT_001cf224;
      }
      else {
        param_2 = param_2 & 0xffffffff;
        pcVar17 = "Body part";
        if ((char *)(&g_bsName)[param_2] != (char *)0x0) {
          pcVar17 = (char *)(&g_bsName)[param_2];
        }
        if ((&g_bsN)[param_2] < 2) goto LAB_0011b389;
        piVar25 = &g_bsN + param_2;
        puVar22 = &g_bsVal + param_2;
      }
      uVar15 = 0;
      iVar13 = *piVar25 + -1;
    }
    *param_3 = 3;
    param_3[1] = pcVar17;
    param_3[2] = puVar22;
    *(undefined4 *)(param_3 + 3) = uVar15;
    *(int *)((long)param_3 + 0x1c) = iVar13;
    param_3[4] = 1;
    *(undefined1 (*) [16])(param_3 + 5) = (undefined1  [16])0x0;
    break;
  case 0x23:
    *(undefined1 *)((long)param_3 + 2) = 0x17;
    param_3[1] = "Access HighContrast" +
                 *(uint *)(*(long *)(kFxLists + (long)g_fxList * 0x18) + (param_2 & 0xffffffff) * 8)
    ;
    break;
  case 0x26:
    *(undefined4 *)param_3 = 0x2701;
    param_3[1] = param_4;
    *puVar1 = 0;
    param_3[3] = 0;
    param_3[4] = 0;
    param_3[5] = 0;
    param_3[6] = 0;
    cVar12 = (&kVehText)[*(uint *)(kVehClass + (param_2 & 0xffffffff) * 8 + 4)];
    if (cVar12 != '\0') {
      pcVar17 = "Super" + *(uint *)(kVehClass + (param_2 & 0xffffffff) * 8 + 4);
      do {
        *param_4 = cVar12;
        param_4 = param_4 + 1;
        cVar12 = *pcVar17;
        pcVar17 = pcVar17 + 1;
      } while (cVar12 != '\0');
    }
    param_4[0] = ' ';
    param_4[1] = '(';
    param_4[2] = '\0';
    param_4 = param_4 + 2;
    uVar26 = (uint)*(ushort *)(kVehClass + (param_2 & 0xffffffff) * 8 + 2);
    goto LAB_0011b10d;
  case 0x27:
    lVar21 = (ulong)(*(ushort *)(kVehClass + (long)g_vehClass * 8) + uVar26) * 0x10;
    if ((ulong)*(ushort *)(kVeh + lVar21 + 0xe) == 0) {
      pcVar17 = (char *)lbl_text(*(undefined4 *)(kVeh + lVar21 + 8));
    }
    else {
      pcVar17 = &kVehText + *(ushort *)(kVeh + lVar21 + 0xe);
    }
    *(undefined1 *)((long)param_3 + 2) = 0x19;
    *(uint *)((long)param_3 + 4) = uVar26 + *(ushort *)(kVehClass + (long)g_vehClass * 8);
    if (pcVar17 == (char *)0x0) {
      builtin_strncpy(param_4,"Vehicle ",8);
      param_4 = param_4 + 8;
      uVar15 = *(undefined4 *)(kVeh + lVar21 + 8);
      goto LAB_0011b2f9;
    }
    cVar12 = *pcVar17;
    while (cVar12 != '\0') {
      pcVar17 = pcVar17 + 1;
      *param_4 = cVar12;
      param_4 = param_4 + 1;
      cVar12 = *pcVar17;
    }
    goto LAB_0011b19e;
  case 0x28:
    if (uVar26 != 0) {
      if (g_vcRowN < 1) {
        uVar14 = 0xffffffff;
      }
      else {
        uVar27 = 0;
        uVar30 = 0;
        lVar21 = 1;
        do {
          bVar2 = (&DAT_00198386)[(ulong)*(byte *)(lVar21 + 0x1daaff) * 8];
          uVar14 = (uint)bVar2;
          uVar28 = uVar27 + 1;
          bVar33 = (uVar30 >> (bVar2 & 0x1f) & 1) == 0;
          uVar11 = uVar28;
          if (!bVar33) {
            uVar11 = uVar27;
          }
          uVar27 = uVar11;
          if (bVar33 && uVar28 == uVar26) break;
          uVar30 = uVar30 | 1 << (bVar2 & 0x1f);
          bVar34 = lVar21 < g_vcRowN;
          lVar21 = lVar21 + 1;
        } while (bVar34);
        if (!bVar33 || uVar28 != uVar26) {
          uVar14 = 0xffffffff;
        }
      }
      if (-1 < (int)uVar14) {
        pcVar17 = (char *)game_name(*(undefined4 *)(kVehGroup + (ulong)uVar14 * 0x10),
                                    *(undefined8 *)(kVehGroup + (ulong)uVar14 * 0x10 + 8));
        *(undefined4 *)param_3 = 0x2b01;
        *(uint *)((long)param_3 + 4) = uVar14;
        goto LAB_0011b4ac;
      }
    }
    *param_3 = 0xffffffff00002901;
    pcVar17 = "Styles (whole car)";
    goto LAB_0011b4ac;
  case 0x29:
    if (g_vcN == 0) goto LAB_0011ac03;
    *(undefined1 *)((long)param_3 + 2) = 0x1c;
    if (g_vcCat < -1) {
      uVar32 = *(ulong *)(&g_wdItems + (param_2 & 0xffffffff) * 2);
      cVar12 = "0123456789ABCDEF"[uVar32 >> 0x34 & 0xf];
      pcVar17 = local_37;
      builtin_strncpy(param_4,"<font color=\"#",0xf);
      param_4 = param_4 + 0x21;
      cVar19 = cVar12;
      do {
        pcVar18 = param_4;
        pcVar18[-0x13] = cVar19;
        param_4 = pcVar18 + 1;
        cVar19 = *pcVar17;
        pcVar17 = pcVar17 + 1;
      } while (cVar19 != '\0');
      builtin_strncpy(pcVar18 + -0x12,"\">███</font> ",0x14);
      pcVar17 = *(char **)(get_item_kShade + (ulong)((uint)(uVar32 >> 0x3a) & 3) * 8);
      cVar19 = *pcVar17;
      while (cVar19 != '\0') {
        pcVar17 = pcVar17 + 1;
        *param_4 = cVar19;
        param_4 = param_4 + 1;
        cVar19 = *pcVar17;
      }
      *param_4 = '\0';
      pcVar17 = *(char **)(kPaintFam + (uVar32 >> 0x3c) * 8);
      cVar19 = *pcVar17;
      while (cVar19 != '\0') {
        pcVar17 = pcVar17 + 1;
        *param_4 = cVar19;
        param_4 = param_4 + 1;
        cVar19 = *pcVar17;
      }
      param_4[0] = ' ';
      param_4[1] = '#';
      param_4[2] = '\0';
      param_4 = param_4 + 2;
      if (cVar12 != '\0') {
        pcVar17 = local_37;
        do {
          *param_4 = cVar12;
          param_4 = param_4 + 1;
          cVar12 = *pcVar17;
          pcVar17 = pcVar17 + 1;
        } while (cVar12 != '\0');
      }
    }
    else {
      if ((g_vcCat < 0) ||
         (lVar21 = vc_item_def((&g_wdItems)[(param_2 & 0xffffffff) * 2]), lVar21 == 0)) {
LAB_0011b417:
        if (g_vcCat == -1) {
          pcVar17 = "Style";
        }
        else if (g_vcStyle < 0) {
          pcVar17 = (char *)vc_cat_name(g_vcCat);
        }
        else {
          pcVar17 = (char *)game_name(*(undefined4 *)(kWheelType + (long)g_vcStyle * 0x10),
                                      *(undefined8 *)(kWheelType + (long)g_vcStyle * 0x10 + 8));
        }
        cVar12 = *pcVar17;
        while (cVar12 != '\0') {
          pcVar17 = pcVar17 + 1;
          *param_4 = cVar12;
          param_4 = param_4 + 1;
          cVar12 = *pcVar17;
        }
        param_4[0] = ' ';
        param_4[1] = '\0';
        iapp(param_4 + 1,uVar26 + 1);
        return 1;
      }
      uVar15 = veh_item_label(lVar21);
      pcVar17 = (char *)lbl_text(uVar15);
      if (pcVar17 == (char *)0x0) goto LAB_0011b417;
      cVar12 = *pcVar17;
      while (cVar12 != '\0') {
        pcVar17 = pcVar17 + 1;
        *param_4 = cVar12;
        param_4 = param_4 + 1;
        cVar12 = *pcVar17;
      }
    }
LAB_0011b19e:
    *param_4 = '\0';
    break;
  case 0x2b:
    if (0 < g_vcRowN) {
      uVar14 = 0;
      lVar21 = 0;
      do {
        bVar2 = (&g_vcRows)[lVar21];
        bVar33 = g_vcGroup == (byte)(&DAT_00198386)[(ulong)bVar2 * 8];
        bVar34 = uVar14 != uVar26;
        lVar21 = lVar21 + 1;
        if (g_vcRowN <= lVar21) break;
        uVar14 = uVar14 + bVar33;
      } while (bVar34 || !bVar33);
      if (!bVar34 && bVar33) {
        uVar26 = (uint)bVar2;
        cVar12 = ',';
        if (uVar26 != 8) {
          cVar12 = ((bVar2 & 0xfd) == 0) * '\x03' + ')';
        }
        pcVar17 = (char *)vc_cat_name(uVar26);
        *(undefined1 *)param_3 = 1;
        *(char *)((long)param_3 + 1) = cVar12;
        *(undefined2 *)((long)param_3 + 2) = 0;
        *(uint *)((long)param_3 + 4) = uVar26;
        goto LAB_0011b4ac;
      }
    }
LAB_0011ac03:
    *param_3 = 5;
    pcVar17 = "Nothing for this vehicle";
LAB_0011b314:
    param_3[1] = pcVar17;
    param_3[2] = 0;
    *(undefined1 (*) [16])(param_3 + 3) = (undefined1  [16])0x0;
    param_3[5] = 0;
LAB_0011b332:
    param_3[6] = &DAT_0014b2db;
    break;
  case 0x2c:
    lVar21 = (param_2 & 0xffffffff) * 0x10;
    pcVar17 = (char *)game_name(*(undefined4 *)(kWheelType + lVar21),
                                *(undefined8 *)(kWheelType + lVar21 + 8));
    *(undefined4 *)param_3 = 0x2901;
    *(uint *)((long)param_3 + 4) = uVar26 + 1000;
LAB_0011b4ac:
    param_3[1] = pcVar17;
LAB_0011b54a:
    *puVar1 = 0;
    param_3[3] = 0;
    param_3[4] = 0;
    param_3[5] = 0;
    param_3[6] = 0;
  }
                    /* WARNING: Read-only address (ram,0x0012fac0) is written */
                    /* WARNING: Read-only address (ram,0x0012fac0) is written */
  return 1;
}


// ==== sep_draw @ 0x1b630 (size 325)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sep_draw(undefined8 param_1,int param_2,uint param_3,long param_4)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  
  if (*(int *)((long)param_2 * 0x30 + 0x9200001e90) != 0) {
    (*(code *)0x21516d0)(param_1,*(undefined8 *)((long)param_2 * 0x30 + 0x9200001e98),0,"clear",0,0)
    ;
  }
  if (-1 < (int)param_3) {
    plVar3 = &g_sepLbl;
    lVar2 = 0;
    do {
      if (*plVar3 == 0) break;
      if (*plVar3 == param_4) {
        if (0.0 <= *(float *)(g_sepW + lVar2)) {
          return;
        }
        break;
      }
      lVar2 = lVar2 + 4;
      plVar3 = plVar3 + 1;
    } while (lVar2 != 0xc0);
    _DAT_92000010a8 = 0xffffffffffffffff;
    _DAT_92000010b0 = 0xffffffffffffffff;
    _DAT_92000010b8 = 0;
    _DAT_92000010c0 = 0;
    _DAT_92000010c8 = ZEXT812(0);
    register0x0000120c = 0;
    cVar1 = (*(code *)0x2149810)
                      (param_1,*(undefined8 *)((ulong)param_3 * 0x30 + 0x9200001188),"textWidth",
                       &DAT_92000010a8,0,0);
    if ((cVar1 != '\0') && (_DAT_92000010c0 == 5)) {
      plVar3 = &g_sepLbl;
      lVar2 = 0;
      do {
        if (*plVar3 == 0) {
          *(float *)(g_sepW + lVar2) = (float)_DAT_92000010c8;
          *plVar3 = param_4;
          return;
        }
        lVar2 = lVar2 + 4;
        plVar3 = plVar3 + 1;
      } while (lVar2 != 0xc0);
    }
  }
  return;
}


// ==== fontapp @ 0x1b780 (size 195)

void fontapp(undefined4 *param_1,uint param_2)

{
  char cVar1;
  ulong uVar2;
  char *pcVar3;
  ulong uVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  bool bVar8;
  char acStack_d [13];
  
  *param_1 = 0x6e6f6624;
  *(undefined2 *)(param_1 + 1) = 0x74;
  uVar2 = 0;
  uVar7 = param_2;
  do {
    uVar4 = uVar2 + 1;
    acStack_d[uVar2 + 1] = (char)uVar7 + (char)(uVar7 / 10) * -10 | 0x30;
    if (uVar7 < 10) break;
    bVar8 = uVar2 < 10;
    uVar2 = uVar4;
    uVar7 = uVar7 / 10;
  } while (bVar8);
  pcVar6 = (char *)((long)param_1 + 7);
  do {
    pcVar5 = pcVar6;
    pcVar6 = acStack_d + uVar4;
    uVar4 = uVar4 - 1;
    pcVar5[-2] = *pcVar6;
    pcVar6 = pcVar5 + 1;
  } while (uVar4 != 0);
  param_2 = param_2 - 7;
  pcVar5[-1] = '\0';
  if (((byte)(0xffdfe1 >> (param_2 & 0x1f)) & param_2 < 0x18) == 1) {
    pcVar3 = (&PTR_s_gta_art_deco_gamer_condensed_bol_0012f5b0)[param_2];
    pcVar5[-1] = ' ';
    pcVar5[0] = ' ';
    *pcVar6 = '\0';
    cVar1 = *pcVar3;
    while (cVar1 != '\0') {
      pcVar3 = pcVar3 + 1;
      *pcVar6 = cVar1;
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar3;
    }
    *pcVar6 = '\0';
  }
  return;
}


// ==== place_text @ 0x1b850 (size 500)

void place_text(char *param_1,undefined1 *param_2)

{
  int iVar1;
  char cVar2;
  undefined *puVar3;
  char *pcVar4;
  uint uVar5;
  long lVar6;
  char *pcVar7;
  
  iVar1 = *(int *)(param_2 + 0x14);
  if (iVar1 != 0) {
    lVar6 = 8;
    do {
      if (*(int *)(create_ped_p + lVar6 + 0x3f8) == iVar1) {
        if (*(int *)(create_ped_p + lVar6 + 0x3fc) == 0) goto LAB_0011b8cc;
        pcVar4 = (char *)0x0;
        if (*(char *)((long)&g_lbl + lVar6) != '\0') {
          pcVar4 = (char *)((long)&g_lbl + lVar6);
        }
        goto LAB_0011b8ce;
      }
      lVar6 = lVar6 + 0x38;
    } while (lVar6 != 0xe08);
    if (g_lblQuiet == '\0') {
      uVar5 = g_lblNext & 0x3f;
      g_lblNext = g_lblNext + 1;
      (&DAT_001d3464)[(ulong)uVar5 * 0xe] = 0;
      (&g_lbl)[(ulong)uVar5 * 0xe] = iVar1;
    }
  }
LAB_0011b8cc:
  pcVar4 = (char *)0x0;
LAB_0011b8ce:
  iVar1 = *(int *)(param_2 + 0x18);
  if (iVar1 != 0) {
    lVar6 = 8;
    do {
      if (*(int *)(create_ped_p + lVar6 + 0x3f8) == iVar1) {
        if (*(int *)(create_ped_p + lVar6 + 0x3fc) == 0) goto LAB_0011b952;
        pcVar7 = (char *)0x0;
        if (*(char *)((long)&g_lbl + lVar6) != '\0') {
          pcVar7 = (char *)((long)&g_lbl + lVar6);
        }
        goto LAB_0011b954;
      }
      lVar6 = lVar6 + 0x38;
    } while (lVar6 != 0xe08);
    if (g_lblQuiet == '\0') {
      uVar5 = g_lblNext & 0x3f;
      g_lblNext = g_lblNext + 1;
      (&DAT_001d3464)[(ulong)uVar5 * 0xe] = 0;
      (&g_lbl)[(ulong)uVar5 * 0xe] = iVar1;
    }
  }
LAB_0011b952:
  pcVar7 = (char *)0x0;
LAB_0011b954:
  puVar3 = &kSecretText;
  if ((undefined1 *)0x140f7f < param_2) {
    puVar3 = &kPlaceText;
  }
  if (param_2 < kSecrets) {
    puVar3 = &kPlaceText;
  }
  if (((*(int *)(param_2 + 0x14) == 0) || (pcVar4 == (char *)0x0)) ||
     ((*(int *)(param_2 + 0x18) != 0 && (pcVar7 == (char *)0x0)))) {
    cVar2 = puVar3[*(uint *)(param_2 + 0x10)];
    if (cVar2 != '\0') {
      pcVar4 = puVar3 + (ulong)*(uint *)(param_2 + 0x10) + 1;
      do {
        *param_1 = cVar2;
        param_1 = param_1 + 1;
        cVar2 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 != '\0');
    }
  }
  else {
    cVar2 = *pcVar4;
    while (cVar2 != '\0') {
      pcVar4 = pcVar4 + 1;
      *param_1 = cVar2;
      param_1 = param_1 + 1;
      cVar2 = *pcVar4;
    }
    *param_1 = '\0';
    if (pcVar7 != (char *)0x0) {
      builtin_strncpy(param_1," - ",4);
      param_1 = param_1 + 3;
      cVar2 = *pcVar7;
      while (cVar2 != '\0') {
        pcVar7 = pcVar7 + 1;
        *param_1 = cVar2;
        param_1 = param_1 + 1;
        cVar2 = *pcVar7;
      }
      *param_1 = '\0';
    }
    if (*(int *)(param_2 + 0x1c) == 0) {
      return;
    }
    param_1[0] = ' ';
    param_1[1] = '\0';
    param_1 = param_1 + 1;
    cVar2 = puVar3[*(uint *)(param_2 + 0x1c)];
    if (cVar2 != '\0') {
      pcVar4 = puVar3 + (ulong)*(uint *)(param_2 + 0x1c) + 1;
      do {
        *param_1 = cVar2;
        param_1 = param_1 + 1;
        cVar2 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 != '\0');
    }
  }
  *param_1 = '\0';
  return;
}


// ==== pv_name @ 0x1ba50 (size 1901)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pv_name(char *param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  byte bVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  undefined1 (*pauVar10) [32];
  undefined1 (*pauVar11) [32];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [32];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  
  pauVar10 = (undefined1 (*) [32])(_DAT_9200000800 + 0x5000);
  if (_DAT_9200000800 == 0) {
    pauVar10 = (undefined1 (*) [32])&g_pvLocal;
  }
  if (*(long *)*pauVar10 != 0x3156504858464700) {
    auVar12._0_12_ = ZEXT812(0);
    auVar12._12_4_ = 0;
    auVar17._0_12_ = ZEXT812(0);
    auVar17._12_4_ = 0;
    *pauVar10 = ZEXT1632(auVar12);
    pauVar10[1] = ZEXT1632(auVar12);
    auVar16 = ZEXT1632(auVar12);
    pauVar10[2] = auVar16;
    pauVar10[3] = auVar16;
    pauVar10[4] = auVar16;
    pauVar10[5] = auVar16;
    auVar16 = ZEXT1632(auVar12);
    pauVar10[6] = auVar16;
    pauVar10[7] = auVar16;
    pauVar10[8] = auVar16;
    pauVar10[9] = auVar16;
    pauVar10[10] = auVar16;
    pauVar10[0xb] = auVar16;
    pauVar10[0xc] = auVar16;
    pauVar10[0xd] = auVar16;
    auVar16 = ZEXT1632(auVar12);
    pauVar10[0xe] = auVar16;
    pauVar10[0xf] = auVar16;
    pauVar10[0x10] = auVar16;
    pauVar10[0x11] = auVar16;
    pauVar10[0x12] = auVar16;
    pauVar10[0x13] = auVar16;
    pauVar10[0x14] = auVar16;
    pauVar10[0x15] = auVar16;
    pauVar10[0x16] = auVar16;
    pauVar10[0x17] = auVar16;
    pauVar10[0x18] = auVar16;
    pauVar10[0x19] = auVar16;
    pauVar10[0x1a] = auVar16;
    pauVar10[0x1b] = auVar16;
    pauVar10[0x1c] = auVar16;
    pauVar10[0x1d] = auVar16;
    auVar16 = ZEXT1632(auVar12);
    pauVar10[0x1e] = auVar16;
    pauVar10[0x1f] = auVar16;
    pauVar10[0x20] = auVar16;
    pauVar10[0x21] = auVar16;
    pauVar10[0x22] = auVar16;
    pauVar10[0x23] = auVar16;
    pauVar10[0x24] = auVar16;
    pauVar10[0x25] = auVar16;
    pauVar10[0x26] = auVar16;
    pauVar10[0x27] = auVar16;
    pauVar10[0x28] = auVar16;
    pauVar10[0x29] = auVar16;
    *(undefined1 (*) [16])pauVar10[0x2a] = auVar17;
    *(undefined8 *)*pauVar10 = 0x3156504858464700;
  }
  uVar9 = (ulong)param_2;
  iVar6 = *(int *)((long)pauVar10 + uVar9 * 0x28 + 0x28);
  if (iVar6 != 0) {
    pauVar11 = (undefined1 (*) [32])(_DAT_9200000800 + 0x5000);
    if (_DAT_9200000800 == 0) {
      pauVar11 = (undefined1 (*) [32])&g_pvLocal;
    }
    if (*(long *)*pauVar11 != 0x3156504858464700) {
      auVar13._0_12_ = ZEXT812(0);
      auVar13._12_4_ = 0;
      auVar18._0_12_ = ZEXT812(0);
      auVar18._12_4_ = 0;
      *pauVar11 = ZEXT1632(auVar13);
      pauVar11[1] = ZEXT1632(auVar13);
      auVar16 = ZEXT1632(auVar13);
      pauVar11[2] = auVar16;
      pauVar11[3] = auVar16;
      pauVar11[4] = auVar16;
      pauVar11[5] = auVar16;
      auVar16 = ZEXT1632(auVar13);
      pauVar11[6] = auVar16;
      pauVar11[7] = auVar16;
      pauVar11[8] = auVar16;
      pauVar11[9] = auVar16;
      pauVar11[10] = auVar16;
      pauVar11[0xb] = auVar16;
      pauVar11[0xc] = auVar16;
      pauVar11[0xd] = auVar16;
      auVar16 = ZEXT1632(auVar13);
      pauVar11[0xe] = auVar16;
      pauVar11[0xf] = auVar16;
      pauVar11[0x10] = auVar16;
      pauVar11[0x11] = auVar16;
      pauVar11[0x12] = auVar16;
      pauVar11[0x13] = auVar16;
      pauVar11[0x14] = auVar16;
      pauVar11[0x15] = auVar16;
      pauVar11[0x16] = auVar16;
      pauVar11[0x17] = auVar16;
      pauVar11[0x18] = auVar16;
      pauVar11[0x19] = auVar16;
      pauVar11[0x1a] = auVar16;
      pauVar11[0x1b] = auVar16;
      pauVar11[0x1c] = auVar16;
      pauVar11[0x1d] = auVar16;
      auVar16 = ZEXT1632(auVar13);
      pauVar11[0x1e] = auVar16;
      pauVar11[0x1f] = auVar16;
      pauVar11[0x20] = auVar16;
      pauVar11[0x21] = auVar16;
      pauVar11[0x22] = auVar16;
      pauVar11[0x23] = auVar16;
      pauVar11[0x24] = auVar16;
      pauVar11[0x25] = auVar16;
      pauVar11[0x26] = auVar16;
      pauVar11[0x27] = auVar16;
      pauVar11[0x28] = auVar16;
      pauVar11[0x29] = auVar16;
      *(undefined1 (*) [16])pauVar11[0x2a] = auVar18;
      *(undefined8 *)*pauVar11 = 0x3156504858464700;
      iVar6 = *(int *)((long)pauVar10 + uVar9 * 0x28 + 0x28);
    }
    if (*(int *)((long)pauVar11[0x28] + uVar9 * 4 + 0x10) == iVar6) {
      pauVar11 = (undefined1 (*) [32])(_DAT_9200000800 + 0x5000);
      if (_DAT_9200000800 == 0) {
        pauVar11 = (undefined1 (*) [32])&g_pvLocal;
      }
      if (*(long *)*pauVar11 != 0x3156504858464700) {
        auVar14._0_12_ = ZEXT812(0);
        auVar14._12_4_ = 0;
        auVar19._0_12_ = ZEXT812(0);
        auVar19._12_4_ = 0;
        *pauVar11 = ZEXT1632(auVar14);
        pauVar11[1] = ZEXT1632(auVar14);
        auVar16 = ZEXT1632(auVar14);
        pauVar11[2] = auVar16;
        pauVar11[3] = auVar16;
        pauVar11[4] = auVar16;
        pauVar11[5] = auVar16;
        auVar16 = ZEXT1632(auVar14);
        pauVar11[6] = auVar16;
        pauVar11[7] = auVar16;
        pauVar11[8] = auVar16;
        pauVar11[9] = auVar16;
        pauVar11[10] = auVar16;
        pauVar11[0xb] = auVar16;
        pauVar11[0xc] = auVar16;
        pauVar11[0xd] = auVar16;
        auVar16 = ZEXT1632(auVar14);
        pauVar11[0xe] = auVar16;
        pauVar11[0xf] = auVar16;
        pauVar11[0x10] = auVar16;
        pauVar11[0x11] = auVar16;
        pauVar11[0x12] = auVar16;
        pauVar11[0x13] = auVar16;
        pauVar11[0x14] = auVar16;
        pauVar11[0x15] = auVar16;
        pauVar11[0x16] = auVar16;
        pauVar11[0x17] = auVar16;
        pauVar11[0x18] = auVar16;
        pauVar11[0x19] = auVar16;
        pauVar11[0x1a] = auVar16;
        pauVar11[0x1b] = auVar16;
        pauVar11[0x1c] = auVar16;
        pauVar11[0x1d] = auVar16;
        auVar16 = ZEXT1632(auVar14);
        pauVar11[0x1e] = auVar16;
        pauVar11[0x1f] = auVar16;
        pauVar11[0x20] = auVar16;
        pauVar11[0x21] = auVar16;
        pauVar11[0x22] = auVar16;
        pauVar11[0x23] = auVar16;
        pauVar11[0x24] = auVar16;
        pauVar11[0x25] = auVar16;
        pauVar11[0x26] = auVar16;
        pauVar11[0x27] = auVar16;
        pauVar11[0x28] = auVar16;
        pauVar11[0x29] = auVar16;
        *(undefined1 (*) [16])pauVar11[0x2a] = auVar19;
        *(undefined8 *)*pauVar11 = 0x3156504858464700;
      }
      if (*(char *)((long)pauVar11 + uVar9 * 0x28 + 0x290) != '\0') {
        pauVar10 = (undefined1 (*) [32])(_DAT_9200000800 + 0x5000);
        if (_DAT_9200000800 == 0) {
          pauVar10 = (undefined1 (*) [32])&g_pvLocal;
        }
        if (*(long *)*pauVar10 != 0x3156504858464700) {
          auVar15._0_12_ = ZEXT812(0);
          auVar15._12_4_ = 0;
          auVar20._0_12_ = ZEXT812(0);
          auVar20._12_4_ = 0;
          *pauVar10 = ZEXT1632(auVar15);
          pauVar10[1] = ZEXT1632(auVar15);
          auVar16 = ZEXT1632(auVar15);
          pauVar10[2] = auVar16;
          pauVar10[3] = auVar16;
          pauVar10[4] = auVar16;
          pauVar10[5] = auVar16;
          auVar16 = ZEXT1632(auVar15);
          pauVar10[6] = auVar16;
          pauVar10[7] = auVar16;
          pauVar10[8] = auVar16;
          pauVar10[9] = auVar16;
          pauVar10[10] = auVar16;
          pauVar10[0xb] = auVar16;
          pauVar10[0xc] = auVar16;
          pauVar10[0xd] = auVar16;
          auVar16 = ZEXT1632(auVar15);
          pauVar10[0xe] = auVar16;
          pauVar10[0xf] = auVar16;
          pauVar10[0x10] = auVar16;
          pauVar10[0x11] = auVar16;
          pauVar10[0x12] = auVar16;
          pauVar10[0x13] = auVar16;
          pauVar10[0x14] = auVar16;
          pauVar10[0x15] = auVar16;
          pauVar10[0x16] = auVar16;
          pauVar10[0x17] = auVar16;
          pauVar10[0x18] = auVar16;
          pauVar10[0x19] = auVar16;
          pauVar10[0x1a] = auVar16;
          pauVar10[0x1b] = auVar16;
          pauVar10[0x1c] = auVar16;
          pauVar10[0x1d] = auVar16;
          auVar16 = ZEXT1632(auVar15);
          pauVar10[0x1e] = auVar16;
          pauVar10[0x1f] = auVar16;
          pauVar10[0x20] = auVar16;
          pauVar10[0x21] = auVar16;
          pauVar10[0x22] = auVar16;
          pauVar10[0x23] = auVar16;
          pauVar10[0x24] = auVar16;
          pauVar10[0x25] = auVar16;
          pauVar10[0x26] = auVar16;
          pauVar10[0x27] = auVar16;
          pauVar10[0x28] = auVar16;
          pauVar10[0x29] = auVar16;
          *(undefined1 (*) [16])pauVar10[0x2a] = auVar20;
          *(undefined8 *)*pauVar10 = 0x3156504858464700;
        }
        pcVar5 = (char *)((long)pauVar10 + uVar9 * 0x28 + 0x290);
        g_pvShown = g_pvShown | 1 << (param_2 & 0x1f);
        goto LAB_0011c19b;
      }
    }
  }
  iVar6 = 0x648;
  iVar8 = 0;
  bVar4 = (byte)param_2 & 0x1f;
  g_pvShown = g_pvShown & (-2 << bVar4 | 0xfffffffeU >> 0x20 - bVar4);
  pcVar5 = "vehicle";
  uVar2 = *(uint *)((long)pauVar10 + uVar9 * 0x28 + 0x14);
  do {
    iVar7 = (iVar6 + iVar8) / 2;
    if (*(uint *)(gta6_blip_sprites + (long)iVar7 * 0x18) == uVar2) {
      pcVar3 = *(char **)(gta6_blip_sprites + (long)iVar7 * 0x18 + 0x10);
      if (pcVar3 != (char *)0x0) {
        cVar1 = *pcVar3;
        if (cVar1 != 'b') goto joined_r0x0011c1a3;
        pcVar5 = pcVar3 + (ulong)(pcVar3[4] == '_') * 5;
      }
      break;
    }
    if (*(uint *)(gta6_blip_sprites + (long)iVar7 * 0x18) < uVar2) {
      iVar8 = iVar7 + 1;
    }
    else {
      iVar6 = iVar7 + -1;
    }
  } while (iVar8 <= iVar6);
LAB_0011c19b:
  cVar1 = *pcVar5;
  pcVar3 = pcVar5;
joined_r0x0011c1a3:
  while (cVar1 != '\0') {
    *param_1 = cVar1;
    param_1 = param_1 + 1;
    cVar1 = pcVar3[1];
    pcVar3 = pcVar3 + 1;
  }
  *param_1 = '\0';
  return;
}


// ==== outfit_label @ 0x1c1d0 (size 413)

void outfit_label(char *param_1,uint param_2,int param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  char *pcVar9;
  char cVar10;
  ulong uVar11;
  int iVar12;
  char *pcVar13;
  bool bVar14;
  char acStack_2d [13];
  
  iVar3 = 0;
  iVar12 = 0x57b;
  while (iVar3 <= iVar12) {
    iVar6 = (iVar3 + iVar12) / 2;
    uVar5 = *(uint *)(kOutfitNames + (long)iVar6 * 0xc);
    if (uVar5 == param_2) {
      lVar1 = (long)iVar6 * 0xc;
      iVar6 = *(int *)(kOutfitNames + lVar1 + 4);
      pcVar13 = param_1;
      if (iVar6 != 0) {
        lVar8 = 8;
        do {
          if (*(int *)(create_ped_p + lVar8 + 0x3f8) == iVar6) {
            if ((*(int *)(create_ped_p + lVar8 + 0x3fc) == 0) ||
               (cVar10 = *(char *)((long)&g_lbl + lVar8), cVar10 == '\0')) goto LAB_0011c2c0;
            pcVar9 = (char *)((long)&g_lbl + lVar8);
            goto LAB_0011c2e0;
          }
          lVar8 = lVar8 + 0x38;
        } while (lVar8 != 0xe08);
        if (g_lblQuiet == '\0') {
          uVar7 = g_lblNext & 0x3f;
          g_lblNext = g_lblNext + 1;
          (&DAT_001d3464)[(ulong)uVar7 * 0xe] = 0;
          (&g_lbl)[(ulong)uVar7 * 0xe] = iVar6;
        }
      }
LAB_0011c2c0:
      cVar10 = "Outfit 01"[*(ushort *)(kOutfitNames + lVar1 + 8)];
      if (cVar10 != '\0') {
        pcVar9 = "Outfit 01" + *(ushort *)(kOutfitNames + lVar1 + 8);
LAB_0011c2e0:
        do {
          pcVar9 = pcVar9 + 1;
          *pcVar13 = cVar10;
          pcVar13 = pcVar13 + 1;
          cVar10 = *pcVar9;
        } while (cVar10 != '\0');
      }
      *pcVar13 = '\0';
      if (uVar5 == param_2) {
        return;
      }
    }
    else {
      iVar2 = iVar6 + -1;
      if (uVar5 < param_2) {
        iVar3 = iVar6 + 1;
        iVar2 = iVar12;
      }
      iVar12 = iVar2;
      if (uVar5 == param_2) {
        return;
      }
    }
  }
  pcVar13 = param_1 + 8;
  builtin_strncpy(param_1,"Outfit #",9);
  uVar4 = 0;
  uVar5 = param_3 + 1;
  do {
    uVar11 = uVar4 + 1;
    acStack_2d[uVar4 + 1] = (char)uVar5 + (char)(uVar5 / 10) * -10 | 0x30;
    if (uVar5 < 10) break;
    bVar14 = uVar4 < 10;
    uVar4 = uVar11;
    uVar5 = uVar5 / 10;
  } while (bVar14);
  do {
    pcVar9 = acStack_2d + uVar11;
    uVar11 = uVar11 - 1;
    *pcVar13 = *pcVar9;
    pcVar13 = pcVar13 + 1;
  } while (uVar11 != 0);
  *pcVar13 = '\0';
  return;
}


// ==== veh_item_label @ 0x1c380 (size 232)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong veh_item_label(long param_1)

{
  ushort uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  ulong in_R9;
  int iVar11;
  
  if (*(long *)(param_1 + 0x10) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(uint *)(*(long *)(param_1 + 0x10) + 0x10);
  }
  iVar7 = -1;
  iVar9 = 0;
  if (_DAT_0e0edb10 == 0) {
    lVar10 = 0;
  }
  else {
    lVar10 = *(long *)(_DAT_0e0edb10 + 0x110);
    in_R9 = CONCAT71((int7)(in_R9 >> 8),lVar10 != 0 && uVar6 != 0);
    if (lVar10 != 0 && uVar6 != 0) {
      iVar7 = *(ushort *)(_DAT_0e0edb10 + 0x118) - 1;
    }
  }
  do {
    if (iVar7 < iVar9) {
      return 0;
    }
    iVar11 = iVar9 + iVar7 >> 1;
    lVar8 = (long)iVar11 * 0x30;
    uVar2 = *(uint *)(lVar10 + lVar8);
    iVar4 = iVar9;
    if (uVar2 == uVar6) {
      lVar3 = *(long *)(lVar10 + 0x10 + lVar8);
      if (lVar3 == 0) {
        return 0;
      }
      uVar1 = *(ushort *)(lVar10 + 0x18 + lVar8);
      uVar5 = (uint)uVar1;
      in_R9 = 0;
      if (uVar1 != 0) {
        if (0xf < uVar1) {
          uVar5 = 0x10;
        }
        lVar8 = 0;
        do {
          if ((*(int *)(lVar3 + lVar8) == 0x73186832) && (*(short *)(lVar3 + 0x10 + lVar8) != 0)) {
            in_R9 = (ulong)**(uint **)(lVar3 + 8 + lVar8);
            break;
          }
          lVar8 = lVar8 + 0x18;
        } while (uVar5 * 0x18 != (int)lVar8);
      }
    }
    else {
      iVar4 = iVar11 + 1;
      if (uVar6 < uVar2) {
        iVar4 = iVar9;
        iVar7 = iVar11 + -1;
      }
    }
    iVar9 = iVar4;
    if (uVar2 == uVar6) {
      return in_R9 & 0xffffffff;
    }
  } while( true );
}


// ==== gta6_hud_sound_name @ 0x1c480 (size 1195)

char * gta6_hud_sound_name(int param_1)

{
  if (param_1 < 0x117472fd) {
    if (param_1 < -0x36cf3a1c) {
      if (param_1 < -0x5b5f4b2d) {
        if (param_1 < -0x67855af8) {
          if (param_1 == -0x7e2e3b60) {
            return "cheat_heal";
          }
          if (param_1 == -0x72abc6c1) {
            return "armor_remove";
          }
          if (param_1 == -0x6d12b0f7) {
            return "achievement";
          }
        }
        else {
          if (param_1 == -0x67855af8) {
            return "activity_lose";
          }
          if (param_1 == -0x62732238) {
            return "pause";
          }
          if (param_1 == -0x5c9fb74c) {
            return "up_down";
          }
        }
      }
      else if (param_1 < -0x47534fb9) {
        if (param_1 == -0x5b5f4b2d) {
          return "notification_negative";
        }
        if (param_1 == -0x4fa0d418) {
          return "area_stinger";
        }
        if (param_1 == -0x4e7f7d29) {
          return "enter";
        }
      }
      else {
        if (param_1 == -0x47534fb9) {
          return "health_full_notification";
        }
        if (param_1 == -0x3c71342c) {
          return "cheat_cash";
        }
        if (param_1 == -0x36df9354) {
          return "error";
        }
      }
    }
    else if (param_1 < -0xb596746) {
      if (param_1 < -0x27a6641f) {
        if (param_1 == -0x36cf3a1c) {
          return "restock_notification";
        }
        if (param_1 == -0x3633c7a9) {
          return "bag_remove";
        }
        if (param_1 == -0x354ed0e9) {
          return "notification_boat_dock";
        }
      }
      else {
        if (param_1 == -0x27a6641f) {
          return "cheat_law";
        }
        if (param_1 == -0x10eee12d) {
          return "scroll_zoom";
        }
        if (param_1 == -0x10132b75) {
          return "cheat_inventory";
        }
      }
    }
    else if (param_1 < -0x42fe8d4) {
      if (param_1 == -0xb596746) {
        return "cheat_world";
      }
      if (param_1 == -0x85245fe) {
        return "threat_indicator";
      }
      if (param_1 == -0x5ce345b) {
        return "cheat_generic";
      }
    }
    else if (param_1 < 0xc8d8754) {
      if (param_1 == -0x42fe8d4) {
        return "trick_shot";
      }
      if (param_1 == 0x6c0ba6f) {
        return "objective_completed";
      }
    }
    else {
      if (param_1 == 0xc8d8754) {
        return "activity_completed";
      }
      if (param_1 == 0xd109c91) {
        return "toggle_character";
      }
    }
  }
  else if (param_1 < 0x485f0a8f) {
    if (param_1 < 0x34409e67) {
      if (param_1 < 0x2505a370) {
        if (param_1 == 0x117472fd) {
          return "activity_win";
        }
        if (param_1 == 0x218a23c4) {
          return "cheat_deactivate";
        }
        if (param_1 == 0x229093e8) {
          return "toll_booth_pass";
        }
      }
      else {
        if (param_1 == 0x2505a370) {
          return "resume";
        }
        if (param_1 == 0x271c2bcf) {
          return "cheat_vehicle";
        }
        if (param_1 == 0x2c84219d) {
          return "notification_positive";
        }
      }
    }
    else if (param_1 < 0x43fcfeeb) {
      if (param_1 == 0x34409e67) {
        return "sell_vehicle";
      }
      if (param_1 == 0x37418674) {
        return "back";
      }
      if (param_1 == 0x43b53327) {
        return "cheat_powerup";
      }
    }
    else {
      if (param_1 == 0x43fcfeeb) {
        return "cheat_clock";
      }
      if (param_1 == 0x45021b6f) {
        return "select";
      }
      if (param_1 == 0x476d6530) {
        return "help_text";
      }
    }
  }
  else if (param_1 < 0x687f2b4d) {
    if (param_1 < 0x5ef4b8a6) {
      if (param_1 == 0x485f0a8f) {
        return "cash_counter";
      }
      if (param_1 == 0x59b2c700) {
        return "weapon_discovery_toast";
      }
      if (param_1 == 0x5e1d47a4) {
        return "left_right";
      }
    }
    else {
      if (param_1 == 0x5ef4b8a6) {
        return "bag_stow";
      }
      if (param_1 == 0x643f918e) {
        return "health_increment";
      }
      if (param_1 == 0x64ef6849) {
        return "animal_discovery_toast";
      }
    }
  }
  else if (param_1 < 0x747d8197) {
    if (param_1 == 0x687f2b4d) {
      return "vehicle_discovery_toast";
    }
    if (param_1 == 0x68c0cfae) {
      return "mission_choice";
    }
    if (param_1 == 0x70c0eb35) {
      return "cash_till_open";
    }
  }
  else if (param_1 < 0x7b418f1b) {
    if (param_1 == 0x747d8197) {
      return "change_value";
    }
    if (param_1 == 0x74cde4c6) {
      return "notification_boat_undock";
    }
  }
  else {
    if (param_1 == 0x7b418f1b) {
      return "notification_neutral";
    }
    if (param_1 == 0x7daed077) {
      return "achievement_special";
    }
  }
  return (char *)0x0;
}


// ==== icon_put @ 0x1c930 (size 667)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void icon_put(undefined8 param_1,undefined8 param_2,double param_3,double param_4,undefined8 param_5
             ,uint param_6,uint param_7)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  double local_40;
  double local_38;
  
  lVar2 = _DAT_9200000800;
  lVar4 = (long)(int)param_6;
  if (*(int *)(_DAT_9200000800 + 0x448 + lVar4 * 0x30) != 0) {
    lVar1 = _DAT_9200000800 + 0x430 + lVar4 * 0x30;
    if (param_7 != 0) {
      local_38 = 64.0;
      if ((int)param_6 < 0x24) {
        local_40 = 64.0;
      }
      else if (param_6 < 0x36) {
        local_40 = 32.0;
      }
      else if (param_6 == 0x36) {
        local_40 = 32.0;
        local_38 = 32.0;
      }
      else {
        uVar3 = 4;
        if (0x42 < param_6) {
          uVar3 = (ulong)(param_6 + 0xc2) & 0xffffffff000000ff;
        }
        local_40 = (double)*(ushort *)(kIconW + uVar3 * 2);
        if ((param_6 & 0xff) != 0x42 && 0x42 < param_6) {
          if ((byte)((char)param_6 + 0xbdU) < 0xfb) {
            local_38 = 1024.0;
          }
          else {
            local_38 = local_40;
            if ((param_6 & 0xff) == 0x41) {
              local_38 = 64.0;
            }
          }
        }
        else {
          local_38 = 4.0;
        }
      }
      _DAT_92000010a8 = 0xffffffffffffffff;
      _DAT_92000010b0 = 0xffffffffffffffff;
      _DAT_92000010b8 = 0;
      _DAT_92000010c0 = 5;
      _DAT_92000010d0 = 0;
      _DAT_92000010c8 = (double)param_1;
      (*(code *)0x214c170)(param_5,*(undefined8 *)(lVar1 + 0x20),&DAT_0014f258,&DAT_92000010a8,0,0);
      _DAT_92000010a8 = 0xffffffffffffffff;
      _DAT_92000010b0 = 0xffffffffffffffff;
      _DAT_92000010b8 = 0;
      _DAT_92000010c0 = 5;
      _DAT_92000010d0 = 0;
      _DAT_92000010c8 = (double)param_2;
      (*(code *)0x214c170)(param_5,*(undefined8 *)(lVar1 + 0x20),&DAT_00153b91,&DAT_92000010a8,0,0);
      _DAT_92000010c8 = param_3 / local_40;
      _DAT_92000010a8 = 0xffffffffffffffff;
      _DAT_92000010b0 = 0xffffffffffffffff;
      _DAT_92000010b8 = 0;
      _DAT_92000010c0 = 5;
      _DAT_92000010d0 = 0;
      (*(code *)0x214c170)(param_5,*(undefined8 *)(lVar1 + 0x20),"scaleX",&DAT_92000010a8,0,0);
      _DAT_92000010c8 = param_4 / local_38;
      _DAT_92000010a8 = 0xffffffffffffffff;
      _DAT_92000010b0 = 0xffffffffffffffff;
      _DAT_92000010b8 = 0;
      _DAT_92000010c0 = 5;
      _DAT_92000010d0 = 0;
      (*(code *)0x214c170)(param_5,*(undefined8 *)(lVar1 + 0x20),"scaleY",&DAT_92000010a8,0,0);
    }
    if (param_7 != *(byte *)(lVar2 + 0x1165 + lVar4)) {
      _DAT_92000010c8 = (double)(ulong)param_7;
      _DAT_92000010a8 = 0xffffffffffffffff;
      _DAT_92000010b0 = 0xffffffffffffffff;
      _DAT_92000010b8 = 0;
      _DAT_92000010c0 = 2;
      _DAT_92000010d0 = 0;
      (*(code *)0x214c170)(param_5,*(undefined8 *)(lVar1 + 0x20),"visible",&DAT_92000010a8,0,0);
      *(char *)(lVar2 + 0x1165 + lVar4) = (char)param_7;
    }
  }
  return;
}


// ==== pm_put @ 0x1cbd0 (size 427)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pm_put(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulong param_4,
           undefined8 param_5,long param_6,byte *param_7,uint param_8)

{
  if (*(int *)(param_6 + 0x18) != 0) {
    if (param_8 != 0) {
      _DAT_92000010a8 = 0xffffffffffffffff;
      _DAT_92000010b0 = 0xffffffffffffffff;
      _DAT_92000010b8 = 0;
      _DAT_92000010c0 = 5;
      _DAT_92000010d0 = 0;
      _DAT_92000010c8 = param_1;
      (*(code *)0x214c170)
                (param_5,*(undefined8 *)(param_6 + 0x20),&DAT_0014f258,&DAT_92000010a8,0,0);
      _DAT_92000010a8 = 0xffffffffffffffff;
      _DAT_92000010b0 = 0xffffffffffffffff;
      _DAT_92000010b8 = 0;
      _DAT_92000010c0 = 5;
      _DAT_92000010d0 = 0;
      _DAT_92000010c8 = param_2;
      (*(code *)0x214c170)
                (param_5,*(undefined8 *)(param_6 + 0x20),&DAT_00153b91,&DAT_92000010a8,0,0);
      _DAT_92000010a8 = 0xffffffffffffffff;
      _DAT_92000010b0 = 0xffffffffffffffff;
      _DAT_92000010b8 = 0;
      _DAT_92000010c0 = 5;
      _DAT_92000010d0 = 0;
      _DAT_92000010c8 = param_3;
      (*(code *)0x214c170)(param_5,*(undefined8 *)(param_6 + 0x20),"scaleX",&DAT_92000010a8,0,0);
      _DAT_92000010a8 = 0xffffffffffffffff;
      _DAT_92000010b0 = 0xffffffffffffffff;
      _DAT_92000010b8 = 0;
      _DAT_92000010c0 = 5;
      _DAT_92000010d0 = 0;
      _DAT_92000010c8 = param_4;
      (*(code *)0x214c170)(param_5,*(undefined8 *)(param_6 + 0x20),"scaleY",&DAT_92000010a8,0,0);
    }
    if (param_8 != *param_7) {
      _DAT_92000010c8 = (ulong)param_8;
      _DAT_92000010a8 = 0xffffffffffffffff;
      _DAT_92000010b0 = 0xffffffffffffffff;
      _DAT_92000010b8 = 0;
      _DAT_92000010c0 = 2;
      _DAT_92000010d0 = 0;
      (*(code *)0x214c170)(param_5,*(undefined8 *)(param_6 + 0x20),"visible",&DAT_92000010a8,0,0);
      *param_7 = (byte)param_8;
    }
  }
  return;
}


// ==== pv_scan @ 0x1cd80 (size 5996)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 pv_scan(void)

{
  float fVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [12];
  undefined1 (*pauVar9) [32];
  ulong uVar10;
  undefined4 uVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  int iVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [16];
  undefined1 auVar24 [32];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar27;
  undefined1 auVar28 [16];
  
  uVar11 = 0;
  uVar13 = 0;
  if (_DAT_0eb69488 != (long *)0x0) {
    uVar13 = *(uint *)((long)_DAT_0eb69488 + 0xc);
  }
  lVar14 = 0x30;
  auVar23._0_12_ = ZEXT812(0);
  auVar23._12_4_ = 0;
  auVar25._0_12_ = ZEXT812(0);
  auVar25._12_4_ = 0;
  lVar15 = 0;
  while( true ) {
    pauVar9 = (undefined1 (*) [32])(_DAT_9200000800 + 0x5000);
    if (_DAT_9200000800 == 0) {
      pauVar9 = (undefined1 (*) [32])&g_pvLocal;
    }
    auVar24 = ZEXT1632(auVar23);
    if (*(long *)*pauVar9 != 0x3156504858464700) {
      *pauVar9 = ZEXT1632(auVar23);
      pauVar9[1] = ZEXT1632(auVar23);
      auVar21 = ZEXT1632(auVar23);
      pauVar9[2] = auVar21;
      pauVar9[3] = auVar21;
      pauVar9[4] = auVar21;
      pauVar9[5] = auVar21;
      auVar21 = ZEXT1632(auVar23);
      pauVar9[6] = auVar21;
      pauVar9[7] = auVar21;
      pauVar9[8] = auVar21;
      pauVar9[9] = auVar21;
      pauVar9[10] = auVar21;
      pauVar9[0xb] = auVar21;
      pauVar9[0xc] = auVar21;
      pauVar9[0xd] = auVar21;
      auVar21 = ZEXT1632(auVar23);
      pauVar9[0xe] = auVar21;
      pauVar9[0xf] = auVar21;
      pauVar9[0x10] = auVar21;
      pauVar9[0x11] = auVar21;
      pauVar9[0x12] = auVar21;
      pauVar9[0x13] = auVar21;
      pauVar9[0x14] = auVar21;
      pauVar9[0x15] = auVar21;
      pauVar9[0x16] = auVar21;
      pauVar9[0x17] = auVar21;
      pauVar9[0x18] = auVar21;
      pauVar9[0x19] = auVar21;
      pauVar9[0x1a] = auVar21;
      pauVar9[0x1b] = auVar21;
      pauVar9[0x1c] = auVar21;
      pauVar9[0x1d] = auVar21;
      pauVar9[0x1e] = auVar24;
      pauVar9[0x1f] = auVar24;
      pauVar9[0x20] = auVar24;
      pauVar9[0x21] = auVar24;
      pauVar9[0x22] = auVar24;
      pauVar9[0x23] = auVar24;
      pauVar9[0x24] = auVar24;
      pauVar9[0x25] = auVar24;
      pauVar9[0x26] = auVar24;
      pauVar9[0x27] = auVar24;
      pauVar9[0x28] = auVar24;
      pauVar9[0x29] = auVar24;
      *(undefined1 (*) [16])pauVar9[0x2a] = auVar25;
      *(undefined8 *)*pauVar9 = 0x3156504858464700;
    }
    if (*(int *)((long)*pauVar9 + 8) <= lVar15) break;
    pauVar9 = (undefined1 (*) [32])(_DAT_9200000800 + 0x5000);
    if (_DAT_9200000800 == 0) {
      pauVar9 = (undefined1 (*) [32])&g_pvLocal;
    }
    if (*(long *)*pauVar9 != 0x3156504858464700) {
      *pauVar9 = auVar24;
      pauVar9[1] = auVar24;
      pauVar9[2] = auVar24;
      pauVar9[3] = auVar24;
      pauVar9[4] = auVar24;
      pauVar9[5] = auVar24;
      pauVar9[6] = auVar24;
      pauVar9[7] = auVar24;
      pauVar9[8] = auVar24;
      pauVar9[9] = auVar24;
      pauVar9[10] = auVar24;
      pauVar9[0xb] = auVar24;
      auVar24 = ZEXT1632(auVar23);
      pauVar9[0xc] = auVar24;
      pauVar9[0xd] = auVar24;
      pauVar9[0xe] = auVar24;
      pauVar9[0xf] = auVar24;
      pauVar9[0x10] = auVar24;
      pauVar9[0x11] = auVar24;
      pauVar9[0x12] = auVar24;
      pauVar9[0x13] = auVar24;
      pauVar9[0x14] = auVar24;
      pauVar9[0x15] = auVar24;
      pauVar9[0x16] = auVar24;
      pauVar9[0x17] = auVar24;
      pauVar9[0x18] = auVar24;
      pauVar9[0x19] = auVar24;
      pauVar9[0x1a] = auVar24;
      pauVar9[0x1b] = auVar24;
      pauVar9[0x1c] = auVar24;
      pauVar9[0x1d] = auVar24;
      pauVar9[0x1e] = auVar24;
      pauVar9[0x1f] = auVar24;
      pauVar9[0x20] = auVar24;
      pauVar9[0x21] = auVar24;
      pauVar9[0x22] = auVar24;
      pauVar9[0x23] = auVar24;
      pauVar9[0x24] = auVar24;
      pauVar9[0x25] = auVar24;
      pauVar9[0x26] = auVar24;
      pauVar9[0x27] = auVar24;
      pauVar9[0x28] = auVar24;
      pauVar9[0x29] = auVar24;
      *(undefined1 (*) [16])pauVar9[0x2a] = auVar25;
      *(undefined8 *)*pauVar9 = 0x3156504858464700;
    }
    uVar3 = *(uint *)((long)pauVar9[-1] + lVar14);
    if (-1 < (long)(int)uVar3) {
      if ((_DAT_0eb69488 != (long *)0x0) && (uVar3 < *(uint *)((long)_DAT_0eb69488 + 0xc))) {
        lVar20 = *_DAT_0eb69488;
        lVar18 = (ulong)*(uint *)(_DAT_0eb69488 + 1) * (long)(int)uVar3;
        if (((*(char *)(lVar20 + 0x14a + lVar18) == '\0') &&
            (*(int *)(lVar20 + 0x100 + lVar18) != 0)) &&
           ((iVar17 = *(int *)(lVar20 + 0x88 + lVar18), iVar17 == -0x2ad78134 ||
            (iVar17 == 0x7af2a916)))) goto LAB_0011d102;
      }
      uVar11 = 1;
      *(undefined4 *)((long)pauVar9[-1] + lVar14) = 0xffffffff;
    }
LAB_0011d102:
    uVar12 = *(ulong *)((long)*pauVar9 + lVar14);
    if (((_DAT_0dc27180 == (ulong *)0x0 || uVar12 == 0) || (_DAT_0dc27180[4] == 0)) ||
       (uVar10 = uVar12 - *_DAT_0dc27180, uVar12 < *_DAT_0dc27180)) {
LAB_0011d1d0:
      *(undefined8 *)((long)*pauVar9 + lVar14) = 0;
    }
    else {
      iVar17 = *(int *)((long)pauVar9[-1] + lVar14 + 0x18);
      uVar19 = (ulong)(uint)_DAT_0dc27180[1];
      if (uVar10 >> 0x20 == 0) {
        uVar10 = uVar10 & 0xffffffff;
        if (uVar10 % uVar19 == 0) goto LAB_0011d16d;
        goto LAB_0011d1d0;
      }
      if (uVar10 % uVar19 != 0) goto LAB_0011d1d0;
LAB_0011d16d:
      if ((((ulong)*(uint *)((long)_DAT_0dc27180 + 0xc) <= uVar10 / uVar19) ||
          ((~*(uint *)(_DAT_0dc27180[4] + (uVar10 / uVar19) * 4) & 0x1ffff) != 0)) ||
         ((*(char *)(uVar12 + 0x30) != '\x02' ||
          ((iVar17 != 0 && (*(int *)(*(long *)(uVar12 + 0x20) + 0x68) != iVar17))))))
      goto LAB_0011d1d0;
      auVar28 = vpmovsxwd_avx(ZEXT416(*(uint *)(uVar12 + 0x7c)));
      auVar28 = vcvtdq2ps_avx(auVar28);
      auVar26._0_4_ = auVar28._0_4_ * 32.0 + (float)*(undefined8 *)(uVar12 + 0x70);
      auVar26._4_4_ = auVar28._4_4_ * 32.0 + (float)((ulong)*(undefined8 *)(uVar12 + 0x70) >> 0x20);
      auVar26._8_4_ = auVar28._8_4_ * 32.0 + 0.0;
      auVar26._12_4_ = auVar28._12_4_ * 32.0 + 0.0;
      uVar2 = vmovlps_avx(auVar26);
      *(undefined8 *)((long)pauVar9[-1] + lVar14 + 0xc) = uVar2;
      *(undefined4 *)((long)pauVar9[-1] + lVar14 + 0x14) = *(undefined4 *)(uVar12 + 0x78);
    }
    lVar15 = lVar15 + 1;
    lVar14 = lVar14 + 0x28;
  }
  if (uVar13 != 0) {
    uVar12 = 0;
    auVar8 = ZEXT812(0);
    auVar23 = ZEXT416(0) << 0x20;
    do {
      if ((_DAT_0eb69488 != (long *)0x0) && (uVar12 < *(uint *)((long)_DAT_0eb69488 + 0xc))) {
        lVar14 = *_DAT_0eb69488;
        lVar15 = *(uint *)(_DAT_0eb69488 + 1) * uVar12;
        if (((*(char *)(lVar14 + 0x14a + lVar15) == '\0') &&
            (*(int *)(lVar14 + 0x100 + lVar15) != 0)) &&
           ((iVar17 = *(int *)(lVar14 + 0x88 + lVar15), iVar17 == 0x7af2a916 ||
            (iVar17 == -0x2ad78134)))) {
          uVar10 = *(ulong *)(lVar14 + 0xd0 + lVar15);
          auVar28._8_8_ = 0;
          auVar28._0_8_ = uVar10;
          fVar1 = *(float *)(lVar14 + 0xd8 + lVar15);
          auVar25 = vmovshdup_avx(auVar28);
          fVar27 = (float)uVar10;
          if ((_DAT_0dc27180 != (ulong *)0x0) &&
             ((_DAT_0dc27180[4] != 0 && ((ulong)*(uint *)((long)_DAT_0dc27180 + 0xc) != 0)))) {
            uVar10 = *_DAT_0dc27180;
            uVar19 = 0;
            do {
              if ((((~*(uint *)(_DAT_0dc27180[4] + uVar19 * 4) & 0x1ffff) == 0) &&
                  (*(char *)(uVar10 + 0x30) == '\x02')) &&
                 (fVar5 = *(float *)(uVar10 + 0x78) - fVar1,
                 fVar6 = ((float)(int)*(short *)(uVar10 + 0x7c) * 32.0 + *(float *)(uVar10 + 0x70))
                         - fVar27,
                 fVar7 = ((float)(int)*(short *)(uVar10 + 0x7e) * 32.0 + *(float *)(uVar10 + 0x74))
                         - auVar25._0_4_, fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7 < 1.0))
              goto LAB_0011d366;
              uVar19 = uVar19 + 1;
              uVar10 = uVar10 + (uint)_DAT_0dc27180[1];
            } while (*(uint *)((long)_DAT_0dc27180 + 0xc) != uVar19);
          }
          uVar10 = 0;
LAB_0011d366:
          lVar20 = 0x10;
          uVar19 = 0;
          while( true ) {
            pauVar9 = (undefined1 (*) [32])(_DAT_9200000800 + 0x5000);
            if (_DAT_9200000800 == 0) {
              pauVar9 = (undefined1 (*) [32])&g_pvLocal;
            }
            auVar24 = ZEXT1232(auVar8) << 0x20;
            if (*(long *)*pauVar9 != 0x3156504858464700) {
              *pauVar9 = ZEXT1232(auVar8) << 0x20;
              pauVar9[1] = ZEXT1232(auVar8) << 0x20;
              auVar21 = ZEXT1232(auVar8) << 0x20;
              pauVar9[2] = auVar21;
              pauVar9[3] = auVar21;
              pauVar9[4] = auVar21;
              pauVar9[5] = auVar21;
              auVar21 = ZEXT1232(auVar8) << 0x20;
              pauVar9[6] = auVar21;
              pauVar9[7] = auVar21;
              pauVar9[8] = auVar21;
              pauVar9[9] = auVar21;
              pauVar9[10] = auVar21;
              pauVar9[0xb] = auVar21;
              pauVar9[0xc] = auVar21;
              pauVar9[0xd] = auVar21;
              auVar21 = ZEXT1232(auVar8) << 0x20;
              pauVar9[0xe] = auVar21;
              pauVar9[0xf] = auVar21;
              pauVar9[0x10] = auVar21;
              pauVar9[0x11] = auVar21;
              pauVar9[0x12] = auVar21;
              pauVar9[0x13] = auVar21;
              pauVar9[0x14] = auVar21;
              pauVar9[0x15] = auVar21;
              pauVar9[0x16] = auVar21;
              pauVar9[0x17] = auVar21;
              pauVar9[0x18] = auVar21;
              pauVar9[0x19] = auVar21;
              pauVar9[0x1a] = auVar21;
              pauVar9[0x1b] = auVar21;
              pauVar9[0x1c] = auVar21;
              pauVar9[0x1d] = auVar21;
              pauVar9[0x1e] = auVar24;
              pauVar9[0x1f] = auVar24;
              pauVar9[0x20] = auVar24;
              pauVar9[0x21] = auVar24;
              pauVar9[0x22] = auVar24;
              pauVar9[0x23] = auVar24;
              pauVar9[0x24] = auVar24;
              pauVar9[0x25] = auVar24;
              pauVar9[0x26] = auVar24;
              pauVar9[0x27] = auVar24;
              pauVar9[0x28] = auVar24;
              pauVar9[0x29] = auVar24;
              *(undefined1 (*) [16])pauVar9[0x2a] = auVar23;
              *(undefined8 *)*pauVar9 = 0x3156504858464700;
            }
            auVar21 = ZEXT1232(auVar8) << 0x20;
            if ((long)*(int *)((long)*pauVar9 + 8) <= (long)uVar19) break;
            pauVar9 = (undefined1 (*) [32])(_DAT_9200000800 + 0x5000);
            if (_DAT_9200000800 == 0) {
              pauVar9 = (undefined1 (*) [32])&g_pvLocal;
            }
            if (*(long *)*pauVar9 != 0x3156504858464700) {
              *pauVar9 = auVar24;
              pauVar9[1] = auVar24;
              pauVar9[2] = auVar24;
              pauVar9[3] = auVar24;
              pauVar9[4] = auVar24;
              pauVar9[5] = auVar24;
              pauVar9[6] = auVar24;
              pauVar9[7] = auVar24;
              pauVar9[8] = auVar24;
              pauVar9[9] = auVar24;
              pauVar9[10] = auVar24;
              pauVar9[0xb] = auVar24;
              pauVar9[0xc] = auVar21;
              pauVar9[0xd] = auVar21;
              pauVar9[0xe] = auVar21;
              pauVar9[0xf] = auVar21;
              pauVar9[0x10] = auVar21;
              pauVar9[0x11] = auVar21;
              pauVar9[0x12] = auVar21;
              pauVar9[0x13] = auVar21;
              pauVar9[0x14] = auVar21;
              pauVar9[0x15] = auVar21;
              pauVar9[0x16] = auVar21;
              pauVar9[0x17] = auVar21;
              pauVar9[0x18] = auVar21;
              pauVar9[0x19] = auVar21;
              pauVar9[0x1a] = auVar21;
              pauVar9[0x1b] = auVar21;
              pauVar9[0x1c] = auVar24;
              pauVar9[0x1d] = auVar24;
              pauVar9[0x1e] = auVar24;
              pauVar9[0x1f] = auVar24;
              pauVar9[0x20] = auVar24;
              pauVar9[0x21] = auVar24;
              pauVar9[0x22] = auVar24;
              pauVar9[0x23] = auVar24;
              pauVar9[0x24] = auVar24;
              pauVar9[0x25] = auVar24;
              pauVar9[0x26] = auVar24;
              pauVar9[0x27] = auVar24;
              pauVar9[0x28] = auVar24;
              pauVar9[0x29] = auVar24;
              *(undefined1 (*) [16])pauVar9[0x2a] = auVar23;
              *(undefined8 *)*pauVar9 = 0x3156504858464700;
            }
            if (uVar12 == *(uint *)((long)*pauVar9 + lVar20)) break;
            uVar19 = uVar19 + 1;
            lVar20 = lVar20 + 0x28;
          }
          lVar20 = 0x30;
          uVar16 = 0;
          while( true ) {
            pauVar9 = (undefined1 (*) [32])(_DAT_9200000800 + 0x5000);
            if (_DAT_9200000800 == 0) {
              pauVar9 = (undefined1 (*) [32])&g_pvLocal;
            }
            if (*(long *)*pauVar9 != 0x3156504858464700) {
              *pauVar9 = auVar24;
              pauVar9[1] = auVar24;
              pauVar9[2] = auVar24;
              pauVar9[3] = auVar24;
              pauVar9[4] = auVar24;
              pauVar9[5] = auVar24;
              pauVar9[6] = auVar24;
              pauVar9[7] = auVar24;
              pauVar9[8] = auVar24;
              pauVar9[9] = auVar24;
              pauVar9[10] = auVar24;
              pauVar9[0xb] = auVar24;
              pauVar9[0xc] = auVar24;
              pauVar9[0xd] = auVar24;
              pauVar9[0xe] = auVar21;
              pauVar9[0xf] = auVar21;
              pauVar9[0x10] = auVar21;
              pauVar9[0x11] = auVar21;
              pauVar9[0x12] = auVar21;
              pauVar9[0x13] = auVar21;
              pauVar9[0x14] = auVar21;
              pauVar9[0x15] = auVar21;
              pauVar9[0x16] = auVar21;
              pauVar9[0x17] = auVar21;
              pauVar9[0x18] = auVar21;
              pauVar9[0x19] = auVar21;
              pauVar9[0x1a] = auVar21;
              pauVar9[0x1b] = auVar21;
              pauVar9[0x1c] = auVar21;
              pauVar9[0x1d] = auVar21;
              pauVar9[0x1e] = auVar24;
              pauVar9[0x1f] = auVar24;
              pauVar9[0x20] = auVar24;
              pauVar9[0x21] = auVar24;
              pauVar9[0x22] = auVar24;
              pauVar9[0x23] = auVar24;
              pauVar9[0x24] = auVar24;
              pauVar9[0x25] = auVar24;
              pauVar9[0x26] = auVar24;
              pauVar9[0x27] = auVar24;
              pauVar9[0x28] = auVar24;
              pauVar9[0x29] = auVar24;
              *(undefined1 (*) [16])pauVar9[0x2a] = auVar23;
              *(undefined8 *)*pauVar9 = 0x3156504858464700;
            }
            iVar17 = (int)uVar19;
            auVar22 = ZEXT1232(auVar8) << 0x20;
            if (iVar17 != *(int *)((long)*pauVar9 + 8)) break;
            pauVar9 = (undefined1 (*) [32])(_DAT_9200000800 + 0x5000);
            if (_DAT_9200000800 == 0) {
              pauVar9 = (undefined1 (*) [32])&g_pvLocal;
            }
            if (*(long *)*pauVar9 != 0x3156504858464700) {
              *pauVar9 = auVar24;
              pauVar9[1] = auVar24;
              pauVar9[2] = auVar24;
              pauVar9[3] = auVar24;
              pauVar9[4] = auVar24;
              pauVar9[5] = auVar24;
              pauVar9[6] = auVar24;
              pauVar9[7] = auVar24;
              pauVar9[8] = auVar24;
              pauVar9[9] = auVar24;
              pauVar9[10] = auVar24;
              pauVar9[0xb] = auVar24;
              pauVar9[0xc] = auVar21;
              pauVar9[0xd] = auVar21;
              pauVar9[0xe] = auVar21;
              pauVar9[0xf] = auVar21;
              pauVar9[0x10] = auVar21;
              pauVar9[0x11] = auVar21;
              pauVar9[0x12] = auVar21;
              pauVar9[0x13] = auVar21;
              pauVar9[0x14] = auVar21;
              pauVar9[0x15] = auVar21;
              pauVar9[0x16] = auVar21;
              pauVar9[0x17] = auVar21;
              pauVar9[0x18] = auVar21;
              pauVar9[0x19] = auVar21;
              pauVar9[0x1a] = auVar21;
              pauVar9[0x1b] = auVar21;
              pauVar9[0x1c] = auVar24;
              pauVar9[0x1d] = auVar24;
              pauVar9[0x1e] = auVar24;
              pauVar9[0x1f] = auVar24;
              pauVar9[0x20] = auVar24;
              pauVar9[0x21] = auVar24;
              pauVar9[0x22] = auVar24;
              pauVar9[0x23] = auVar24;
              pauVar9[0x24] = auVar24;
              pauVar9[0x25] = auVar24;
              pauVar9[0x26] = auVar24;
              pauVar9[0x27] = auVar24;
              pauVar9[0x28] = auVar24;
              pauVar9[0x29] = auVar24;
              *(undefined1 (*) [16])pauVar9[0x2a] = auVar23;
              *(undefined8 *)*pauVar9 = 0x3156504858464700;
            }
            if ((long)*(int *)((long)*pauVar9 + 8) <= (long)uVar16) break;
            pauVar9 = (undefined1 (*) [32])(_DAT_9200000800 + 0x5000);
            if (_DAT_9200000800 == 0) {
              pauVar9 = (undefined1 (*) [32])&g_pvLocal;
            }
            if (*(long *)*pauVar9 != 0x3156504858464700) {
              *pauVar9 = auVar24;
              pauVar9[1] = auVar24;
              pauVar9[2] = auVar24;
              pauVar9[3] = auVar24;
              pauVar9[4] = auVar24;
              pauVar9[5] = auVar24;
              pauVar9[6] = auVar24;
              pauVar9[7] = auVar24;
              pauVar9[8] = auVar24;
              pauVar9[9] = auVar24;
              pauVar9[10] = auVar24;
              pauVar9[0xb] = auVar24;
              pauVar9[0xc] = auVar24;
              pauVar9[0xd] = auVar24;
              pauVar9[0xe] = auVar21;
              pauVar9[0xf] = auVar21;
              pauVar9[0x10] = auVar21;
              pauVar9[0x11] = auVar21;
              pauVar9[0x12] = auVar21;
              pauVar9[0x13] = auVar21;
              pauVar9[0x14] = auVar21;
              pauVar9[0x15] = auVar21;
              pauVar9[0x16] = auVar21;
              pauVar9[0x17] = auVar21;
              pauVar9[0x18] = auVar21;
              pauVar9[0x19] = auVar21;
              pauVar9[0x1a] = auVar21;
              pauVar9[0x1b] = auVar21;
              pauVar9[0x1c] = auVar21;
              pauVar9[0x1d] = auVar21;
              pauVar9[0x1e] = auVar22;
              pauVar9[0x1f] = auVar22;
              pauVar9[0x20] = auVar22;
              pauVar9[0x21] = auVar22;
              pauVar9[0x22] = auVar22;
              pauVar9[0x23] = auVar22;
              pauVar9[0x24] = auVar22;
              pauVar9[0x25] = auVar22;
              pauVar9[0x26] = auVar24;
              pauVar9[0x27] = auVar24;
              pauVar9[0x28] = auVar24;
              pauVar9[0x29] = auVar24;
              *(undefined1 (*) [16])pauVar9[0x2a] = auVar23;
              *(undefined8 *)*pauVar9 = 0x3156504858464700;
            }
            if (*(int *)((long)pauVar9[-1] + lVar20) < 0) {
              if (((uVar10 != 0) && (uVar10 == *(ulong *)((long)*pauVar9 + lVar20))) ||
                 (fVar5 = *(float *)((long)pauVar9[-1] + lVar20 + 0x10) - auVar25._0_4_,
                 fVar6 = *(float *)((long)pauVar9[-1] + lVar20 + 0xc) - fVar27,
                 fVar6 * fVar6 + fVar5 * fVar5 < 4.0)) {
                uVar19 = uVar16 & 0xffffffff;
              }
            }
            uVar16 = uVar16 + 1;
            lVar20 = lVar20 + 0x28;
          }
          pauVar9 = (undefined1 (*) [32])(_DAT_9200000800 + 0x5000);
          if (_DAT_9200000800 == 0) {
            pauVar9 = (undefined1 (*) [32])&g_pvLocal;
          }
          if (*(long *)*pauVar9 != 0x3156504858464700) {
            *pauVar9 = auVar24;
            pauVar9[1] = auVar24;
            pauVar9[2] = auVar24;
            pauVar9[3] = auVar24;
            pauVar9[4] = auVar22;
            pauVar9[5] = auVar22;
            pauVar9[6] = auVar22;
            pauVar9[7] = auVar22;
            pauVar9[8] = auVar22;
            pauVar9[9] = auVar22;
            pauVar9[10] = auVar22;
            pauVar9[0xb] = auVar22;
            pauVar9[0xc] = auVar22;
            pauVar9[0xd] = auVar22;
            pauVar9[0xe] = auVar22;
            pauVar9[0xf] = auVar22;
            pauVar9[0x10] = auVar22;
            pauVar9[0x11] = auVar22;
            pauVar9[0x12] = auVar22;
            pauVar9[0x13] = auVar22;
            pauVar9[0x14] = auVar22;
            pauVar9[0x15] = auVar22;
            pauVar9[0x16] = auVar22;
            pauVar9[0x17] = auVar22;
            pauVar9[0x18] = auVar22;
            pauVar9[0x19] = auVar22;
            pauVar9[0x1a] = auVar22;
            pauVar9[0x1b] = auVar22;
            pauVar9[0x1c] = auVar22;
            pauVar9[0x1d] = auVar22;
            pauVar9[0x1e] = auVar22;
            pauVar9[0x1f] = auVar22;
            pauVar9[0x20] = auVar22;
            pauVar9[0x21] = auVar22;
            pauVar9[0x22] = auVar22;
            pauVar9[0x23] = auVar22;
            pauVar9[0x24] = auVar24;
            pauVar9[0x25] = auVar24;
            pauVar9[0x26] = auVar24;
            pauVar9[0x27] = auVar24;
            pauVar9[0x28] = auVar24;
            pauVar9[0x29] = auVar24;
            *(undefined1 (*) [16])pauVar9[0x2a] = auVar23;
            *(undefined8 *)*pauVar9 = 0x3156504858464700;
          }
          if (iVar17 == *(int *)((long)*pauVar9 + 8)) {
            pauVar9 = (undefined1 (*) [32])(_DAT_9200000800 + 0x5000);
            if (_DAT_9200000800 == 0) {
              pauVar9 = (undefined1 (*) [32])&g_pvLocal;
            }
            if (*(long *)*pauVar9 != 0x3156504858464700) {
              *pauVar9 = auVar24;
              pauVar9[1] = auVar24;
              pauVar9[2] = auVar24;
              pauVar9[3] = auVar24;
              pauVar9[4] = auVar24;
              pauVar9[5] = auVar24;
              pauVar9[6] = auVar22;
              pauVar9[7] = auVar22;
              pauVar9[8] = auVar22;
              pauVar9[9] = auVar22;
              pauVar9[10] = auVar22;
              pauVar9[0xb] = auVar22;
              pauVar9[0xc] = auVar22;
              pauVar9[0xd] = auVar22;
              pauVar9[0xe] = auVar22;
              pauVar9[0xf] = auVar22;
              pauVar9[0x10] = auVar22;
              pauVar9[0x11] = auVar22;
              pauVar9[0x12] = auVar22;
              pauVar9[0x13] = auVar22;
              pauVar9[0x14] = auVar22;
              pauVar9[0x15] = auVar22;
              pauVar9[0x16] = auVar22;
              pauVar9[0x17] = auVar22;
              pauVar9[0x18] = auVar22;
              pauVar9[0x19] = auVar22;
              pauVar9[0x1a] = auVar22;
              pauVar9[0x1b] = auVar22;
              pauVar9[0x1c] = auVar22;
              pauVar9[0x1d] = auVar22;
              pauVar9[0x1e] = auVar22;
              pauVar9[0x1f] = auVar22;
              pauVar9[0x20] = auVar22;
              pauVar9[0x21] = auVar22;
              pauVar9[0x22] = auVar22;
              pauVar9[0x23] = auVar22;
              pauVar9[0x24] = auVar22;
              pauVar9[0x25] = auVar22;
              pauVar9[0x26] = auVar24;
              pauVar9[0x27] = auVar24;
              pauVar9[0x28] = auVar24;
              pauVar9[0x29] = auVar24;
              *(undefined1 (*) [16])pauVar9[0x2a] = auVar23;
              *(undefined8 *)*pauVar9 = 0x3156504858464700;
            }
            if (*(int *)((long)*pauVar9 + 8) == 0x10) goto LAB_0011d250;
            pauVar9 = (undefined1 (*) [32])(_DAT_9200000800 + 0x5000);
            if (_DAT_9200000800 == 0) {
              pauVar9 = (undefined1 (*) [32])&g_pvLocal;
            }
            if (*(long *)*pauVar9 != 0x3156504858464700) {
              *pauVar9 = auVar24;
              pauVar9[1] = auVar24;
              pauVar9[2] = auVar24;
              pauVar9[3] = auVar24;
              pauVar9[4] = auVar22;
              pauVar9[5] = auVar22;
              pauVar9[6] = auVar22;
              pauVar9[7] = auVar22;
              pauVar9[8] = auVar22;
              pauVar9[9] = auVar22;
              pauVar9[10] = auVar22;
              pauVar9[0xb] = auVar22;
              pauVar9[0xc] = auVar22;
              pauVar9[0xd] = auVar22;
              pauVar9[0xe] = auVar22;
              pauVar9[0xf] = auVar22;
              pauVar9[0x10] = auVar22;
              pauVar9[0x11] = auVar22;
              pauVar9[0x12] = auVar22;
              pauVar9[0x13] = auVar22;
              pauVar9[0x14] = auVar22;
              pauVar9[0x15] = auVar22;
              pauVar9[0x16] = auVar22;
              pauVar9[0x17] = auVar22;
              pauVar9[0x18] = auVar22;
              pauVar9[0x19] = auVar22;
              pauVar9[0x1a] = auVar22;
              pauVar9[0x1b] = auVar22;
              pauVar9[0x1c] = auVar22;
              pauVar9[0x1d] = auVar22;
              pauVar9[0x1e] = auVar22;
              pauVar9[0x1f] = auVar22;
              pauVar9[0x20] = auVar22;
              pauVar9[0x21] = auVar22;
              pauVar9[0x22] = auVar22;
              pauVar9[0x23] = auVar22;
              pauVar9[0x24] = auVar24;
              pauVar9[0x25] = auVar24;
              pauVar9[0x26] = auVar24;
              pauVar9[0x27] = auVar24;
              pauVar9[0x28] = auVar24;
              pauVar9[0x29] = auVar24;
              *(undefined1 (*) [16])pauVar9[0x2a] = auVar23;
              *(undefined8 *)*pauVar9 = 0x3156504858464700;
            }
            lVar20 = (long)iVar17;
            *(undefined4 *)((long)pauVar9 + lVar20 * 0x28 + 0x10) = 0xffffffff;
            *(undefined1 (*) [32])((long)pauVar9 + lVar20 * 0x28 + 0x14) = auVar24;
            *(undefined4 *)((long)pauVar9 + lVar20 * 0x28 + 0x34) = 0;
            pauVar9 = (undefined1 (*) [32])(_DAT_9200000800 + 0x5000);
            if (_DAT_9200000800 == 0) {
              pauVar9 = (undefined1 (*) [32])&g_pvLocal;
            }
            if (*(long *)*pauVar9 != 0x3156504858464700) {
              *pauVar9 = auVar24;
              pauVar9[1] = auVar24;
              pauVar9[2] = auVar24;
              pauVar9[3] = auVar24;
              pauVar9[4] = auVar24;
              pauVar9[5] = auVar22;
              pauVar9[6] = auVar22;
              pauVar9[7] = auVar22;
              pauVar9[8] = auVar22;
              pauVar9[9] = auVar22;
              pauVar9[10] = auVar22;
              pauVar9[0xb] = auVar22;
              pauVar9[0xc] = auVar22;
              pauVar9[0xd] = auVar22;
              pauVar9[0xe] = auVar22;
              pauVar9[0xf] = auVar22;
              pauVar9[0x10] = auVar22;
              pauVar9[0x11] = auVar22;
              pauVar9[0x12] = auVar22;
              pauVar9[0x13] = auVar22;
              pauVar9[0x14] = auVar22;
              pauVar9[0x15] = auVar22;
              pauVar9[0x16] = auVar22;
              pauVar9[0x17] = auVar22;
              pauVar9[0x18] = auVar22;
              pauVar9[0x19] = auVar22;
              pauVar9[0x1a] = auVar22;
              pauVar9[0x1b] = auVar22;
              pauVar9[0x1c] = auVar22;
              pauVar9[0x1d] = auVar21;
              pauVar9[0x1e] = auVar21;
              pauVar9[0x1f] = auVar21;
              pauVar9[0x20] = auVar21;
              pauVar9[0x21] = auVar21;
              pauVar9[0x22] = auVar21;
              pauVar9[0x23] = auVar21;
              pauVar9[0x24] = auVar21;
              pauVar9[0x25] = auVar24;
              pauVar9[0x26] = auVar24;
              pauVar9[0x27] = auVar24;
              pauVar9[0x28] = auVar24;
              pauVar9[0x29] = auVar24;
              *(undefined1 (*) [16])pauVar9[0x2a] = auVar23;
              *(undefined8 *)*pauVar9 = 0x3156504858464700;
            }
            *(int *)((long)*pauVar9 + 8) = *(int *)((long)*pauVar9 + 8) + 1;
          }
          pauVar9 = (undefined1 (*) [32])(_DAT_9200000800 + 0x5000);
          if (_DAT_9200000800 == 0) {
            pauVar9 = (undefined1 (*) [32])&g_pvLocal;
          }
          if (*(long *)*pauVar9 != 0x3156504858464700) {
            *pauVar9 = auVar24;
            pauVar9[1] = auVar24;
            pauVar9[2] = auVar24;
            pauVar9[3] = auVar24;
            pauVar9[4] = auVar24;
            pauVar9[5] = auVar21;
            pauVar9[6] = auVar21;
            pauVar9[7] = auVar21;
            pauVar9[8] = auVar21;
            pauVar9[9] = auVar21;
            pauVar9[10] = auVar21;
            pauVar9[0xb] = auVar21;
            pauVar9[0xc] = auVar21;
            pauVar9[0xd] = auVar24;
            pauVar9[0xe] = auVar24;
            pauVar9[0xf] = auVar24;
            pauVar9[0x10] = auVar24;
            pauVar9[0x11] = auVar24;
            pauVar9[0x12] = auVar24;
            pauVar9[0x13] = auVar24;
            pauVar9[0x14] = auVar24;
            pauVar9[0x15] = auVar24;
            pauVar9[0x16] = auVar24;
            pauVar9[0x17] = auVar24;
            pauVar9[0x18] = auVar24;
            pauVar9[0x19] = auVar24;
            pauVar9[0x1a] = auVar24;
            pauVar9[0x1b] = auVar24;
            pauVar9[0x1c] = auVar24;
            pauVar9[0x1d] = auVar24;
            pauVar9[0x1e] = auVar24;
            pauVar9[0x1f] = auVar24;
            pauVar9[0x20] = auVar24;
            pauVar9[0x21] = auVar24;
            pauVar9[0x22] = auVar24;
            pauVar9[0x23] = auVar24;
            pauVar9[0x24] = auVar24;
            pauVar9[0x25] = auVar24;
            pauVar9[0x26] = auVar24;
            pauVar9[0x27] = auVar24;
            pauVar9[0x28] = auVar24;
            pauVar9[0x29] = auVar24;
            *(undefined1 (*) [16])pauVar9[0x2a] = auVar23;
            *(undefined8 *)*pauVar9 = 0x3156504858464700;
          }
          lVar20 = (long)iVar17;
          uVar3 = *(uint *)((long)pauVar9 + lVar20 * 0x28 + 0x10);
          *(int *)((long)pauVar9 + lVar20 * 0x28 + 0x10) = (int)uVar12;
          *(undefined4 *)((long)pauVar9 + lVar20 * 0x28 + 0x14) =
               *(undefined4 *)(lVar14 + 0x100 + lVar15);
          if (uVar12 != uVar3) {
            uVar11 = 1;
          }
          *(undefined1 *)((long)pauVar9 + lVar20 * 0x28 + 0x18) =
               *(undefined1 *)(lVar14 + 0xf0 + lVar15);
          *(undefined1 *)((long)pauVar9 + lVar20 * 0x28 + 0x19) =
               *(undefined1 *)(lVar14 + 0xf1 + lVar15);
          *(undefined1 *)((long)pauVar9 + lVar20 * 0x28 + 0x1a) =
               *(undefined1 *)(lVar14 + 0xf2 + lVar15);
          uVar2 = vmovlps_avx(auVar28);
          *(undefined8 *)((long)pauVar9 + lVar20 * 0x28 + 0x1c) = uVar2;
          *(float *)((long)pauVar9 + lVar20 * 0x28 + 0x24) = fVar1;
          if (uVar10 != 0) {
            lVar20 = lVar20 * 0x28;
            iVar4 = *(int *)(*(long *)(uVar10 + 0x20) + 0x68);
            iVar17 = *(int *)((long)pauVar9 + lVar20 + 0x28);
            *(ulong *)((long)pauVar9 + lVar20 + 0x30) = uVar10;
            *(int *)((long)pauVar9 + lVar20 + 0x28) = iVar4;
            if (iVar4 != iVar17) {
              uVar11 = 1;
            }
          }
        }
      }
LAB_0011d250:
      uVar12 = uVar12 + 1;
    } while (uVar12 != uVar13);
  }
  return uVar11;
}


// ==== go @ 0x1e520 (size 290)

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long go(void)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  ulong uVar7;
  uint uVar8;
  int *piVar9;
  undefined1 uVar10;
  int iVar11;
  uint in_ESI;
  int in_EDI;
  
  uVar8 = g_first;
  iVar4 = page_items();
  uVar3 = g_first;
  iVar2 = g_page;
  iVar11 = 0x12;
  if (iVar4 < 0x12) {
    iVar11 = iVar4;
  }
  uVar5 = 0;
  if (in_EDI == g_page) {
    uVar5 = uVar8;
  }
  if ((int)in_ESI < (int)uVar5) {
    uVar5 = in_ESI;
  }
  uVar8 = (in_ESI - iVar11) + 1;
  if ((int)in_ESI < (int)(uVar5 + iVar11)) {
    uVar8 = uVar5;
  }
  g_page = in_EDI;
  g_first = uVar8;
  if (in_ESI != g_sel) {
    LOCK();
    UNLOCK();
    if (g_acqFrame == g_frame) {
      uVar10 = (undefined1)g_acqIdx;
    }
    else {
      uVar10 = 0;
    }
    uVar7 = (ulong)(g_evtPos & 0xff);
    uVar1 = rdtsc();
    uVar5 = (int)uVar1 - (int)g_padTsc;
    g_evtPos = g_evtPos + 1;
    *(int *)(g_evt + uVar7 * 0xc) = g_frame;
    g_evt[uVar7 * 0xc + 4] = 1;
    g_evt[uVar7 * 0xc + 5] = uVar10;
    *(short *)(g_evt + uVar7 * 0xc + 6) = (short)in_ESI;
    *(uint *)(g_evt + uVar7 * 0xc + 8) = uVar5;
  }
  puVar6 = (undefined4 *)(ulong)uVar5;
  g_sel = in_ESI;
  if ((in_EDI != iVar2) || (uVar8 != uVar3)) {
    puVar6 = &g_rev;
    piVar9 = &g_scrollRev;
    if (in_EDI != iVar2) {
      piVar9 = &g_rev;
    }
    *piVar9 = *piVar9 + 1;
  }
  return (long)puVar6;
}


// ==== run_action @ 0x1e650 (size 795)

void run_action(long param_1)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  bVar1 = *(byte *)(param_1 + 2);
  if (0x1c < bVar1 - 1) goto switchD_0011e66e_caseD_3;
  switch((uint)bVar1) {
  case 1:
    (&g_font)[g_fontTarget] = *(undefined4 *)(param_1 + 4);
    g_rev = g_rev + 1;
    if (g_sndQueue == 0) {
      lVar3 = 0;
      g_sndQueue = 0x5e1d47a4;
    }
    else if (DAT_001ccdb4 == 0) {
      lVar3 = 1;
      DAT_001ccdb4 = 0x5e1d47a4;
    }
    else if (DAT_001ccdb8 == 0) {
      lVar3 = 2;
      DAT_001ccdb8 = 0x5e1d47a4;
    }
    else {
      if (DAT_001ccdbc != 0) {
        uVar5 = 0x5e1d47a4;
        goto LAB_0011e823;
      }
      lVar3 = 3;
      DAT_001ccdbc = 0x5e1d47a4;
    }
    goto LAB_0011e92f;
  case 2:
    uVar5 = *(undefined4 *)(GTA6_HUD_SOUNDS + (long)*(int *)(param_1 + 4) * 4);
    goto LAB_0011e823;
  case 4:
    g_pv._0_4_ = 0;
    g_pv._4_4_ = 1;
    g_pv._8_4_ = 0x32;
    g_pv._12_4_ = 0x19;
    g_pv._16_4_ = 0;
    g_pv._20_4_ = 1;
    g_pv._24_4_ = 0;
    g_rev = g_rev + 1;
  case 3:
switchD_0011e66e_caseD_3:
    if (g_sndQueue == 0) {
      puVar4 = &g_sndQueue;
      lVar3 = 0;
    }
    else if (DAT_001ccdb4 == 0) {
      puVar4 = &DAT_001ccdb4;
      lVar3 = 1;
    }
    else if (DAT_001ccdb8 == 0) {
      puVar4 = &DAT_001ccdb8;
      lVar3 = 2;
    }
    else {
      if (DAT_001ccdbc != 0) {
        uVar5 = 0x45021b6f;
LAB_0011e823:
        (*(code *)0x2312970)(0xc2c80000,0xd12ad40,uVar5,0xc39b8368,0,0);
        return;
      }
      puVar4 = &DAT_001ccdbc;
      lVar3 = 3;
    }
    *puVar4 = 0x45021b6f;
LAB_0011e92f:
    (&g_sndDue)[lVar3] = g_frame + 2;
    break;
  case 5:
    break;
  default:
    g_tpReq = (uint)bVar1;
    return;
  case 0xd:
  case 0xe:
  case 0xf:
    g_tpPlace = *(undefined4 *)(param_1 + 4);
    g_tpReq = (uint)bVar1;
    return;
  case 0x10:
    g_mdlIdx = *(undefined4 *)(param_1 + 4);
    g_mdlReq = 2;
    return;
  case 0x11:
    if (((g_ofItems != 0) && (iVar2 = *(int *)(param_1 + 4), -1 < iVar2)) && (iVar2 < g_ofCount)) {
      g_ofReq = *(undefined4 *)(g_ofItems + (ulong)(uint)(iVar2 << 5));
      return;
    }
    break;
  case 0x12:
    g_nfReq = *(undefined4 *)(param_1 + 4);
    return;
  case 0x13:
    g_wdReq = (&g_wdItems)
              [((long)*(int *)(param_1 + 4) + (long)*(int *)(g_wdFirst + (long)g_wdSex * 4)) * 2];
    return;
  case 0x14:
    g_wxReq = *(undefined4 *)(kWeather + (long)*(int *)(param_1 + 4) * 0x10 + 8);
    return;
  case 0x15:
    g_wxReq = 1;
    return;
  case 0x16:
    g_tmReq = *(undefined4 *)(param_1 + 4);
    return;
  case 0x17:
    g_fxReq = *(undefined4 *)
               (*(long *)(kFxLists + (long)g_fxList * 0x18) + 4 + (long)*(int *)(param_1 + 4) * 8);
    return;
  case 0x18:
    g_fxReq = 1;
    return;
  case 0x19:
    g_vsIdx = *(undefined4 *)(param_1 + 4);
    return;
  case 0x1a:
    g_vsDelete = 1;
    return;
  case 0x1b:
    g_vWash = 1;
    return;
  case 0x1c:
    g_vcReq = (&g_wdItems)[(long)*(int *)(param_1 + 4) * 2];
    return;
  case 0x1d:
    g_rgbReq = 1;
    return;
  }
  return;
}


// ==== change @ 0x1e970 (size 557)

void change(char *param_1,int param_2)

{
  char cVar1;
  uint *puVar2;
  ulong uVar3;
  long lVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined8 uVar10;
  
  puVar2 = *(uint **)(param_1 + 0x10);
  cVar1 = *param_1;
  if (cVar1 == '\x04') {
    if ((int)(*puVar2 + param_2) < 0) {
      uVar9 = *(uint *)(param_1 + 0x1c);
    }
    else {
      uVar9 = 0;
      if ((int)(*puVar2 + param_2) <= *(int *)(param_1 + 0x1c)) {
        uVar9 = param_2 + *puVar2;
      }
    }
  }
  else {
    if (cVar1 == '\x03') {
      if (param_2 < 0) {
        if (*(int *)(param_1 + 0x18) < (int)*puVar2) goto LAB_0011e9a9;
      }
      else if ((param_2 == 0) || ((int)*puVar2 < *(int *)(param_1 + 0x1c))) {
LAB_0011e9a9:
        uVar6 = *(int *)(param_1 + 0x20) * param_2 + *puVar2;
        uVar9 = *(uint *)(param_1 + 0x18);
        if (((int)*(uint *)(param_1 + 0x18) <= (int)uVar6) &&
           (uVar9 = *(uint *)(param_1 + 0x1c), (int)uVar6 < (int)*(uint *)(param_1 + 0x1c))) {
          uVar9 = uVar6;
        }
        goto LAB_0011ea2d;
      }
      if (g_sndQueue != 0) {
        if (DAT_001ccdb4 == 0) {
          lVar4 = 1;
          DAT_001ccdb4 = -0x36df9354;
          goto LAB_0011eb3c;
        }
        if (DAT_001ccdb8 == 0) {
          lVar4 = 2;
          DAT_001ccdb8 = -0x36df9354;
          goto LAB_0011eb3c;
        }
        if (DAT_001ccdbc == 0) {
          lVar4 = 3;
          DAT_001ccdbc = -0x36df9354;
          goto LAB_0011eb3c;
        }
        uVar10 = 0xc9206cac;
        goto LAB_0011eaf7;
      }
      lVar4 = 0;
      g_sndQueue = -0x36df9354;
      goto LAB_0011eb3c;
    }
    if (cVar1 != '\x02') {
      return;
    }
    uVar9 = *puVar2 ^ 1;
  }
LAB_0011ea2d:
  *puVar2 = uVar9;
  g_valRev = g_valRev + 1;
  LOCK();
  UNLOCK();
  if (g_acqFrame == g_frame) {
    uVar5 = (undefined1)g_acqIdx;
  }
  else {
    uVar5 = 0;
  }
  uVar3 = (ulong)(g_evtPos & 0xff);
  uVar10 = rdtsc();
  iVar7 = (int)g_padTsc;
  g_evtPos = g_evtPos + 1;
  *(int *)(g_evt + uVar3 * 0xc) = g_frame;
  g_evt[uVar3 * 0xc + 4] = 1;
  g_evt[uVar3 * 0xc + 5] = uVar5;
  *(undefined2 *)(g_evt + uVar3 * 0xc + 6) = 0x8000;
  *(int *)(g_evt + uVar3 * 0xc + 8) = (int)uVar10 - iVar7;
  if (g_sndQueue == 0) {
    puVar8 = &g_sndQueue;
    lVar4 = 0;
  }
  else if (DAT_001ccdb4 == 0) {
    puVar8 = &DAT_001ccdb4;
    lVar4 = 1;
  }
  else if (DAT_001ccdb8 == 0) {
    puVar8 = &DAT_001ccdb8;
    lVar4 = 2;
  }
  else {
    if (DAT_001ccdbc != 0) {
      uVar10 = 0x5e1d47a4;
LAB_0011eaf7:
      (*(code *)0x2312970)(0xc2c80000,0xd12ad40,uVar10,0xc39b8368,0,0);
      return;
    }
    puVar8 = &DAT_001ccdbc;
    lVar4 = 3;
  }
  *puVar8 = 0x5e1d47a4;
LAB_0011eb3c:
  (&g_sndDue)[lVar4] = g_frame + 2;
  return;
}


// ==== wd_scan @ 0x1eba0 (size 1520)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void wd_scan(void)

{
  byte bVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  uint uVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  int iVar15;
  uint uVar16;
  long lVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  uint uVar21;
  ulong uVar22;
  int iVar23;
  int iVar24;
  long lVar25;
  long lVar26;
  bool bVar27;
  bool bVar28;
  undefined1 auVar29 [64];
  undefined1 auVar30 [64];
  undefined1 auVar31 [32];
  undefined1 auVar32 [64];
  undefined1 auVar33 [32];
  undefined1 auVar34 [64];
  undefined1 auVar35 [32];
  undefined1 auVar36 [32];
  undefined1 auVar37 [32];
  undefined1 auVar38 [32];
  undefined1 auVar39 [32];
  undefined1 auVar40 [32];
  undefined1 auVar41 [32];
  undefined1 auVar42 [32];
  undefined1 auVar43 [32];
  
  uVar12 = _DAT_0e95fb20;
  lVar20 = _DAT_0e95fb18;
  _DAT_001db4e4 = 0;
  _g_wdN = 0;
  if (_DAT_0e95fb20 < 0x10001 && (_DAT_0e95fb28 != 0 && _DAT_0e95fb18 != 0)) {
    if (_DAT_0e95fb20 != 0) {
      auVar38._8_4_ = 0x1c2b2213;
      auVar38._0_8_ = 0x1c2b22131c2b2213;
      auVar38._12_4_ = 0x1c2b2213;
      auVar38._16_4_ = 0x1c2b2213;
      auVar38._20_4_ = 0x1c2b2213;
      auVar38._24_4_ = 0x1c2b2213;
      auVar38._28_4_ = 0x1c2b2213;
      auVar39._8_4_ = 0x69bf94f9;
      auVar39._0_8_ = 0x69bf94f969bf94f9;
      auVar39._12_4_ = 0x69bf94f9;
      auVar39._16_4_ = 0x69bf94f9;
      auVar39._20_4_ = 0x69bf94f9;
      auVar39._24_4_ = 0x69bf94f9;
      auVar39._28_4_ = 0x69bf94f9;
      auVar40._8_4_ = 0xec8426cf;
      auVar40._0_8_ = 0xec8426cfec8426cf;
      auVar40._12_4_ = 0xec8426cf;
      auVar40._16_4_ = 0xec8426cf;
      auVar40._20_4_ = 0xec8426cf;
      auVar40._24_4_ = 0xec8426cf;
      auVar40._28_4_ = 0xec8426cf;
      auVar41._8_4_ = 0x6d155a1b;
      auVar41._0_8_ = 0x6d155a1b6d155a1b;
      auVar41._12_4_ = 0x6d155a1b;
      auVar41._16_4_ = 0x6d155a1b;
      auVar41._20_4_ = 0x6d155a1b;
      auVar41._24_4_ = 0x6d155a1b;
      auVar41._28_4_ = 0x6d155a1b;
      auVar42._8_4_ = 0x5c0bdd1f;
      auVar42._0_8_ = 0x5c0bdd1f5c0bdd1f;
      auVar42._12_4_ = 0x5c0bdd1f;
      auVar42._16_4_ = 0x5c0bdd1f;
      auVar42._20_4_ = 0x5c0bdd1f;
      auVar42._24_4_ = 0x5c0bdd1f;
      auVar42._28_4_ = 0x5c0bdd1f;
      auVar43._8_4_ = 0x581034ce;
      auVar43._0_8_ = 0x581034ce581034ce;
      auVar43._12_4_ = 0x581034ce;
      auVar43._16_4_ = 0x581034ce;
      auVar43._20_4_ = 0x581034ce;
      auVar43._24_4_ = 0x581034ce;
      auVar43._28_4_ = 0x581034ce;
      uVar13 = 0;
      iVar2 = (&kWdCats)[(long)g_wdCat * 5];
      bVar1 = (&DAT_00140f93)[(long)g_wdCat * 0x14];
      uVar9 = 0;
      lVar25 = _DAT_0e95fb28;
      do {
        lVar26 = 0;
        do {
          if (-1 < *(char *)(lVar25 + lVar26)) {
            lVar10 = (ulong)*(uint *)(lVar25 + 0x14 + lVar26 * 0xc) * 0x58 + lVar20;
            iVar15 = (int)uVar13;
            if (iVar15 < 0xa00 && *(int *)(lVar10 + 0x18) == iVar2) {
              lVar19 = 2;
              if ((bVar1 & 4) == 0) {
                uVar18 = 0;
LAB_0011edab:
                lVar19 = *(long *)(lVar10 + 0x30);
                if ((lVar19 != 0) && (*(ushort *)(lVar10 + 0x38) != 0)) {
                  lVar17 = 0;
LAB_0011edd8:
                  if ((*(int *)(lVar19 + lVar17) != 0x3a57a0fc) ||
                     (uVar21 = *(uint *)(lVar19 + 0xc + lVar17), uVar21 == 0)) goto LAB_0011edd0;
                  lVar10 = *(long *)(lVar19 + 0x10 + lVar17);
                  uVar13 = 0x20;
                  if (uVar21 < 0x20) {
                    uVar13 = (ulong)uVar21;
                  }
                  uVar16 = 0;
                  if (lVar10 == 0) {
                    bVar28 = true;
                    goto LAB_0011ecee;
                  }
                  if (uVar21 < 8) {
                    uVar18 = 0;
                    uVar14 = 0;
                    goto LAB_0011f072;
                  }
                  uVar11 = (uint)uVar13;
                  if (0xf < uVar21) {
                    auVar32 = ZEXT1664((undefined1  [16])0x0);
                    lVar19 = 0;
                    auVar34 = ZEXT1664((undefined1  [16])0x0);
                    auVar29 = ZEXT1664((undefined1  [16])0x0);
                    auVar30 = ZEXT1664((undefined1  [16])0x0);
                    uVar14 = (ulong)(uVar11 & 0x30);
                    do {
                      auVar31 = *(undefined1 (*) [32])(lVar10 + lVar19);
                      auVar35 = *(undefined1 (*) [32])(lVar10 + 0x20 + lVar19);
                      lVar19 = lVar19 + 0x40;
                      auVar33 = vpcmpeqd_avx2(auVar38,auVar31);
                      auVar36 = vpcmpeqd_avx2(auVar39,auVar31);
                      auVar37 = vpcmpeqd_avx2(auVar38,auVar35);
                      auVar36 = vpor_avx2(auVar36,auVar33);
                      auVar33 = vpcmpeqd_avx2(auVar39,auVar35);
                      auVar37 = vpor_avx2(auVar33,auVar37);
                      auVar33 = vpcmpeqd_avx2(auVar40,auVar31);
                      auVar36 = vpor_avx2(auVar33,auVar36);
                      auVar33 = vpcmpeqd_avx2(auVar40,auVar35);
                      auVar37 = vpor_avx2(auVar33,auVar37);
                      auVar36 = vpsrld_avx2(auVar36,0x1f);
                      auVar33 = vpcmpeqd_avx2(auVar42,auVar31);
                      auVar7 = vpor_avx2(auVar32._0_32_,auVar36);
                      auVar32 = ZEXT3264(auVar7);
                      auVar37 = vpsrld_avx2(auVar37,0x1f);
                      auVar36 = vpcmpeqd_avx2(auVar41,auVar35);
                      auVar8 = vpor_avx2(auVar34._0_32_,auVar37);
                      auVar34 = ZEXT3264(auVar8);
                      auVar37 = vpcmpeqd_avx2(auVar41,auVar31);
                      auVar31 = vpcmpeqd_avx2(auVar43,auVar31);
                      auVar37 = vpor_avx2(auVar33,auVar37);
                      auVar33 = vpcmpeqd_avx2(auVar42,auVar35);
                      auVar35 = vpcmpeqd_avx2(auVar43,auVar35);
                      auVar33 = vpor_avx2(auVar33,auVar36);
                      auVar31 = vpor_avx2(auVar37,auVar31);
                      auVar35 = vpor_avx2(auVar33,auVar35);
                      auVar31 = vpsrld_avx2(auVar31,0x1f);
                      auVar35 = vpsrld_avx2(auVar35,0x1f);
                      auVar31 = vpor_avx2(auVar29._0_32_,auVar31);
                      auVar29 = ZEXT3264(auVar31);
                      auVar35 = vpor_avx2(auVar30._0_32_,auVar35);
                      auVar30 = ZEXT3264(auVar35);
                    } while ((uVar13 >> 4) << 6 != lVar19);
                    auVar33 = vpor_avx2(auVar8,auVar7);
                    auVar31 = vpor_avx2(auVar35,auVar31);
                    auVar3 = vpor_avx(auVar33._0_16_,auVar33._16_16_);
                    auVar4 = vpor_avx(auVar31._0_16_,auVar31._16_16_);
                    auVar5 = vpshufd_avx(auVar3,0xee);
                    auVar6 = vpshufd_avx(auVar4,0xee);
                    auVar3 = vpor_avx(auVar3,auVar5);
                    auVar4 = vpor_avx(auVar4,auVar6);
                    auVar5 = vpshufd_avx(auVar3,0x55);
                    auVar6 = vpshufd_avx(auVar4,0x55);
                    auVar3 = vpor_avx(auVar3,auVar5);
                    auVar4 = vpor_avx(auVar4,auVar6);
                    uVar16 = auVar3._0_4_;
                    uVar18 = auVar4._0_4_;
                    if ((uVar11 & 0x30) != uVar11) {
                      uVar22 = uVar14;
                      if ((uVar13 & 8) != 0) {
LAB_0011ee97:
                        auVar30 = ZEXT464(uVar16);
                        auVar29 = ZEXT464(uVar18);
                        uVar14 = (ulong)(uVar11 & 0x38);
                        do {
                          auVar31 = *(undefined1 (*) [32])(lVar10 + uVar22 * 4);
                          uVar22 = uVar22 + 8;
                          auVar35 = vpcmpeqd_avx2(auVar38,auVar31);
                          auVar33 = vpcmpeqd_avx2(auVar39,auVar31);
                          auVar33 = vpor_avx2(auVar35,auVar33);
                          auVar35 = vpcmpeqd_avx2(auVar40,auVar31);
                          auVar33 = vpor_avx2(auVar33,auVar35);
                          auVar35 = vpcmpeqd_avx2(auVar42,auVar31);
                          auVar33 = vpsrld_avx2(auVar33,0x1f);
                          auVar36 = vpor_avx2(auVar30._0_32_,auVar33);
                          auVar30 = ZEXT3264(auVar36);
                          auVar33 = vpcmpeqd_avx2(auVar41,auVar31);
                          auVar31 = vpcmpeqd_avx2(auVar43,auVar31);
                          auVar35 = vpor_avx2(auVar33,auVar35);
                          auVar31 = vpor_avx2(auVar35,auVar31);
                          auVar31 = vpsrld_avx2(auVar31,0x1f);
                          auVar31 = vpor_avx2(auVar29._0_32_,auVar31);
                          auVar29 = ZEXT3264(auVar31);
                        } while (uVar14 != uVar22);
                        auVar3 = vpor_avx(auVar36._0_16_,auVar36._16_16_);
                        auVar4 = vpshufd_avx(auVar3,0xee);
                        auVar3 = vpor_avx(auVar3,auVar4);
                        auVar4 = vpshufd_avx(auVar3,0x55);
                        auVar3 = vpor_avx(auVar3,auVar4);
                        uVar16 = auVar3._0_4_;
                        auVar3 = vpor_avx(auVar31._0_16_,auVar31._16_16_);
                        auVar4 = vpshufd_avx(auVar3,0xee);
                        auVar3 = vpor_avx(auVar3,auVar4);
                        auVar4 = vpshufd_avx(auVar3,0x55);
                        auVar3 = vpor_avx(auVar3,auVar4);
                        uVar18 = auVar3._0_4_;
                        if ((uVar11 & 0x38) == uVar11) goto LAB_0011ece2;
                      }
LAB_0011f072:
                      do {
                        iVar24 = *(int *)(lVar10 + uVar14 * 4);
                        uVar21 = 1;
                        uVar11 = 1;
                        if ((iVar24 != 0x1c2b2213) && (iVar24 != 0x69bf94f9)) {
                          uVar11 = (uint)(iVar24 == -0x137bd931);
                        }
                        if ((iVar24 != 0x5c0bdd1f) && (iVar24 != 0x6d155a1b)) {
                          uVar21 = (uint)(iVar24 == 0x581034ce);
                        }
                        uVar18 = uVar18 | uVar21;
                        uVar16 = uVar16 | uVar11;
                        uVar14 = uVar14 + 1;
                      } while (uVar13 != uVar14);
                    }
LAB_0011ece2:
                    bVar28 = uVar16 == 0;
                    uVar16 = (uint)(uVar18 != 0);
                    goto LAB_0011ecee;
                  }
                  uVar16 = 0;
                  uVar18 = 0;
                  uVar22 = 0;
                  goto LAB_0011ee97;
                }
LAB_0011edf0:
                bVar28 = true;
                if (*(int *)(lVar10 + 4) != 0) {
                  lVar10 = (*(code *)0x82deb0)(0xe95fb08);
                  uVar16 = 0;
                  if ((lVar10 == 0) || (bVar27 = 6 < uVar18, uVar18 = uVar18 + 1, bVar27))
                  goto LAB_0011ecee;
                  goto LAB_0011edab;
                }
                uVar16 = 0;
LAB_0011ecee:
                lVar10 = 2 - (ulong)((byte)uVar16 & bVar28);
                lVar19 = 0;
                if (uVar16 != 0) {
                  lVar19 = lVar10;
                }
                if (bVar28 != false) {
                  lVar19 = lVar10;
                }
              }
              uVar18 = *(uint *)(lVar25 + 0x10 + lVar26 * 0xc);
              (&g_wdN)[lVar19] = (&g_wdN)[lVar19] + 1;
              uVar13 = (ulong)(iVar15 + 1);
              *(ulong *)(&g_wdItems + (long)iVar15 * 2) = (ulong)uVar18 | lVar19 << 0x20;
            }
          }
          lVar26 = lVar26 + 1;
        } while (lVar26 != 0x10);
        lVar25 = lVar25 + 0xd0;
        uVar9 = uVar9 + 1;
      } while (uVar9 != uVar12);
      iVar2 = (int)uVar13;
      if (2 < iVar2 + 1U) {
        do {
          uVar12 = (int)(uVar13 >> 0x1f) + (int)uVar13 >> 1;
          uVar13 = (ulong)uVar12;
          if ((int)uVar12 < iVar2) {
            uVar14 = 0;
            lVar20 = (long)(int)uVar12;
            do {
              uVar22 = *(ulong *)(&g_wdItems + lVar20 * 2);
              iVar24 = (int)lVar20;
              iVar15 = (int)uVar14;
              if ((int)uVar12 <= lVar20) {
                do {
                  iVar23 = (int)uVar14;
                  iVar24 = uVar12 + iVar23;
                  lVar25 = uVar14 * 2;
                  if (*(ulong *)(&g_wdItems + lVar25) <= uVar22) goto LAB_0011f186;
                  uVar14 = (ulong)(iVar23 - uVar12);
                  *(ulong *)(&g_wdItems + (long)iVar24 * 2) = *(ulong *)(&g_wdItems + lVar25);
                } while ((int)uVar12 <= iVar23);
                iVar24 = (iVar23 - uVar12) + uVar12;
              }
LAB_0011f186:
              lVar20 = lVar20 + 1;
              uVar14 = (ulong)(iVar15 + 1);
              *(ulong *)(&g_wdItems + (long)iVar24 * 2) = uVar22;
            } while (lVar20 != iVar2);
          }
        } while (2 < uVar12 + 1);
      }
    }
    g_wdFirst._0_4_ = 0;
    g_wdFirst._4_4_ = g_wdN;
    g_wdFirst._8_4_ = g_wdN + _DAT_001db4e0;
  }
  return;
LAB_0011edd0:
  lVar17 = lVar17 + 0x18;
  if ((uint)*(ushort *)(lVar10 + 0x38) * 0x18 == (int)lVar17) goto LAB_0011edf0;
  goto LAB_0011edd8;
}


