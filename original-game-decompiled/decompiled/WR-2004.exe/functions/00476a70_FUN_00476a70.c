
/* ==== FUN_00476a70 @ 00476a70 ==== 
 * signature: undefined FUN_00476a70(void)
 * body: 00476a70-00476b62
 */

void __fastcall FUN_00476a70(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int local_4;
  
  *param_1 = &PTR_FUN_0060b8d8;
  local_4 = 0;
  if (*(short *)(param_1 + 5) != 0) {
    do {
      iVar1 = *(int *)(param_1[4] + local_4 * 4);
      if (iVar1 != 0) {
        iVar2 = 0;
        if (*(short *)(iVar1 + 8) != 0) {
          do {
            if (*(int *)(*(int *)(iVar1 + 4) + iVar2 * 4) != 0) {
              FUN_004774b0(1);
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < (int)(uint)*(ushort *)(iVar1 + 8));
        }
        FUN_004ac990(0);
        FUN_004ac990(1);
        FUN_00475e70();
        FUN_00479a20(iVar1,0xc);
      }
      local_4 = local_4 + 1;
    } while (local_4 < (int)(uint)*(ushort *)(param_1 + 5));
  }
  *(undefined2 *)(param_1 + 5) = 0;
  iVar2 = param_1[6];
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 7) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_0041bdb0(0);
  }
  FUN_00479a20(param_1[6],(uint)*(ushort *)((int)param_1 + 0x1e) << 2);
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  param_1[6] = 0;
  FUN_00479a20(param_1[4],(uint)*(ushort *)((int)param_1 + 0x16) << 2);
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  param_1[4] = 0;
  FUN_00475e70();
  *param_1 = &PTR_FUN_00608338;
  return;
}


