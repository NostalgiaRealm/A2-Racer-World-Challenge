
/* ==== FUN_0042463a @ 0042463a ==== 
 * signature: undefined __register FUN_0042463a(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0042463a-0042463b
 */

void FUN_0042463a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (((*(int *)(param_1 + 0x90) != 0) && (DAT_0044a754 == 0)) &&
     ((*(ushort *)(param_1 + 0x20) & 9) == 0)) {
    uStack_c = param_4;
    uStack_14 = param_2;
    uStack_10 = param_3;
    uStack_8 = param_3;
    FUN_004259c8(*(int *)(param_1 + 0x90),0xb042,param_1,&uStack_14);
  }
  return;
}


