
/* ==== FUN_00478d60 @ 00478d60 ==== 
 * signature: undefined FUN_00478d60(void)
 * body: 00478d60-00478e62
 */

void __fastcall FUN_00478d60(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int local_4;
  
  *param_1 = &PTR_FUN_006178b0;
  local_4 = 0;
  if (*(short *)(param_1 + 5) != 0) {
    do {
      iVar1 = *(int *)(param_1[4] + local_4 * 4);
      if (iVar1 != 0) {
        iVar2 = 0;
        if (*(short *)(iVar1 + 8) != 0) {
          do {
            if (*(int *)(*(int *)(iVar1 + 4) + iVar2 * 4) != 0) {
              FUN_004797d0(1);
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < (int)(uint)*(ushort *)(iVar1 + 8));
        }
        FUN_004fbdc0(0);
        FUN_004fbdc0(1);
        FUN_004780a0();
        FUN_0047bb80(iVar1,0xc);
      }
      local_4 = local_4 + 1;
    } while (local_4 < (int)(uint)*(ushort *)(param_1 + 5));
  }
  *(undefined2 *)(param_1 + 5) = 0;
  iVar2 = param_1[6];
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 7) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_0041c3a0(0);
  }
  FUN_0047bb80(param_1[6],(uint)*(ushort *)((int)param_1 + 0x1e) << 2);
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  param_1[6] = 0;
  FUN_0047bb80(param_1[4],(uint)*(ushort *)((int)param_1 + 0x16) << 2);
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  param_1[4] = 0;
  FUN_004780a0();
  *param_1 = &PTR_FUN_00614338;
  return;
}


