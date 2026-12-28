
/* ==== FUN_00548680 @ 00548680 ==== 
 * signature: undefined FUN_00548680(void)
 * body: 00548680-005486f9
 */

void __fastcall FUN_00548680(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  *param_1 = &PTR_FUN_00610d94;
  if (*(short *)(param_1 + 6) != 0) {
    do {
      iVar1 = *(int *)(param_1[5] + iVar2 * 4);
      if (iVar1 != 0) {
        thunk_FUN_00479b20(iVar1);
      }
      *(undefined4 *)(param_1[5] + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 6));
  }
  FUN_00479a20(param_1[5],(uint)*(ushort *)((int)param_1 + 0x1a) << 2);
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  param_1[5] = 0;
  FUN_00479a20(0,0);
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  param_1[5] = 0;
  return;
}


