
/* ==== FUN_0057a140 @ 0057a140 ==== 
 * signature: undefined FUN_0057a140(void)
 * body: 0057a140-0057a18a
 */

void __thiscall FUN_0057a140(int param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    uVar1 = thunk_FUN_00479a60((uint)*(ushort *)(param_1 + 8) * 0xc);
    *(undefined4 *)(param_1 + 0x20) = uVar1;
  }
  if (param_2 != '\0') {
    puVar3 = *(undefined4 **)(param_1 + 0x20);
    for (iVar2 = (uint)*(ushort *)(param_1 + 8) * 3; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)puVar3 = 0;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
  }
  return;
}


