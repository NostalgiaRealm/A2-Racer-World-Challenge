
/* ==== FUN_00430588 @ 00430588 ==== 
 * signature: undefined __register FUN_00430588(int * param_1)
 * body: 00430588-00430616
 */

void FUN_00430588(int *param_1)

{
  HIMAGELIST p_Var1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_00403480;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  p_Var1 = ImageList_Create(param_1[10],param_1[9],
                            *(uint *)(&DAT_00449744 + (uint)*(byte *)((int)param_1 + 0x35) * 4) |
                            0xfe,param_1[0xb],param_1[0xb]);
  param_1[0xc] = (int)p_Var1;
  if (p_Var1 == (HIMAGELIST)0x0) {
    FUN_004052c8((undefined4 *)PTR_PTR_00449c8c,(int *)&local_8);
    piVar2 = FUN_0040aa68((int *)&DAT_0040dac4,'\x01',local_8);
    FUN_004034b8(piVar2);
  }
  if (param_1[0xe] != 0x1fffffff) {
    FUN_004307ac(param_1,param_1[0xe]);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0043061e;
  pcStack_1c = (code *)0x430616;
  FUN_004039e8((int *)&local_8);
  return;
}


