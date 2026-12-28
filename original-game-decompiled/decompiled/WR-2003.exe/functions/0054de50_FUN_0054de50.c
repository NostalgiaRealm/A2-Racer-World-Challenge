
/* ==== FUN_0054de50 @ 0054de50 ==== 
 * signature: undefined FUN_0054de50(void)
 * body: 0054de50-0054de7a;0054de7c-0054ded3
 */

void __fastcall FUN_0054de50(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  *param_1 = &PTR_FUN_0061ccc4;
  if (*(short *)(param_1 + 6) != 0) {
    do {
      iVar1 = *(int *)(param_1[5] + iVar2 * 4);
      if (iVar1 != 0) {
        FUN_00423dd0(iVar1);
      }
      *(undefined4 *)(param_1[5] + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 6));
  }
  FUN_0047bb80(param_1[5],(uint)*(ushort *)((int)param_1 + 0x1a) << 2);
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  param_1[5] = 0;
  FUN_0047bb80(0,0);
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  param_1[5] = 0;
  return;
}


