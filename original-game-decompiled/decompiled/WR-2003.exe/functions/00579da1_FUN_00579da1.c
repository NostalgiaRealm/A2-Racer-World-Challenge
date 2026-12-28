
/* ==== FUN_00579da1 @ 00579da1 ==== 
 * signature: undefined FUN_00579da1(void)
 * body: 00579da1-00579daf
 */

void FUN_00579da1(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint in_EAX;
  uint uVar3;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  puVar1 = unaff_ESI + 1;
  puVar2 = unaff_EDI + 1;
  for (uVar3 = in_EAX & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar2 = *(undefined1 *)puVar1;
    puVar1 = (undefined4 *)((int)puVar1 + 1);
    puVar2 = (undefined4 *)((int)puVar2 + 1);
  }
  return;
}


