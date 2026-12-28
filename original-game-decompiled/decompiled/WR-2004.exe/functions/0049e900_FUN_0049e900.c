
/* ==== FUN_0049e900 @ 0049e900 ==== 
 * signature: undefined FUN_0049e900(void)
 * body: 0049e900-0049e96e
 */

void __thiscall FUN_0049e900(int param_1,byte param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  if (param_2 != ((byte)(*(uint *)(param_1 + 8) >> 7) & 1)) {
    if (param_2 == 0) {
      uVar6 = *(uint *)(param_1 + 8) & 0xffffff7f;
    }
    else {
      uVar6 = *(uint *)(param_1 + 8) | 0x80;
    }
    *(uint *)(param_1 + 8) = uVar6;
    iVar1 = *(int *)(param_1 + 0x28);
    if (iVar1 != 0) {
      puVar5 = (undefined4 *)(param_1 + 0x48);
      if (param_2 != 0) {
        *puVar5 = *(undefined4 *)(iVar1 + 0x2c);
        *(undefined4 **)(iVar1 + 0x2c) = puVar5;
        return;
      }
      puVar2 = *(undefined4 **)(iVar1 + 0x2c);
      puVar3 = puVar2;
      if (puVar2 != puVar5) {
        do {
          puVar4 = puVar3;
          puVar3 = (undefined4 *)*puVar4;
        } while (puVar3 != puVar5);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *puVar3;
          return;
        }
      }
      *(undefined4 *)(iVar1 + 0x2c) = *puVar2;
    }
  }
  return;
}


