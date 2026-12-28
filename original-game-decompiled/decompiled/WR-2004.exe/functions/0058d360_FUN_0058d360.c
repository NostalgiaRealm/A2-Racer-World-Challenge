
/* ==== FUN_0058d360 @ 0058d360 ==== 
 * signature: undefined FUN_0058d360(void)
 * body: 0058d360-0058d3bb
 */

void FUN_0058d360(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)thunk_FUN_00479a60(0x1c);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00588770();
    *(undefined2 *)(puVar3 + 5) = 0;
    *puVar3 = &PTR_FUN_006133d4;
    puVar3[6] = 0;
    puVar3[1] = puVar3[1] + 1;
  }
  puVar2 = DAT_006584f8;
  if (DAT_006584f8 != (undefined4 *)0x0) {
    piVar1 = DAT_006584f8 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_006584f8 = puVar3;
  FUN_00552acd(FUN_0058d3c0);
  return;
}


