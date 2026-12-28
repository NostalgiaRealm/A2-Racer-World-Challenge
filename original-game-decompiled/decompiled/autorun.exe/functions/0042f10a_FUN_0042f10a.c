
/* ==== FUN_0042f10a @ 0042f10a ==== 
 * signature: undefined __register FUN_0042f10a(void)
 * body: 0042f10a-0042f10b
 */

void FUN_0042f10a(void)

{
  byte *pbVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  byte abStack_38 [32];
  DWORD DStack_18;
  undefined1 uStack_14;
  undefined4 uStack_10;
  undefined1 uStack_c;
  DWORD DStack_8;
  undefined1 uStack_4;
  
  uVar3 = 0;
  DStack_18 = GetCurrentProcessId();
  uStack_14 = 0;
  pbVar1 = FUN_00408804(abStack_38,(byte *)"Delphi%.8X",&DStack_18,uVar3);
  DAT_0044a74c = GlobalAddAtomA((LPCSTR)pbVar1);
  uVar3 = 1;
  uStack_10 = DAT_0044a4d8;
  uStack_c = 0;
  DStack_8 = GetCurrentThreadId();
  uStack_4 = 0;
  pbVar1 = FUN_00408804(abStack_38,(byte *)"ControlOfs%.8X%.8X",&uStack_10,uVar3);
  DAT_0044a74e = GlobalAddAtomA((LPCSTR)pbVar1);
  DAT_0044a780 = FUN_0040f3ac((int *)&DAT_0040db88,'\x01',extraout_ECX);
  FUN_0042ed24();
  DAT_0044a740 = FUN_0042eb5c((int *)&DAT_00421b94,'\x01',extraout_ECX_00);
  piVar2 = FUN_004402d4((int *)&PTR_FUN_0043999c,'\x01',(int *)0x0);
  *(int **)PTR_DAT_00449d84 = piVar2;
  piVar2 = FUN_00441260((int *)&PTR_FUN_00439a74,'\x01',(int *)0x0);
  *(int **)PTR_DAT_00449c80 = piVar2;
  FUN_00439e54();
  FUN_00442b94(*(int *)PTR_DAT_00449c80,'\x01');
  FUN_0040ebf8((int)&DAT_00420070,0x421e44,0x421e34);
  return;
}


