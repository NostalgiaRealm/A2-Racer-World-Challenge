
/* ==== FUN_004ab260 @ 004ab260 ==== 
 * signature: undefined FUN_004ab260(void)
 * body: 004ab260-004ab34b
 */

void __fastcall FUN_004ab260(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  if (*(short *)(param_1 + 5) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 1) + iVar3 * 4);
      if (iVar1 != 0) {
        FUN_004adeb0();
        FUN_00423dd0(iVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 5));
  }
  iVar3 = 0;
  if (*(short *)(param_1 + 0x100) != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)(param_1 + 0xfc) + iVar3 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x100));
  }
  if (*(int *)(param_1 + 0x114) != 0) {
    FUN_00559a4b(*(int *)(param_1 + 0x114));
    *(undefined4 *)(param_1 + 0x114) = 0;
  }
  FUN_004780a0();
  FUN_004780a0();
  FUN_0047bb80(*(undefined4 *)(param_1 + 0xfc),(uint)*(ushort *)(param_1 + 0x102) << 2);
  *(undefined2 *)(param_1 + 0x100) = 0;
  *(undefined2 *)(param_1 + 0x102) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  FUN_0047bb80(*(undefined4 *)(param_1 + 1),(uint)*(ushort *)(param_1 + 7) << 2);
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  return;
}


