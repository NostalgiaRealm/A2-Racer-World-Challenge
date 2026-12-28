
/* ==== FUN_00479c40 @ 00479c40 ==== 
 * signature: undefined FUN_00479c40(void)
 * body: 00479c40-00479c94
 */

void __fastcall FUN_00479c40(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 4) == 0) {
    puVar3 = (undefined4 *)thunk_FUN_00479a60(0xc);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      puVar3[2] = param_1;
      *puVar3 = &PTR_FUN_0060b8f0;
    }
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
    }
    puVar2 = *(undefined4 **)(param_1 + 4);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        puVar2[1] = 0xffffffff;
        (**(code **)*puVar2)(1);
      }
    }
    *(undefined4 **)(param_1 + 4) = puVar3;
  }
  return;
}


