
/* ==== FUN_00411d30 @ 00411d30 ==== 
 * signature: undefined __register FUN_00411d30(int param_1)
 * body: 00411d30-00411d69
 */

void FUN_00411d30(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 4))
                    (*(int **)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                     *(undefined4 *)(param_1 + 0xc));
  *(int *)(param_1 + 0x14) = iVar1;
  if (iVar1 == 0) {
    piVar2 = FUN_0040ab24((int *)&DAT_0040d794,'\x01',(undefined4 *)PTR_PTR_00449d34);
    FUN_004034b8(piVar2);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}


