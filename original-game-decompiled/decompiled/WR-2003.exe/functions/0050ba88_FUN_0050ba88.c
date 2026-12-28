
/* ==== FUN_0050ba88 @ 0050ba88 ==== 
 * signature: undefined FUN_0050ba88(void)
 * body: 0050ba88-0050ba8f
 */

void __fastcall FUN_0050ba88(int param_1)

{
  char *pcVar1;
  undefined4 *puVar2;
  int unaff_EBX;
  int unaff_EBP;
  int iVar3;
  
  pcVar1 = (char *)(unaff_EBX + 0x61 + unaff_EBP * 4);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  iVar3 = 0;
  if (*(short *)(param_1 + 8) != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + iVar3 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
      }
      *(undefined4 *)(*(int *)(param_1 + 4) + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 8));
  }
  FUN_0047bb80(*(undefined4 *)(param_1 + 4),(uint)*(ushort *)(param_1 + 10) << 2);
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}


