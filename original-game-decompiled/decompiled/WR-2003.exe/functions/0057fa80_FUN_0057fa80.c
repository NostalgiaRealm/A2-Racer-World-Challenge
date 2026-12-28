
/* ==== FUN_0057fa80 @ 0057fa80 ==== 
 * signature: undefined FUN_0057fa80(void)
 * body: 0057fa80-0057fadd
 */

void __thiscall FUN_0057fa80(int param_1,char param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    iVar1 = FUN_00423d90((uint)*(ushort *)(param_1 + 8) * 0xc);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    *(int *)(param_1 + 0x20) = iVar1;
  }
  if (param_2 != '\0') {
    puVar2 = *(undefined4 **)(param_1 + 0x20);
    for (iVar1 = (uint)*(ushort *)(param_1 + 8) * 3; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
      *(undefined1 *)puVar2 = 0;
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    }
  }
  return;
}


