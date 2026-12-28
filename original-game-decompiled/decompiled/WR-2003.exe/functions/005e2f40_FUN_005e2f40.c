
/* ==== FUN_005e2f40 @ 005e2f40 ==== 
 * signature: undefined FUN_005e2f40(void)
 * body: 005e2f40-005e2fb5
 */

undefined4 FUN_005e2f40(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 local_4;
  
  uVar3 = FUN_005dc4a0(DAT_006677a4 + -1);
  piVar4 = (int *)(param_1 + 4);
  iVar1 = *piVar4;
  piVar5 = (int *)(param_2 + 4);
  local_4 = uVar3;
  while ((iVar1 != 0 && (iVar2 = *piVar5, iVar2 != 0))) {
    if (iVar1 == iVar2) {
      FUN_005dbc20(&local_4,iVar1);
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
      uVar3 = local_4;
    }
    else if ((*(uint *)(iVar2 + 0x14) & 0xffffff) < (*(uint *)(iVar1 + 0x14) & 0xffffff)) {
      piVar4 = piVar4 + 1;
    }
    else {
      piVar5 = piVar5 + 1;
    }
    iVar1 = *piVar4;
  }
  return uVar3;
}


