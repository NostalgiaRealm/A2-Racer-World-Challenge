
/* ==== entry @ 004481dc ==== 
 * signature: undefined __register entry(void)
 * body: 004481dc-004482c5
 */

void entry(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  uint *local_14 [4];
  
  local_14[0] = (uint *)0x0;
  puStack_18 = (undefined1 *)0x4481f1;
  FUN_00406064(FUN_0044808c);
  pcStack_1c = thunk_FUN_00403480;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_18 = &stack0xfffffffc;
  FUN_00442624();
  DAT_0044a87c = (int *)FUN_00402d30((int *)&PTR_FUN_0040de24,'\x01',extraout_ECX);
  FUN_00447da8();
  FUN_00442240(*(int *)PTR_DAT_00449c80,(uint *)"Launcher");
  uVar2 = FUN_00447cc4();
  if ((char)uVar2 == '\0') {
    cVar1 = FUN_00447f2c();
    if (cVar1 == '\0') {
      FUN_0044263c(*(undefined4 *)PTR_DAT_00449c80,(int)FUN_00446d98,(undefined4 *)PTR_DAT_00449b04)
      ;
      FUN_00447f18(local_14);
      FUN_00424a5c(*(int *)PTR_DAT_00449b04,local_14[0]);
      FUN_004426bc(*(int *)PTR_DAT_00449c80);
      FUN_00402d60(DAT_0044a87c);
      ReleaseMutex(DAT_0044a878);
    }
    else {
      FUN_00442770();
    }
  }
  else {
    FUN_00442770();
  }
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &DAT_004482cd;
  pcStack_1c = (code *)0x4482c5;
  FUN_004039e8((int *)local_14);
  return;
}


