
/* ==== FUN_00450003 @ 00450003 ==== 
 * signature: undefined FUN_00450003(void)
 * body: 00450003-0045000f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00450003(void)

{
  int in_EAX;
  char unaff_BH;
  
  *(char *)(in_EAX + 1) = *(char *)(in_EAX + 1) + unaff_BH;
  _DAT_00664120 = in_EAX;
  return;
}


