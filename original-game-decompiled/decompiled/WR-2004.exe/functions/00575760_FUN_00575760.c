
/* ==== FUN_00575760 @ 00575760 ==== 
 * signature: undefined FUN_00575760(void)
 * body: 00575760-005757b4
 */

void FUN_00575760(void)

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
    *puVar3 = &PTR_FUN_00612d64;
    *(undefined2 *)(puVar3 + 5) = 0;
    puVar3[1] = puVar3[1] + 1;
  }
  puVar2 = DAT_0065846c;
  if (DAT_0065846c != (undefined4 *)0x0) {
    piVar1 = DAT_0065846c + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_0065846c = puVar3;
  FUN_00552acd(FUN_005757e0);
  return;
}


