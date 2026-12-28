
/* ==== FUN_005c9270 @ 005c9270 ==== 
 * signature: undefined FUN_005c9270(void)
 * body: 005c9270-005c930e
 */

void __thiscall FUN_005c9270(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  
  iVar2 = param_2;
  bVar4 = *(byte *)(param_2 + 0x14) >> 1;
  bVar3 = *(byte *)(param_2 + 0x14) & 1;
  bVar5 = bVar4 & 1;
  param_2._0_1_ = *(byte *)(param_2 + 0x14) & 1;
  if (*(byte *)(param_1 + 0x196) != bVar3) {
    piVar1 = *(int **)(param_1 + 4);
    if (bVar3 == 0) {
      (**(code **)(*piVar1 + 0x50))(piVar1,0x17,8);
    }
    else {
      (**(code **)(*piVar1 + 0x50))(piVar1,0x17,4);
    }
    *(byte *)(param_1 + 0x196) = (byte)param_2;
  }
  if (*(byte *)(param_1 + 0x195) != bVar5) {
    (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0xe,bVar4 & 1);
    *(byte *)(param_1 + 0x195) = bVar5;
  }
  iVar2 = *(int *)(param_1 + 0x214 + *(int *)(iVar2 + 0x18) * 4);
  if (iVar2 != *(int *)(param_1 + 0x234)) {
    *(int *)(param_1 + 0x234) = iVar2;
    (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0x17,iVar2);
  }
  return;
}


