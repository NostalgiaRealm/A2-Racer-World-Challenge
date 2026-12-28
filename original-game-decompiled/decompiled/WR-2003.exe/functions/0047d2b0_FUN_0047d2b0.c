
/* ==== FUN_0047d2b0 @ 0047d2b0 ==== 
 * signature: undefined FUN_0047d2b0(void)
 * body: 0047d2b0-0047d313
 */

undefined4 * __thiscall FUN_0047d2b0(undefined4 *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00614340;
  FUN_00478090(param_2);
  iVar1 = FUN_00423d90(0x10);
  if (iVar1 != 0) {
    uVar2 = FUN_0047e330(*param_3 + 6,*(ushort *)(*param_3 + 2) + 1);
    param_1[3] = uVar2;
    *param_1 = &PTR_FUN_006178e4;
    return param_1;
  }
  param_1[3] = 0;
  *param_1 = &PTR_FUN_006178e4;
  return param_1;
}


