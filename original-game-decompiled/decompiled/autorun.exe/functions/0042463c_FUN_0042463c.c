
/* ==== FUN_0042463c @ 0042463c ==== 
 * signature: undefined __register FUN_0042463c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0042463c-0042469e
 */

void FUN_0042463c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (((*(int *)(param_1 + 0x90) != 0) && (DAT_0044a754 == 0)) &&
     ((*(ushort *)(param_1 + 0x20) & 9) == 0)) {
    local_c = param_4;
    local_14 = param_2;
    local_10 = param_3;
    local_8 = param_3;
    FUN_004259c8(*(int *)(param_1 + 0x90),0xb042,param_1,&local_14);
  }
  return;
}


