
/* ==== FUN_004469f5 @ 004469f5 ==== 
 * signature: undefined __register FUN_004469f5(int param_1, HKEY param_2)
 * body: 004469f5-004469f7
 */

void FUN_004469f5(int param_1,HKEY param_2)

{
  if (param_2 != *(HKEY *)(param_1 + 8)) {
    if (*(char *)(param_1 + 0x14) != '\0') {
      RegCloseKey(*(HKEY *)(param_1 + 8));
      *(undefined1 *)(param_1 + 0x14) = 0;
    }
    *(HKEY *)(param_1 + 8) = param_2;
    FUN_004469c8(param_1);
  }
  return;
}


