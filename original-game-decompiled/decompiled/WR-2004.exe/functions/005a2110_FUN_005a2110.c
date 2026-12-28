
/* ==== FUN_005a2110 @ 005a2110 ==== 
 * signature: undefined FUN_005a2110(void)
 * body: 005a2110-005a26b8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_005a2110(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,char param_5,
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
  uVar5 = FUN_005a3ad0();
  if ((char)uVar5 == '\0') {
    return uVar5;
  }
  uVar5 = FUN_005a3c60();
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
  if (fVar4 <= _DAT_006437d4) {
    if (_DAT_006437d4 < ABS(*(float *)(param_1 + 0x11c))) {
      uVar5 = FUN_004095a0(local_c,(-1.0 / *(float *)(param_1 + 0x11c)) *
                                   *(float *)(param_1 + 0x118),(undefined4 *)(param_1 + 0x2c));
      FUN_004ba440(uVar5);
      *(undefined4 *)(param_1 + 0x2c) = DAT_00658938;
      *(undefined4 *)(param_1 + 0x30) = DAT_0065893c;
      *(undefined4 *)(param_1 + 0x34) = DAT_00658940;
    }
    uVar5 = FUN_005a4280();
    if ((char)uVar5 == '\0') {
      return uVar5;
    }
    uVar5 = FUN_005a4430();
    if ((char)uVar5 == '\0') {
      return uVar5;
    }
    uVar5 = FUN_005a45c0();
    if ((char)uVar5 == '\0') {
      return uVar5;
    }
    uVar5 = FUN_005a4690();
    if ((char)uVar5 == '\0') {
      return uVar5;
    }
    uVar5 = FUN_005a4860();
    if ((char)uVar5 == '\0') {
      return uVar5;
    }
    uVar5 = FUN_005a4a00();
    if ((char)uVar5 == '\0') {
      return uVar5;
    }
  }
  else {
    uVar5 = FUN_005a3de0();
    if ((char)uVar5 == '\0') {
      return uVar5;
    }
    uVar5 = FUN_005a3f00();
    if ((char)uVar5 == '\0') {
      return uVar5;
    }
    *(float *)(param_1 + 0x80) = *(float *)(param_1 + 0x7c) - *(float *)(param_1 + 0x78);
    *(float *)(param_1 + 0xa4) = *(float *)(param_1 + 0xa0) - *(float *)(param_1 + 0x9c);
    fVar4 = *(float *)(param_1 + 0x110) - *(float *)(param_1 + 0x10c);
    *(float *)(param_1 + 0x114) = fVar4;
    FUN_005a27c0(0,0,-fVar4,local_c,local_18);
    fVar4 = *(float *)(param_1 + 0x80) - *(float *)(param_1 + 0x1a8);
    FUN_005a27c0(*(undefined4 *)(param_1 + 0x80),fVar4,fVar4,local_24,&local_30);
    uVar5 = FUN_005a2980(0x10,local_c,local_18,local_24,&local_30,*(undefined4 *)(param_1 + 0xa4));
    if ((char)uVar5 == '\0') {
      return uVar5;
    }
    uVar5 = FUN_005a4020();
    if ((char)uVar5 == '\0') {
      return uVar5;
    }
    uVar5 = FUN_005a4150();
    if ((char)uVar5 == '\0') {
      return uVar5;
    }
    *(float *)(param_1 + 0x8c) = *(float *)(param_1 + 0x88) - *(float *)(param_1 + 0x84);
    *(float *)(param_1 + 0xb0) = *(float *)(param_1 + 0xac) - *(float *)(param_1 + 0xa8);
    FUN_005a27c0(0,*(undefined4 *)(param_1 + 0x114),0,&local_30,local_24);
    fVar4 = *(float *)(param_1 + 0x8c) - *(float *)(param_1 + 0x1ac);
    FUN_005a27c0(*(undefined4 *)(param_1 + 0x8c),fVar4,fVar4,local_18,local_c);
    uVar5 = FUN_005a2980(0x80,&local_30,local_24,local_18,local_c,*(undefined4 *)(param_1 + 0xb0));
    if ((char)uVar5 == '\0') {
      return uVar5;
    }
    *(float *)(param_1 + 0x90) = *(float *)(param_1 + 0x84) - *(float *)(param_1 + 0x78);
    *(float *)(param_1 + 0xb4) = *(float *)(param_1 + 0xa8) - *(float *)(param_1 + 0x9c);
    *(float *)(param_1 + 0x1b0) = *(float *)(param_1 + 0x1ac) - *(float *)(param_1 + 0x1a8);
    FUN_005a27c0(0,*(undefined4 *)(param_1 + 0x10c),*(undefined4 *)(param_1 + 0x10c),&local_30,
                 local_24);
    FUN_005a27c0(*(undefined4 *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x90),
                 *(float *)(param_1 + 0x90) + *(float *)(param_1 + 0x1b0),local_18,local_c);
    uVar5 = FUN_005a2980(0x100,&local_30,local_24,local_18,local_c,*(undefined4 *)(param_1 + 0xb4));
    if ((char)uVar5 == '\0') {
      return uVar5;
    }
    *(float *)(param_1 + 0x94) = *(float *)(param_1 + 0x88) - *(float *)(param_1 + 0x7c);
    *(float *)(param_1 + 0xb8) = *(float *)(param_1 + 0xac) - *(float *)(param_1 + 0xa0);
    FUN_005a27c0(0,*(undefined4 *)(param_1 + 0x110),*(undefined4 *)(param_1 + 0x110),&local_30,
                 local_24);
    FUN_005a27c0(*(undefined4 *)(param_1 + 0x94),
                 *(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x1b0),
                 *(undefined4 *)(param_1 + 0x94),local_18,local_c);
    uVar5 = FUN_005a2980(0x200,&local_30,local_24,local_18,local_c,*(undefined4 *)(param_1 + 0xb8));
    if ((char)uVar5 == '\0') {
      return uVar5;
    }
    *(float *)(param_1 + 0x98) = *(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x90);
    *(float *)(param_1 + 0xbc) = *(float *)(param_1 + 0xb8) - *(float *)(param_1 + 0xb4);
    FUN_005a27c0(0,*(undefined4 *)(param_1 + 0x114),*(undefined4 *)(param_1 + 0x114),&local_30,
                 local_24);
    fVar4 = *(float *)(param_1 + 0x98) - *(float *)(param_1 + 0x1b0);
    FUN_005a27c0(*(undefined4 *)(param_1 + 0x98),fVar4,fVar4,local_18,local_c);
    uVar5 = FUN_005a2980(0x400,&local_30,local_24,local_18,local_c,*(undefined4 *)(param_1 + 0xbc));
    if ((char)uVar5 == '\0') {
      return uVar5;
    }
  }
  FUN_005a7020();
  *param_3 = *(undefined4 *)(param_1 + 0x230);
  *param_4 = *(undefined4 *)(param_1 + 0x234);
  param_4[1] = *(undefined4 *)(param_1 + 0x238);
  uVar5 = *(undefined4 *)(param_1 + 0x23c);
  param_4[2] = uVar5;
  uVar6 = (undefined3)((uint)uVar5 >> 8);
  if (param_5 != '\0') {
    *param_6 = *pfVar2;
    param_6[1] = *(float *)(param_1 + 0xdc);
    param_6[2] = *(float *)(param_1 + 0xe0);
    FUN_004095d0();
    *param_7 = *pfVar3;
    param_7[1] = *(float *)(param_1 + 0x178);
    param_7[2] = *(float *)(param_1 + 0x17c);
    FUN_004095d0();
    uVar6 = extraout_var;
  }
  return CONCAT31(uVar6,1);
}


