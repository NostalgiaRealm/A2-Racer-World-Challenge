
/* ==== FUN_00410e6e @ 00410e6e ==== 
 * signature: int * __register FUN_00410e6e(int * param_1, char param_2, undefined * param_3, ushort param_4)
 * body: 00410e6e-00410e6f
 */

int * FUN_00410e6e(int *param_1,char param_2,undefined *param_3,ushort param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined *extraout_ECX;
  char extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd4;
  undefined4 in_stack_ffffffd8;
  undefined *puStack_10;
  undefined1 uStack_c;
  char cStack_5;
  
  cStack_5 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403060((int)param_1,param_2,param_3,in_stack_ffffffd4,in_stack_ffffffd8);
    param_3 = extraout_ECX;
    cStack_5 = extraout_DL;
  }
  if (param_4 == 0xffff) {
    iVar1 = FUN_00407e60(param_3);
    param_1[1] = iVar1;
    if (iVar1 < 0) {
      uStack_c = 0xb;
      puStack_10 = param_3;
      uVar2 = FUN_0040ab60((int)&DAT_0040d688,'\x01',(undefined4 *)PTR_PTR_00449ce4,0,&puStack_10);
      FUN_004034b8(uVar2);
    }
  }
  else {
    iVar1 = FUN_00407e20(param_3,(uint)param_4);
    param_1[1] = iVar1;
    if (param_1[1] < 0) {
      uStack_c = 0xb;
      puStack_10 = param_3;
      uVar2 = FUN_0040ab60((int)&DAT_0040d6e4,'\x01',(undefined4 *)PTR_PTR_00449cf4,0,&puStack_10);
      FUN_004034b8(uVar2);
    }
  }
  if (cStack_5 != '\0') {
    FUN_004030b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffd4;
  }
  return param_1;
}


