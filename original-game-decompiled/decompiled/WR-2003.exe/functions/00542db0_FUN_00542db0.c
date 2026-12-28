
/* ==== FUN_00542db0 @ 00542db0 ==== 
 * signature: undefined FUN_00542db0(void)
 * body: 00542db0-00542def
 */

undefined4 __thiscall FUN_00542db0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  
  iVar1 = FUN_00423d90(0xc4);
  if (iVar1 != 0) {
    uVar2 = extraout_ECX;
    FUN_00478090(param_1 + 0x34);
    uVar2 = FUN_00542df0(param_2,param_1,*(undefined4 *)(param_1 + 0x30),uVar2);
    return uVar2;
  }
  return 0;
}


