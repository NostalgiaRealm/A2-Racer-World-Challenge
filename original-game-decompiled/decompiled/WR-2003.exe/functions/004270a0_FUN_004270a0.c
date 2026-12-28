
/* ==== FUN_004270a0 @ 004270a0 ==== 
 * signature: undefined FUN_004270a0(void)
 * body: 004270a0-00427219
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004270a0(int param_1,int param_2,int param_3,uint param_4,uint param_5)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = param_1 + 0x18;
  iVar4 = param_1 + 0x34;
  if (*(int *)(param_3 + 4) == 2) {
    FUN_00427220(param_1,param_3);
    FUN_00427240(param_5,0);
    (**(code **)(**(int **)(param_3 + 0x80) + 0x1c))
              ((uint *)(param_5 & 0xfffffff0) + ((*(uint *)(param_5 & 0xfffffff0) & 0xfff) + 1) * -4
              );
  }
  else if (*(int *)(param_3 + 4) == 3) {
    if ((*(int *)(param_2 + 4) != 3) ||
       (iVar3 = iVar4, *(uint *)(param_2 + 0xa4) < *(uint *)(param_3 + 0xa4))) {
      iVar3 = iVar5;
      iVar5 = iVar4;
    }
    FUN_00427220(param_1,param_3);
    *(uint *)(iVar3 + 0x14) = param_5;
    *(undefined2 *)(iVar3 + 0x1a) = 3;
    iVar4 = iVar3;
  }
  else {
    _DAT_00000000 = 0;
  }
  sVar1 = (short)param_1;
  sVar2 = (short)iVar5;
  if (*(int *)(param_2 + 4) == 2) {
    *(short *)(iVar5 + 0x18) = sVar1 - sVar2;
    *(int *)(iVar5 + 0x10) = param_2;
    FUN_00427240(param_4,0);
    (**(code **)(**(int **)(param_2 + 0x80) + 0x1c))
              ((uint *)(param_4 & 0xfffffff0) + ((*(uint *)(param_4 & 0xfffffff0) & 0xfff) + 1) * -4
              );
  }
  else if (*(int *)(param_2 + 4) == 3) {
    *(short *)(iVar5 + 0x18) = sVar1 - sVar2;
    *(int *)(iVar5 + 0x10) = param_2;
    FUN_00427240(param_4,3);
  }
  else {
    _DAT_00000000 = 0;
  }
  *(short *)(iVar5 + 0x18) = sVar1 - sVar2;
  *(short *)(iVar4 + 0x18) = sVar1 - (short)iVar4;
  *(float *)(param_1 + 0x50) = *(float *)(param_2 + 0x94) + *(float *)(param_3 + 0x94);
  if ((*(int *)(param_2 + 0x1c) == 0) && (*(int *)(param_3 + 0x1c) == 0)) {
    FUN_00427b40(param_1);
    return;
  }
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xffffdfff | 0x1000;
  FUN_00427c50(param_1);
  return;
}


