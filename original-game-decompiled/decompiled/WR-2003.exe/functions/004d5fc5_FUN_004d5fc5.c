
/* ==== FUN_004d5fc5 @ 004d5fc5 ==== 
 * signature: undefined FUN_004d5fc5(void)
 * body: 004d5fc5-004d6021
 */

void FUN_004d5fc5(void)

{
  undefined4 in_EAX;
  float *unaff_EBX;
  int iVar1;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar2;
  undefined4 *unaff_EDI;
  float *pfVar3;
  float10 fVar4;
  
  while( true ) {
    fVar4 = (float10)FUN_00490360(*unaff_EDI,0,in_EAX);
    *unaff_EBX = (float)fVar4;
    unaff_EDI = unaff_EDI + 1;
    unaff_EBX = unaff_EBX + 1;
    unaff_EBP = unaff_EBP + -1;
    if (unaff_EBP == 0) break;
    in_EAX = 0x3f800000;
  }
  puVar2 = (undefined4 *)(unaff_ESI + 0x5c);
  pfVar3 = (float *)(*(int *)(*(int *)(unaff_ESI + 0x28) + 8) + 0x29c);
  iVar1 = 4;
  do {
    fVar4 = (float10)FUN_00490360(*puVar2,0,0x3f800000);
    *pfVar3 = (float)fVar4;
    puVar2 = puVar2 + 1;
    pfVar3 = pfVar3 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


