
/* ==== FUN_005d7570 @ 005d7570 ==== 
 * signature: undefined FUN_005d7570(void)
 * body: 005d7570-005d75e6
 */

undefined4 FUN_005d7570(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 local_4;
  
  uVar3 = FUN_005d0b40(DAT_006590ec + -1);
  piVar4 = (int *)(param_1 + 4);
  iVar1 = *piVar4;
  piVar5 = (int *)(param_2 + 4);
  local_4 = uVar3;
  do {
    if ((iVar1 == 0) || (iVar2 = *piVar5, iVar2 == 0)) {
      return uVar3;
    }
    if (iVar1 == iVar2) {
      FUN_005d02c0(&local_4,iVar1);
      piVar4 = piVar4 + 1;
      uVar3 = local_4;
LAB_005d75bf:
      piVar5 = piVar5 + 1;
    }
    else {
      if ((*(uint *)(iVar1 + 0x14) & 0xffffff) <= (*(uint *)(iVar2 + 0x14) & 0xffffff))
      goto LAB_005d75bf;
      piVar4 = piVar4 + 1;
    }
    iVar1 = *piVar4;
  } while( true );
}


