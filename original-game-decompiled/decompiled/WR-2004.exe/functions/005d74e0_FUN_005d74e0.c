
/* ==== FUN_005d74e0 @ 005d74e0 ==== 
 * signature: undefined FUN_005d74e0(void)
 * body: 005d74e0-005d7567
 */

void FUN_005d74e0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar3 = param_1;
  iVar1 = *param_1;
  param_1 = (int *)FUN_005d0b40(DAT_006590ec + -1);
  piVar4 = (int *)(iVar1 + 4);
  iVar1 = *piVar4;
  piVar5 = (int *)(param_2 + 4);
  do {
    if ((iVar1 == 0) || (iVar2 = *piVar5, iVar2 == 0)) {
      FUN_005d0f70(piVar3);
      *piVar3 = (int)param_1;
      FUN_005d13e0(param_1);
      return;
    }
    if (iVar1 == iVar2) {
      FUN_005d02c0(&param_1,iVar1);
      piVar4 = piVar4 + 1;
LAB_005d752b:
      piVar5 = piVar5 + 1;
    }
    else {
      if ((*(uint *)(iVar1 + 0x14) & 0xffffff) <= (*(uint *)(iVar2 + 0x14) & 0xffffff))
      goto LAB_005d752b;
      piVar4 = piVar4 + 1;
    }
    iVar1 = *piVar4;
  } while( true );
}


