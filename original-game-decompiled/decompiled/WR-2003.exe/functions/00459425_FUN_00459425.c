
/* ==== FUN_00459425 @ 00459425 ==== 
 * signature: undefined FUN_00459425(void)
 * body: 00459425-0045942f
 */

void __fastcall FUN_00459425(undefined4 param_1,int param_2)

{
  int unaff_EBX;
  int iVar1;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = unaff_EBX + -1;
  if (iVar1 == 0) {
    return;
  }
  while( true ) {
    (**(code **)(param_2 + 0xc))();
    (**(code **)(**(int **)(unaff_EDI + 0x4c) + 0xc))(unaff_ESI + 4,4);
    (**(code **)(**(int **)(unaff_EDI + 0x4c) + 0xc))(unaff_ESI + 8,4);
    unaff_ESI = unaff_ESI + 0x44;
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) break;
    (**(code **)(**(int **)(unaff_EDI + 0x4c) + 0xc))();
    FUN_00593650();
    param_2 = **(int **)(unaff_EDI + 0x4c);
  }
  return;
}


