
/* ==== FUN_004894c0 @ 004894c0 ==== 
 * signature: undefined FUN_004894c0(void)
 * body: 004894c0-0048953b
 */

void __thiscall FUN_004894c0(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int local_4;
  
  iVar2 = 0;
  iVar3 = 0;
  local_4 = 0;
  if ((short)param_1[1] != 0) {
    do {
      puVar1 = *(undefined4 **)(*param_1 + iVar3 * 4);
      puVar1[2] = 0;
      if (puVar1[1] == 0) {
        iVar2 = iVar2 + 1;
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(1);
        }
      }
      else {
        local_4 = local_4 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 1));
  }
  FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  *param_1 = 0;
  *param_2 = iVar2;
  param_2[1] = local_4;
  return;
}


