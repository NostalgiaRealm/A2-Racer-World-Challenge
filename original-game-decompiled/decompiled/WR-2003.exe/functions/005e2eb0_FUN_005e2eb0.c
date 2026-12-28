
/* ==== FUN_005e2eb0 @ 005e2eb0 ==== 
 * signature: undefined FUN_005e2eb0(void)
 * body: 005e2eb0-005e2f33
 */

void FUN_005e2eb0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar3 = param_1;
  iVar1 = *param_1;
  param_1 = (int *)FUN_005dc4a0(DAT_006677a4 + -1);
  piVar4 = (int *)(iVar1 + 4);
  iVar1 = *piVar4;
  piVar5 = (int *)(param_2 + 4);
  do {
    if ((iVar1 == 0) || (iVar2 = *piVar5, iVar2 == 0)) {
      FUN_005dc8c0(piVar3);
      *piVar3 = (int)param_1;
      FUN_005dcd40(param_1);
      return;
    }
    if (iVar1 == iVar2) {
      FUN_005dbc20(&param_1,iVar1);
      piVar4 = piVar4 + 1;
LAB_005e2ef7:
      piVar5 = piVar5 + 1;
    }
    else {
      if ((*(uint *)(iVar1 + 0x14) & 0xffffff) <= (*(uint *)(iVar2 + 0x14) & 0xffffff))
      goto LAB_005e2ef7;
      piVar4 = piVar4 + 1;
    }
    iVar1 = *piVar4;
  } while( true );
}


