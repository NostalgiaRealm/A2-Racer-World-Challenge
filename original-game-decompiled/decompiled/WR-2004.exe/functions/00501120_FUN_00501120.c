
/* ==== FUN_00501120 @ 00501120 ==== 
 * signature: undefined FUN_00501120(void)
 * body: 00501120-0050113a
 */

undefined4 FUN_00501120(void)

{
  char cVar1;
  
  cVar1 = FUN_00501140();
  if (cVar1 == '\0') {
    cVar1 = FUN_00501090();
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}


