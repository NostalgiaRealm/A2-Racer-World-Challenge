
/* ==== FUN_00434c48 @ 00434c48 ==== 
 * signature: undefined __register FUN_00434c48(int param_1, int param_2)
 * body: 00434c48-00434c8d
 */

void FUN_00434c48(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    iVar2 = FUN_00434bc8(*(int *)(param_1 + 0x58));
    if (param_2 < 0) {
      param_2 = 0;
    }
    if (iVar2 <= param_2) {
      param_2 = iVar2 + -1;
    }
    iVar2 = FUN_00434c30(param_1);
    if (param_2 != iVar2) {
      piVar1 = *(int **)(param_1 + 0x58);
      FUN_00434f18(piVar1,param_1);
      FUN_00434d54(piVar1,param_2,param_1);
    }
  }
  return;
}


