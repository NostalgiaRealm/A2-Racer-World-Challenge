
/* ==== FUN_00430760 @ 00430760 ==== 
 * signature: undefined FUN_00430760(void)
 * body: 00430760-0043083e
 */

undefined4 __thiscall FUN_00430760(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = (**(code **)**(undefined4 **)(param_2 + 0x80))();
  iVar2 = (**(code **)**(undefined4 **)(param_3 + 0x80))();
  if ((iVar1 == 0) || (iVar2 == 0)) {
    iVar1 = thunk_FUN_00479a60(0x40);
    if (iVar1 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_00442d70(param_1,param_2,param_3);
    }
    goto LAB_0043081c;
  }
  uVar4 = *(undefined4 *)(param_2 + 0x18);
  if (((*(byte *)(iVar1 + 8) & 3) == 0) && ((*(byte *)(iVar2 + 8) & 3) == 0)) {
    iVar3 = thunk_FUN_00479a60(0x80);
    if (iVar3 == 0) {
LAB_004307dd:
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_00426590(uVar4,param_1);
    }
  }
  else {
    iVar3 = thunk_FUN_00479a60(0x94);
    if (iVar3 == 0) goto LAB_004307dd;
    uVar4 = FUN_0043b940(uVar4,param_1);
  }
  FUN_004267e0(param_2,param_3,iVar1 + 0x14,iVar2 + 0x14);
LAB_0043081c:
  FUN_00422290(uVar4);
  FUN_00422290(uVar4);
  return uVar4;
}


