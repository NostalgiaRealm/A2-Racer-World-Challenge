
/* ==== FUN_0041c460 @ 0041c460 ==== 
 * signature: undefined FUN_0041c460(void)
 * body: 0041c460-0041c519
 */

void __thiscall FUN_0041c460(int param_1,uint param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if ((*(uint *)(param_1 + 8) <= param_2) &&
     (FUN_00558c17(s_uiIndex_<_m_uiMaxSize_0063b4e8,s________________Release_Libraries_0063b4ac,0x92
                  ), *(uint *)(param_1 + 8) <= param_2)) {
    return;
  }
  if (param_2 < *(uint *)(param_1 + 0xc)) {
    if (*param_3 == 0) {
      if (*(int *)(*(int *)(param_1 + 4) + param_2 * 4) == 0) goto LAB_0041c4e8;
      iVar4 = *(int *)(param_1 + 0x10) + -1;
    }
    else {
      if (*(int *)(*(int *)(param_1 + 4) + param_2 * 4) != 0) goto LAB_0041c4e8;
      iVar4 = *(int *)(param_1 + 0x10) + 1;
    }
  }
  else {
    *(uint *)(param_1 + 0xc) = param_2 + 1;
    if (*param_3 == 0) goto LAB_0041c4e8;
    iVar4 = *(int *)(param_1 + 0x10) + 1;
  }
  *(int *)(param_1 + 0x10) = iVar4;
LAB_0041c4e8:
  piVar2 = (int *)(*(int *)(param_1 + 4) + param_2 * 4);
  if (*param_3 != 0) {
    piVar1 = (int *)(*param_3 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar3 = (undefined4 *)*piVar2;
  if (((puVar3 != (undefined4 *)0x0) && (iVar4 = puVar3[1], puVar3[1] = iVar4 + -1, iVar4 + -1 == 0)
      ) && (puVar3 != (undefined4 *)0x0)) {
    (**(code **)*puVar3)(1);
  }
  *piVar2 = *param_3;
  return;
}


