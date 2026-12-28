
/* ==== FUN_004f3240 @ 004f3240 ==== 
 * signature: undefined FUN_004f3240(void)
 * body: 004f3240-004f32bd
 */

undefined4 __fastcall FUN_004f3240(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    puVar3 = (undefined4 *)FUN_0047bb40(0x20);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_0058f450();
      *(undefined2 *)(puVar3 + 5) = 0;
      *puVar3 = &PTR_FUN_006148a0;
      puVar3[6] = 0;
      puVar3[7] = 1;
    }
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x10);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    *(undefined4 **)(param_1 + 0x10) = puVar3;
    puVar3[7] = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x18) = 1;
    return *(undefined4 *)(param_1 + 0x10);
  }
  return *(undefined4 *)(param_1 + 0x10);
}


