
/* ==== FUN_0044189c @ 0044189c ==== 
 * signature: undefined4 __register FUN_0044189c(int param_1, int * param_2)
 * body: 0044189c-004418ea
 */

undefined4 FUN_0044189c(int param_1,int *param_2)

{
  if (*param_2 == 0x1a) {
    if (*(char *)(param_1 + 0x49) != '\0') {
      SetThreadLocale(0x400);
      FUN_0040b7cc();
    }
    if (*(char *)(param_1 + 0x4a) != '\0') {
      FUN_00440a00(DAT_0044a7cc);
      if (*(char *)(param_1 + 0x78) != '\0') {
        FUN_00442b94(param_1,'\0');
        FUN_00442b94(param_1,'\x01');
      }
    }
  }
  return 0;
}


