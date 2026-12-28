
/* ==== FUN_004ff0a0 @ 004ff0a0 ==== 
 * signature: undefined FUN_004ff0a0(void)
 * body: 004ff0a0-004ff0cc
 */

void __thiscall FUN_004ff0a0(int param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar2 = *(uint *)(param_1 + 0x28);
  if ((int)param_3 < (int)*(uint *)(param_1 + 0x28)) {
    uVar2 = param_3;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x24);
  for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_2 = *puVar3;
    puVar3 = puVar3 + 1;
    param_2 = param_2 + 1;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)param_2 = *(undefined1 *)puVar3;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
    param_2 = (undefined4 *)((int)param_2 + 1);
  }
  return;
}


