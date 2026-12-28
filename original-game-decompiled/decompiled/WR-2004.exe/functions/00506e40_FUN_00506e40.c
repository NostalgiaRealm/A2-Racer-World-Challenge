
/* ==== FUN_00506e40 @ 00506e40 ==== 
 * signature: undefined FUN_00506e40(void)
 * body: 00506e40-00506e9c
 */

void __fastcall FUN_00506e40(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(short *)(param_1 + 8) != 0) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + iVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 8));
  }
  FUN_00479a20(*(undefined4 *)(param_1 + 4),(uint)*(ushort *)(param_1 + 10) << 2);
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}


