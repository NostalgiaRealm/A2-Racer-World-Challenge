
/* ==== FUN_00410cd8 @ 00410cd8 ==== 
 * signature: undefined __register FUN_00410cd8(int * param_1, undefined4 param_2, int param_3)
 * body: 00410cd8-00410d0e
 */

void FUN_00410cd8(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  if (param_3 != 0) {
    iVar1 = (**(code **)(*param_1 + 8))(param_1,param_2,param_3);
    if (param_3 != iVar1) {
      piVar2 = FUN_0040ab24((int *)&DAT_0040d7ec,'\x01',(undefined4 *)PTR_PTR_00449c1c);
      FUN_004034b8(piVar2);
    }
  }
  return;
}


