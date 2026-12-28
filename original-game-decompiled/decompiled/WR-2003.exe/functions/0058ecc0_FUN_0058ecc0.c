
/* ==== FUN_0058ecc0 @ 0058ecc0 ==== 
 * signature: undefined FUN_0058ecc0(void)
 * body: 0058ecc0-0058eda4
 */

undefined4 * __thiscall
FUN_0058ecc0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_1 = &PTR_FUN_0061f05c;
  if ((ushort)param_2 < 2) {
    iVar1 = FUN_00423d90(0x98);
    if (iVar1 != 0) {
      uVar2 = FUN_00586ec0(param_1,param_3,param_4,param_5,0);
      goto LAB_0058ed36;
    }
  }
  else {
    iVar1 = FUN_00423d90(0x8c);
    if (iVar1 != 0) {
      uVar2 = FUN_00588f40(param_1,param_2,param_3,param_4,param_5,param_6);
      goto LAB_0058ed36;
    }
  }
  uVar2 = 0;
LAB_0058ed36:
  param_1[2] = uVar2;
  param_1[1] = 0;
  param_1[4] = DAT_00666fb8;
  param_1[5] = DAT_00666fbc;
  param_1[6] = DAT_00666fc0;
  param_1[7] = 0x3f800000;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0x3f800000;
  param_1[0x10] = DAT_00666fb8;
  param_1[0x11] = DAT_00666fbc;
  uVar2 = DAT_00666fc0;
  param_1[0x13] = 0x3f800000;
  param_1[0x12] = uVar2;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[0x14] = 0;
  return param_1;
}


