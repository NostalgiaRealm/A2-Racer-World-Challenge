
/* ==== FUN_0044fe91 @ 0044fe91 ==== 
 * signature: undefined FUN_0044fe91(void)
 * body: 0044fe91-0044fe9a
 */

void FUN_0044fe91(void)

{
  int in_EAX;
  int unaff_EBX;
  int iVar1;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = unaff_EBX + -1;
  if (iVar1 == 0) {
    return;
  }
  while( true ) {
    (**(code **)(in_EAX + 0xc))(unaff_ESI);
    FUN_005921b0();
    unaff_ESI = unaff_ESI + 0x14;
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) break;
    in_EAX = **(int **)(unaff_EDI + 0x4c);
  }
  return;
}


