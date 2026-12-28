
/* ==== FUN_00593990 @ 00593990 ==== 
 * signature: undefined FUN_00593990(void)
 * body: 00593990-005939e4
 */

void FUN_00593990(void)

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
    *puVar3 = &PTR_FUN_00613604;
    *(undefined2 *)(puVar3 + 5) = 0;
    puVar3[1] = puVar3[1] + 1;
  }
  puVar2 = DAT_00658a38;
  if (DAT_00658a38 != (undefined4 *)0x0) {
    piVar1 = DAT_00658a38 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_00658a38 = puVar3;
  FUN_00552acd(FUN_00593a10);
  return;
}


