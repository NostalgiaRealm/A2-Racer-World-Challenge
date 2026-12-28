
/* ==== FUN_0058fcb0 @ 0058fcb0 ==== 
 * signature: undefined FUN_0058fcb0(void)
 * body: 0058fcb0-0058fd04
 */

void FUN_0058fcb0(void)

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
    *puVar3 = &PTR_FUN_0061346c;
    *(undefined2 *)(puVar3 + 5) = 1;
    puVar3[1] = puVar3[1] + 1;
  }
  puVar2 = DAT_006584fc;
  if (DAT_006584fc != (undefined4 *)0x0) {
    piVar1 = DAT_006584fc + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_006584fc = puVar3;
  FUN_00552acd(FUN_0058fd30);
  return;
}


