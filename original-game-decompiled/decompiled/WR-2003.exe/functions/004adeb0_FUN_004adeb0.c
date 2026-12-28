
/* ==== FUN_004adeb0 @ 004adeb0 ==== 
 * signature: undefined FUN_004adeb0(void)
 * body: 004adeb0-004adf18
 */

void __fastcall FUN_004adeb0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(short *)(param_1 + 5) != 0) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 1) + iVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 5));
  }
  FUN_004780a0();
  FUN_004780a0();
  FUN_0047bb80(*(undefined4 *)(param_1 + 1),(uint)*(ushort *)(param_1 + 7) << 2);
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  return;
}


