
/* ==== FUN_0055e0ec @ 0055e0ec ==== 
 * signature: undefined FUN_0055e0ec(void)
 * body: 0055e0ec-0055e110
 */

undefined4 FUN_0055e0ec(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_0064f208;
  do {
    if (*piVar1 == param_1) {
      return *(undefined4 *)(iVar2 * 8 + 0x64f20c);
    }
    piVar1 = piVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)piVar1 < 0x64f2e0);
  return 0;
}


