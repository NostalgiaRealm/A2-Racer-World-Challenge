
/* ==== FUN_0044adc1 @ 0044adc1 ==== 
 * signature: undefined FUN_0044adc1(void)
 * body: 0044adc1-0044adcf
 */

void FUN_0044adc1(void)

{
  int unaff_EBX;
  int iVar1;
  int unaff_ESI;
  int iVar2;
  int unaff_EDI;
  
  iVar2 = unaff_ESI + 0x28;
  iVar1 = unaff_EBX + -1;
  if (iVar1 == 0) {
    return;
  }
  while( true ) {
    FUN_00593650();
    iVar2 = iVar2 + 0x28;
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) break;
    (**(code **)(**(int **)(unaff_EDI + 0x4c) + 0xc))(iVar2);
  }
  return;
}


