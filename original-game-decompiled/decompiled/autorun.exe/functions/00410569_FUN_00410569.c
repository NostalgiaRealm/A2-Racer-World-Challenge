
/* ==== FUN_00410569 @ 00410569 ==== 
 * signature: undefined __register FUN_00410569(int * param_1, undefined * param_2, int param_3)
 * body: 00410569-0041056b
 */

void FUN_00410569(int *param_1,undefined *param_2,int param_3)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  int iVar2;
  undefined *puVar3;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int iStack_c;
  int iStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  iStack_c = 0;
  pcStack_20 = thunk_FUN_00403480;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iStack_8 = param_3;
  iVar1 = FUN_0040ffb0(param_1,param_2);
  if (iStack_8 == 0) {
    if (-1 < iVar1) {
      (**(code **)(*param_1 + 0x44))(param_1,iVar1);
    }
  }
  else {
    if (iVar1 < 0) {
      iVar1 = (**(code **)(*param_1 + 0x34))(param_1,0);
    }
    puVar3 = &DAT_0041060c;
    iVar2 = iStack_8;
    FUN_00403d28(&iStack_c,3);
    (**(code **)(*param_1 + 0x20))(param_1,iVar1,iStack_c,iVar2,puVar3,param_2);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004105fd;
  pcStack_20 = (code *)0x4105f5;
  FUN_004039e8(&iStack_c);
  return;
}


