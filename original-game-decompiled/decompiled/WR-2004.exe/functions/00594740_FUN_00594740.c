
/* ==== FUN_00594740 @ 00594740 ==== 
 * signature: undefined FUN_00594740(void)
 * body: 00594740-005947ba
 */

void FUN_00594740(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)thunk_FUN_00479a60(0x38);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00588770();
    *(undefined2 *)(puVar3 + 5) = 0;
    *puVar3 = &PTR_FUN_00608a0c;
    *(undefined1 *)(puVar3 + 6) = 0;
    puVar3[7] = 4;
    puVar3[8] = 0;
    puVar3[9] = 0xffffffff;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    puVar3[0xc] = 3;
    puVar3[0xd] = 0;
    puVar3[1] = puVar3[1] + 1;
  }
  puVar2 = DAT_0065856c;
  if (DAT_0065856c != (undefined4 *)0x0) {
    piVar1 = DAT_0065856c + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_0065856c = puVar3;
  FUN_00552acd(FUN_005947c0);
  return;
}


