
/* ==== FUN_00447f2c @ 00447f2c ==== 
 * signature: undefined __register FUN_00447f2c(void)
 * body: 00447f2c-00448009
 */

void FUN_00447f2c(void)

{
  int iVar1;
  LPCSTR lpCmdLine;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  UINT uCmdShow;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  int local_c;
  undefined4 *local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = 0;
  local_10 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_00403480;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  iVar2 = 0;
  do {
    (**(code **)(*DAT_0044a87c + 0xc))(DAT_0044a87c,iVar2,&local_10,0);
    FUN_00403cb4(&local_c,(undefined4 *)"\\Software\\Davilex\\",local_10);
    iVar1 = FUN_00447390((HKEY)0x80000002,local_c,"CurrentVersion");
    if (0 < iVar1) {
      (**(code **)(*DAT_0044a87c + 0xc))(DAT_0044a87c,iVar2,&local_14);
      FUN_00403cb4((int *)PTR_DAT_00449ab0,(undefined4 *)"\\Software\\Davilex\\",local_14);
      break;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 6);
  if (iVar1 == 0) {
    FUN_00408110((int *)&local_8);
    FUN_00408138((undefined *)local_8);
    FUN_00447d08(local_8,(int *)&local_18);
    FUN_00403cb4((int *)&local_8,local_18,(undefined4 *)"setup.exe");
    uCmdShow = 10;
    lpCmdLine = FUN_00403e2c((undefined *)local_8);
    WinExec(lpCmdLine,uCmdShow);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00448011;
  pcStack_28 = (code *)0x448009;
  FUN_00403a0c((int *)&local_18,5);
  return;
}


