
/* ==== FUN_004874d0 @ 004874d0 ==== 
 * signature: undefined FUN_004874d0(void)
 * body: 004874d0-00487536
 */

void __thiscall FUN_004874d0(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = 0;
  iVar2 = 0;
  if ((short)param_1[1] != 0) {
    do {
      puVar1 = *(undefined4 **)(*param_1 + iVar4 * 4);
      puVar1[2] = 0;
      if (puVar1[1] == 0) {
        iVar2 = iVar2 + 1;
        (**(code **)*puVar1)(1);
      }
      else {
        iVar3 = iVar3 + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 1));
  }
  FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  *param_1 = 0;
  param_2[1] = iVar3;
  *param_2 = iVar2;
  return;
}


