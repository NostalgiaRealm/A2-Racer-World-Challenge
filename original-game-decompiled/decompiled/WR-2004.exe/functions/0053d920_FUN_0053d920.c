
/* ==== FUN_0053d920 @ 0053d920 ==== 
 * signature: undefined FUN_0053d920(void)
 * body: 0053d920-0053d972
 */

void __fastcall FUN_0053d920(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 8) + iVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  FUN_00479a20(*(undefined4 *)(param_1 + 8),(uint)*(ushort *)(param_1 + 0xe) << 2);
  *(undefined2 *)(param_1 + 0xc) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


