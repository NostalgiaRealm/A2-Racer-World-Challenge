
/* ==== FUN_005e27a4 @ 005e27a4 ==== 
 * signature: undefined FUN_005e27a4(void)
 * body: 005e27a4-005e27af
 */

undefined4 FUN_005e27a4(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 in_EAX;
  int unaff_EBX;
  undefined4 unaff_ESI;
  int unaff_EDI;
  bool in_CF;
  
  if (in_CF) {
    return unaff_ESI;
  }
  LOCK();
  puVar1 = (undefined4 *)(unaff_EDI + unaff_EBX * 2);
  uVar2 = *puVar1;
  *puVar1 = in_EAX;
  UNLOCK();
  return uVar2;
}


