
/* ==== FUN_004cad10 @ 004cad10 ==== 
 * signature: undefined FUN_004cad10(void)
 * body: 004cad10-004caec7
 */

undefined4 * __thiscall
FUN_004cad10(undefined4 *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  FUN_0049fd30(param_2,param_5);
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0xbf800000;
  param_1[0x26] = 0xbf800000;
  param_1[0x27] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x28) = 1;
  param_1[0x29] = 0x3ccccccd;
  param_1[0x2a] = 0xbf800000;
  param_1[0x2b] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x2c) = 1;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  param_1[0x2d] = 0xbf800000;
  param_1[0x2e] = 0xbf800000;
  param_1[0x30] = DAT_00666fb8;
  param_1[0x31] = DAT_00666fbc;
  param_1[0x32] = DAT_00666fc0;
  param_1[0x33] = 0x40400000;
  param_1[0x34] = 0x40800000;
  param_1[0x35] = 0x3f800000;
  param_1[0x36] = 0x3f800000;
  param_1[0x37] = 0x3f800000;
  *param_1 = &PTR_FUN_00619540;
  if (param_3 != 0) {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
  }
  puVar2 = (undefined4 *)param_1[0x22];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[0x22] = param_3;
  iVar3 = FUN_00423d90(0x118);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00583ce0();
  }
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  puVar2 = (undefined4 *)param_1[0x23];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[0x23] = iVar3;
  FUN_0058f710(*param_2 + 6);
  FUN_004a07e0(param_1[0x23],1);
  FUN_004a26f0(param_1[0x23],1);
  (**(code **)(*(int *)param_1[0x23] + 0x9c))(param_1[0x22],1);
  iVar3 = param_1[0x23];
  *(int *)(iVar3 + 0x50) = *param_2;
  *(int *)(iVar3 + 0x54) = param_2[1];
  *(int *)(iVar3 + 0x58) = param_2[2];
  return param_1;
}


