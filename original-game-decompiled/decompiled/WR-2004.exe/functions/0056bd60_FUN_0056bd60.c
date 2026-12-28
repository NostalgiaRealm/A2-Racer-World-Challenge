
/* ==== FUN_0056bd60 @ 0056bd60 ==== 
 * signature: undefined FUN_0056bd60(void)
 * body: 0056bd60-0056bd7e
 */

void FUN_0056bd60(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00658970;
  if ((DAT_00658970 != (undefined4 *)0x0) &&
     (iVar1 = DAT_00658970[1], DAT_00658970[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)*puVar2)(1);
  }
  return;
}


