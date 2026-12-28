
/* ==== FUN_00410ca0 @ 00410ca0 ==== 
 * signature: undefined __register FUN_00410ca0(int * param_1, undefined4 param_2, int param_3)
 * body: 00410ca0-00410cd6
 */

void FUN_00410ca0(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  if (param_3 != 0) {
    iVar1 = (**(code **)(*param_1 + 4))(param_1,param_2,param_3);
    if (param_3 != iVar1) {
      piVar2 = FUN_0040ab24((int *)&DAT_0040d794,'\x01',(undefined4 *)PTR_PTR_00449d34);
      FUN_004034b8(piVar2);
    }
  }
  return;
}


