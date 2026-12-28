
/* ==== FUN_0043cc1f @ 0043cc1f ==== 
 * signature: undefined __register FUN_0043cc1f(int param_1, char param_2)
 * body: 0043cc1f-0043cc1f
 */

void FUN_0043cc1f(int param_1,char param_2)

{
  char cVar1;
  
  if (param_2 != *(char *)(param_1 + 0x211)) {
    *(char *)(param_1 + 0x211) = param_2;
    if ((param_2 == '\x02') || (param_2 == '\x05')) {
      cVar1 = '\x01';
    }
    else {
      cVar1 = '\0';
    }
    FUN_0043afec(param_1,cVar1);
    if ((*(byte *)(param_1 + 0x20) & 0x10) == 0) {
      FUN_004280ac(param_1);
    }
  }
  return;
}


