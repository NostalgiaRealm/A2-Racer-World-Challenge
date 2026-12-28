
/* ==== FUN_005496b0 @ 005496b0 ==== 
 * signature: undefined FUN_005496b0(void)
 * body: 005496b0-005497be
 */

undefined4 __thiscall FUN_005496b0(int *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = __strcmpi((char *)(*param_2 + 6),s_Patrol_0063fef8);
  if (iVar2 == 0) {
    uVar3 = FUN_00542730(param_3,param_1);
    return uVar3;
  }
  iVar2 = __strcmpi((char *)(*param_2 + 6),s_StandStill_0063fe24);
  if (iVar2 == 0) {
    cVar1 = (**(code **)(*param_1 + 0xa0))();
    if (cVar1 != '\0') {
      uVar3 = FUN_005435e0(param_3,param_1);
      return uVar3;
    }
    return 0;
  }
  iVar2 = __strcmpi((char *)(*param_2 + 6),&DAT_0063fef0);
  if (iVar2 == 0) {
    uVar3 = FUN_00542f60(param_3,param_1);
    return uVar3;
  }
  iVar2 = __strcmpi((char *)(*param_2 + 6),s_BreakFree_0063fb44);
  if (iVar2 == 0) {
    uVar3 = FUN_005409a0(param_3,param_1);
    return uVar3;
  }
  iVar2 = __strcmpi((char *)(*param_2 + 6),&DAT_0063fee8);
  if (iVar2 == 0) {
    uVar3 = FUN_00540220(param_3,param_1);
    return uVar3;
  }
  uVar3 = FUN_00548c40(param_2,param_3);
  return uVar3;
}


