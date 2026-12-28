
/* ==== FUN_00601380 @ 00601380 ==== 
 * signature: undefined FUN_00601380(void)
 * body: 00601380-006013eb
 */

undefined4 __fastcall FUN_00601380(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 0x254) == 0) {
    puVar3 = (undefined4 *)thunk_FUN_00479a60(0x10);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      puVar3[2] = 0;
      *(undefined2 *)(puVar3 + 3) = 0;
      *(undefined2 *)((int)puVar3 + 0xe) = 0;
      *puVar3 = &PTR_FUN_0060877c;
    }
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x254);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        puVar2[1] = 0xffffffff;
        (**(code **)*puVar2)(1);
      }
    }
    *(undefined4 **)(param_1 + 0x254) = puVar3;
  }
  return *(undefined4 *)(param_1 + 0x254);
}


