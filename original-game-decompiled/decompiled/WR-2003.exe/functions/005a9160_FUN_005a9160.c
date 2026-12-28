
/* ==== FUN_005a9160 @ 005a9160 ==== 
 * signature: undefined FUN_005a9160(void)
 * body: 005a9160-005a971f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_005a9160(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,char param_5,
            float *param_6,float *param_7)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  undefined4 uVar5;
  undefined3 uVar6;
  undefined3 extraout_var;
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  *(undefined4 *)(param_1 + 0x22c) = param_2;
  *(undefined4 *)(param_1 + 0x230) = 0;
  uVar5 = FUN_005aab20();
  if ((char)uVar5 == '\0') {
    return uVar5;
  }
  uVar5 = FUN_005aacb0();
  if ((char)uVar5 == '\0') {
    return uVar5;
  }
  pfVar2 = (float *)(param_1 + 0xd8);
  pfVar3 = (float *)(param_1 + 0x174);
  pfVar1 = (float *)(param_1 + 0x38);
  local_30 = *(float *)(param_1 + 0xdc) * *(float *)(param_1 + 0x17c) -
             *(float *)(param_1 + 0x178) * *(float *)(param_1 + 0xe0);
  local_2c = *(float *)(param_1 + 0xe0) * *pfVar3 - *pfVar2 * *(float *)(param_1 + 0x17c);
  *pfVar1 = local_30;
  *(float *)(param_1 + 0x3c) = local_2c;
  local_28 = *(float *)(param_1 + 0x178) * *pfVar2 - *(float *)(param_1 + 0xdc) * *pfVar3;
  *(float *)(param_1 + 0x40) = local_28;
  fVar4 = *pfVar1 * *pfVar1 +
          *(float *)(param_1 + 0x3c) * *(float *)(param_1 + 0x3c) +
          *(float *)(param_1 + 0x40) * *(float *)(param_1 + 0x40);
  *(float *)(param_1 + 0x44) = fVar4;
  if (fVar4 <= _DAT_00651de8) {
    if (_DAT_00651de8 < ABS(*(float *)(param_1 + 0x11c))) {
      uVar5 = FUN_004096e0(local_c,-(*(float *)(param_1 + 0x118) / *(float *)(param_1 + 0x11c)),
                           (undefined4 *)(param_1 + 0x2c));
      FUN_004bd990(uVar5);
      *(undefined4 *)(param_1 + 0x2c) = DAT_00666fb8;
      *(undefined4 *)(param_1 + 0x30) = DAT_00666fbc;
      *(undefined4 *)(param_1 + 0x34) = DAT_00666fc0;
    }
    uVar5 = FUN_005ab2c0();
    if ((char)uVar5 == '\0') {
      return uVar5;
    }
    uVar5 = FUN_005ab470();
    if ((char)uVar5 == '\0') {
      return uVar5;
    }
    uVar5 = FUN_005ab5f0();
    if ((char)uVar5 == '\0') {
      return uVar5;
    }
    uVar5 = FUN_005ab6c0();
    if ((char)uVar5 == '\0') {
      return uVar5;
    }
    uVar5 = FUN_005ab880();
    if ((char)uVar5 == '\0') {
      return uVar5;
    }
    uVar5 = FUN_005aba20();
    if ((char)uVar5 == '\0') {
      return uVar5;
    }
  }
  else {
    uVar5 = FUN_005aae30();
    if ((char)uVar5 == '\0') {
      return uVar5;
    }
    uVar5 = FUN_005aaf50();
    if ((char)uVar5 == '\0') {
      return uVar5;
    }
    *(float *)(param_1 + 0x80) = *(float *)(param_1 + 0x7c) - *(float *)(param_1 + 0x78);
    *(float *)(param_1 + 0xa4) = *(float *)(param_1 + 0xa0) - *(float *)(param_1 + 0x9c);
    fVar4 = *(float *)(param_1 + 0x110) - *(float *)(param_1 + 0x10c);
    *(float *)(param_1 + 0x114) = fVar4;
    FUN_005a9820(0,0,-fVar4,local_c,local_18);
    fVar4 = *(float *)(param_1 + 0x80) - *(float *)(param_1 + 0x1a8);
    FUN_005a9820(*(float *)(param_1 + 0x80),fVar4,fVar4,local_24,&local_30);
    uVar5 = FUN_005a99e0(0x10,local_c,local_18,local_24,&local_30,*(undefined4 *)(param_1 + 0xa4));
    if ((char)uVar5 == '\0') {
      return uVar5;
    }
    uVar5 = FUN_005ab070();
    if ((char)uVar5 == '\0') {
      return uVar5;
    }
    uVar5 = FUN_005ab190();
    if ((char)uVar5 == '\0') {
      return uVar5;
    }
    *(float *)(param_1 + 0x8c) = *(float *)(param_1 + 0x88) - *(float *)(param_1 + 0x84);
    *(float *)(param_1 + 0xb0) = *(float *)(param_1 + 0xac) - *(float *)(param_1 + 0xa8);
    FUN_005a9820(0,*(undefined4 *)(param_1 + 0x114),0,&local_30,local_24);
    fVar4 = *(float *)(param_1 + 0x8c) - *(float *)(param_1 + 0x1ac);
    FUN_005a9820(*(float *)(param_1 + 0x8c),fVar4,fVar4,local_18,local_c);
    uVar5 = FUN_005a99e0(0x80,&local_30,local_24,local_18,local_c,*(undefined4 *)(param_1 + 0xb0));
    if ((char)uVar5 == '\0') {
      return uVar5;
    }
    *(float *)(param_1 + 0x90) = *(float *)(param_1 + 0x84) - *(float *)(param_1 + 0x78);
    *(float *)(param_1 + 0xb4) = *(float *)(param_1 + 0xa8) - *(float *)(param_1 + 0x9c);
    *(float *)(param_1 + 0x1b0) = *(float *)(param_1 + 0x1ac) - *(float *)(param_1 + 0x1a8);
    FUN_005a9820(0,*(undefined4 *)(param_1 + 0x10c),*(undefined4 *)(param_1 + 0x10c),&local_30,
                 local_24);
    fVar4 = *(float *)(param_1 + 0x90);
    FUN_005a9820(fVar4,fVar4,fVar4 + *(float *)(param_1 + 0x1b0),local_18,local_c);
    uVar5 = FUN_005a99e0(0x100,&local_30,local_24,local_18,local_c,*(undefined4 *)(param_1 + 0xb4));
    if ((char)uVar5 == '\0') {
      return uVar5;
    }
    *(float *)(param_1 + 0x94) = *(float *)(param_1 + 0x88) - *(float *)(param_1 + 0x7c);
    *(float *)(param_1 + 0xb8) = *(float *)(param_1 + 0xac) - *(float *)(param_1 + 0xa0);
    FUN_005a9820(0,*(undefined4 *)(param_1 + 0x110),*(undefined4 *)(param_1 + 0x110),&local_30,
                 local_24);
    fVar4 = *(float *)(param_1 + 0x94);
    FUN_005a9820(fVar4,fVar4 - *(float *)(param_1 + 0x1b0),fVar4,local_18,local_c);
    uVar5 = FUN_005a99e0(0x200,&local_30,local_24,local_18,local_c,*(undefined4 *)(param_1 + 0xb8));
    if ((char)uVar5 == '\0') {
      return uVar5;
    }
    *(float *)(param_1 + 0x98) = *(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x90);
    *(float *)(param_1 + 0xbc) = *(float *)(param_1 + 0xb8) - *(float *)(param_1 + 0xb4);
    FUN_005a9820(0,*(undefined4 *)(param_1 + 0x114),*(undefined4 *)(param_1 + 0x114),&local_30,
                 local_24);
    fVar4 = *(float *)(param_1 + 0x98) - *(float *)(param_1 + 0x1b0);
    FUN_005a9820(*(float *)(param_1 + 0x98),fVar4,fVar4,local_18,local_c);
    uVar5 = FUN_005a99e0(0x400,&local_30,local_24,local_18,local_c,*(undefined4 *)(param_1 + 0xbc));
    if ((char)uVar5 == '\0') {
      return uVar5;
    }
  }
  FUN_005ae670();
  *param_3 = *(undefined4 *)(param_1 + 0x230);
  *param_4 = *(undefined4 *)(param_1 + 0x234);
  param_4[1] = *(undefined4 *)(param_1 + 0x238);
  param_4[2] = *(undefined4 *)(param_1 + 0x23c);
  uVar6 = (undefined3)((uint)param_4 >> 8);
  if (param_5 != '\0') {
    *param_6 = *pfVar2;
    param_6[1] = *(float *)(param_1 + 0xdc);
    param_6[2] = *(float *)(param_1 + 0xe0);
    FUN_00409710();
    *param_7 = *pfVar3;
    param_7[1] = *(float *)(param_1 + 0x178);
    param_7[2] = *(float *)(param_1 + 0x17c);
    FUN_00409710();
    uVar6 = extraout_var;
  }
  return CONCAT31(uVar6,1);
}


