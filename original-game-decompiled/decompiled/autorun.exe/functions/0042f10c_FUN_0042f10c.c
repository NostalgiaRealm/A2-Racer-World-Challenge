
/* ==== FUN_0042f10c @ 0042f10c ==== 
 * signature: undefined __register FUN_0042f10c(void)
 * body: 0042f10c-0042f1f6
 */

void FUN_0042f10c(void)

{
  byte *pbVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  byte local_38 [32];
  DWORD local_18;
  undefined1 local_14;
  undefined4 local_10;
  undefined1 local_c;
  DWORD local_8;
  undefined1 local_4;
  
  uVar3 = 0;
  local_18 = GetCurrentProcessId();
  local_14 = 0;
  pbVar1 = FUN_00408804(local_38,(byte *)"Delphi%.8X",&local_18,uVar3);
  DAT_0044a74c = GlobalAddAtomA((LPCSTR)pbVar1);
  uVar3 = 1;
  local_10 = DAT_0044a4d8;
  local_c = 0;
  local_8 = GetCurrentThreadId();
  local_4 = 0;
  pbVar1 = FUN_00408804(local_38,(byte *)"ControlOfs%.8X%.8X",&local_10,uVar3);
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


