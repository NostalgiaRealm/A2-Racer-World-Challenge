
/* ==== FUN_0047a240 @ 0047a240 ==== 
 * signature: undefined FUN_0047a240(void)
 * body: 0047a240-0047a2cc
 */

undefined4 * __thiscall FUN_0047a240(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  *param_1 = &PTR_FUN_0060b904;
  if (*(short *)(param_1 + 2) != 0) {
    do {
      iVar1 = *(int *)(param_1[1] + iVar2 * 4);
      if (iVar1 != 0) {
        FUN_00475e70();
        thunk_FUN_00479b20(iVar1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 2));
  }
  FUN_00479a20(param_1[1],(uint)*(ushort *)((int)param_1 + 10) << 2);
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  param_1[1] = 0;
  FUN_00479a20(0,0);
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  param_1[1] = 0;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


