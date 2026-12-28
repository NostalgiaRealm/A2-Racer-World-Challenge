
/* ==== FUN_0054dfb0 @ 0054dfb0 ==== 
 * signature: undefined FUN_0054dfb0(void)
 * body: 0054dfb0-0054dfe6
 */

undefined4 __thiscall FUN_0054dfb0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(ushort *)(param_1 + 0x18) != 0) {
    puVar1 = *(undefined4 **)(param_1 + 0x14);
    do {
      if (*(int *)*puVar1 == param_2) {
        return (*(undefined4 **)(param_1 + 0x14))[iVar2];
      }
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x18));
  }
  return 0;
}


