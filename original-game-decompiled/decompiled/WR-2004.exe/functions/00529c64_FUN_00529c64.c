
/* ==== FUN_00529c64 @ 00529c64 ==== 
 * signature: undefined FUN_00529c64(void)
 * body: 00529c64-00529cb1
 */

undefined1 __fastcall FUN_00529c64(int param_1)

{
  char cVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 0x94) == '\0') {
    piVar2 = (int *)FUN_00533250();
    cVar1 = (**(code **)(*piVar2 + 0x20))();
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}


