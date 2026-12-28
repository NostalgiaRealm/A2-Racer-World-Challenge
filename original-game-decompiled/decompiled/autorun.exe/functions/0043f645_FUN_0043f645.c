
/* ==== FUN_0043f645 @ 0043f645 ==== 
 * signature: undefined __register FUN_0043f645(int * param_1)
 * body: 0043f645-0043f647
 */

void FUN_0043f645(int *param_1)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *puStack_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_00403480;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (*(char *)((int)param_1 + 0x216) != '\0') goto LAB_0043f6a0;
  pcVar1 = (code *)&stack0xfffffffc;
  if (*(char *)((int)param_1 + 0x47) == '\0') {
LAB_0043f678:
    pcStack_10 = pcVar1;
    FUN_004052c8((undefined4 *)PTR_PTR_00449d14,(int *)&puStack_8);
    piVar3 = FUN_0040aa68((int *)&DAT_0040dac4,'\x01',puStack_8);
    FUN_004034b8(piVar3);
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x4c))();
    pcVar1 = pcStack_10;
    if (cVar2 == '\0') goto LAB_0043f678;
  }
  FUN_0043dfcc(param_1);
LAB_0043f6a0:
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0043f6bd;
  pcStack_14 = (code *)0x43f6b5;
  FUN_004039e8((int *)&puStack_8);
  return;
}


