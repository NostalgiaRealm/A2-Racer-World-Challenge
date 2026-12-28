
/* ==== FUN_00588170 @ 00588170 ==== 
 * signature: undefined FUN_00588170(void)
 * body: 00588170-00588254
 */

undefined4 * __thiscall
FUN_00588170(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_1 = &PTR_FUN_00613154;
  if ((ushort)param_2 < 2) {
    iVar1 = thunk_FUN_00479a60(0x98);
    if (iVar1 != 0) {
      uVar2 = FUN_005811b0(param_1,param_3,param_4,param_5,0);
      goto LAB_005881e6;
    }
  }
  else {
    iVar1 = thunk_FUN_00479a60(0x8c);
    if (iVar1 != 0) {
      uVar2 = FUN_005831e0(param_1,param_2,param_3,param_4,param_5,param_6);
      goto LAB_005881e6;
    }
  }
  uVar2 = 0;
LAB_005881e6:
  param_1[2] = uVar2;
  param_1[1] = 0;
  param_1[4] = DAT_00658938;
  param_1[5] = DAT_0065893c;
  param_1[6] = DAT_00658940;
  param_1[7] = 0x3f800000;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0x3f800000;
  param_1[0x10] = DAT_00658938;
  param_1[0x11] = DAT_0065893c;
  uVar2 = DAT_00658940;
  param_1[0x13] = 0x3f800000;
  param_1[0x12] = uVar2;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[0x14] = 0;
  return param_1;
}


