
/* ==== FUN_00423910 @ 00423910 ==== 
 * signature: undefined FUN_00423910(void)
 * body: 00423910-0042392f
 */

int FUN_00423910(char *param_1)

{
  char cVar1;
  uint uVar2;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return 0;
  }
  uVar2 = 0xffffffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return ~uVar2 - 1;
}


