
/* ==== FUN_005ac4b0 @ 005ac4b0 ==== 
 * signature: undefined FUN_005ac4b0(void)
 * body: 005ac4b0-005ac504
 */

void FUN_005ac4b0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)thunk_FUN_00479a60(0x18);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00588770();
    *puVar3 = &PTR_FUN_0060bbb8;
    *(undefined2 *)(puVar3 + 5) = 0;
    puVar3[1] = puVar3[1] + 1;
  }
  puVar2 = DAT_00658450;
  if (DAT_00658450 != (undefined4 *)0x0) {
    piVar1 = DAT_00658450 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_00658450 = puVar3;
  FUN_00552acd(FUN_005ac510);
  return;
}


