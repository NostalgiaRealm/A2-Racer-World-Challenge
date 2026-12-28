
/* ==== FUN_005dc540 @ 005dc540 ==== 
 * signature: undefined FUN_005dc540(void)
 * body: 005dc540-005dc677
 */

void FUN_005dc540(int param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  uVar1 = (param_2 - param_3) - 1;
  if ((int)uVar1 < 0) {
    FUN_00424060(s_qhull_internal_error__qh_setaddn_00655a90,param_3);
    FUN_005dc6a0(DAT_00667eec,&DAT_006633a4,param_1);
    FUN_005e77f0(5,0,0);
  }
  iVar4 = param_2 + -1 + param_4;
  piVar2 = (int *)FUN_005dc4a0(iVar4);
  piVar5 = (int *)(param_1 + 4);
  piVar2[*piVar2 + 1] = iVar4 + 1;
  piVar2 = piVar2 + param_4 + 1;
  switch(param_3) {
  case 0:
    break;
  case 4:
    *piVar2 = *piVar5;
    piVar2 = piVar2 + 1;
    piVar5 = (int *)(param_1 + 8);
  case 3:
    *piVar2 = *piVar5;
    piVar2 = piVar2 + 1;
    piVar5 = piVar5 + 1;
  case 2:
    *piVar2 = *piVar5;
    piVar2 = piVar2 + 1;
    piVar5 = piVar5 + 1;
  case 1:
    *piVar2 = *piVar5;
    piVar2 = piVar2 + 1;
    piVar5 = piVar5 + 1;
    break;
  default:
    piVar6 = piVar5;
    piVar7 = piVar2;
    for (uVar3 = param_3 & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
      *piVar7 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar7 = piVar7 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(char *)piVar7 = (char)*piVar6;
      piVar6 = (int *)((int)piVar6 + 1);
      piVar7 = (int *)((int)piVar7 + 1);
    }
    piVar2 = piVar2 + param_3;
    piVar5 = piVar5 + param_3;
  }
  piVar6 = piVar5 + 1;
  switch(uVar1) {
  case 1:
    *piVar2 = *piVar6;
    piVar2[1] = 0;
    return;
  case 4:
    *piVar2 = *piVar6;
    piVar2 = piVar2 + 1;
    piVar6 = piVar5 + 2;
  case 3:
    *piVar2 = *piVar6;
    piVar2 = piVar2 + 1;
    piVar6 = piVar6 + 1;
  case 2:
    *piVar2 = *piVar6;
    piVar2[1] = piVar6[1];
    piVar2[2] = 0;
    return;
  default:
    piVar5 = piVar2;
    for (uVar3 = uVar1 & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
      *piVar5 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar5 = piVar5 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(char *)piVar5 = (char)*piVar6;
      piVar6 = (int *)((int)piVar6 + 1);
      piVar5 = (int *)((int)piVar5 + 1);
    }
    piVar2 = piVar2 + uVar1;
  case 0:
    *piVar2 = 0;
    return;
  }
}


