
/* ==== FUN_0054e1a0 @ 0054e1a0 ==== 
 * signature: undefined FUN_0054e1a0(void)
 * body: 0054e1a0-0054e220
 */

undefined4 * __thiscall
FUN_0054e1a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_004c47a0(param_2,param_4,param_5);
  param_1[0x4e] = param_3;
  FUN_00544890();
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  *(undefined1 *)(param_1 + 0x61) = 0;
  param_1[0x62] = 0;
  *param_1 = &PTR_FUN_0061ccd0;
  iVar1 = FUN_00423d90(0x1c);
  if (iVar1 != 0) {
    uVar2 = FUN_0054de00(param_1);
    param_1[0x60] = uVar2;
    return param_1;
  }
  param_1[0x60] = 0;
  return param_1;
}


