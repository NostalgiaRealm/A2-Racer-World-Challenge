
/* ==== FUN_0042c5f4 @ 0042c5f4 ==== 
 * signature: undefined __register FUN_0042c5f4(int param_1)
 * body: 0042c5f4-0042c63a
 */

void FUN_0042c5f4(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_1;
  if (param_1 != *(int *)(*(int *)(param_1 + 0x1c) + 100)) {
    iVar2 = *(int *)(param_1 + 0x14);
  }
  if (*(char *)(iVar2 + 0x10) != '\x01') {
    if (*(char *)(iVar2 + 0x10) == '\x02') {
      FUN_0042c684(param_1,'\x02');
    }
    else {
      piVar1 = FUN_0040aa68((int *)&DAT_00406f30,'\x01',(undefined4 *)0x0);
      FUN_004034b8(piVar1);
    }
    return;
  }
  FUN_0042c684(param_1,'\x01');
  return;
}


