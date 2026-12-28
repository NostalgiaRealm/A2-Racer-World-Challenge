
/* ==== FUN_00419184 @ 00419184 ==== 
 * signature: undefined __register FUN_00419184(undefined4 * param_1, uint * param_2)
 * body: 00419184-0041920a
 */

void FUN_00419184(undefined4 *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar3;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int local_c;
  uint *local_8;
  
  local_c = 0;
  pcStack_1c = (code *)0x41919f;
  local_8 = param_2;
  FUN_00403e1c((int)param_2);
  pcStack_20 = thunk_FUN_00403480;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  FUN_00407bb8((undefined *)local_8,&local_c);
  FUN_00403a80((int *)&local_8,local_c);
  iVar2 = param_1[2] + -1;
  uVar3 = iVar2 == 0;
  if (-1 < iVar2) {
    do {
      iVar1 = FUN_0040f19c(param_1,iVar2);
      FUN_00403d78(*(uint **)(iVar1 + 4),local_8);
      if ((bool)uVar3) break;
      iVar2 = iVar2 + -1;
      uVar3 = iVar2 == -1;
    } while (!(bool)uVar3);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00419212;
  pcStack_20 = (code *)0x41920a;
  FUN_00403a0c(&local_c,2);
  return;
}


