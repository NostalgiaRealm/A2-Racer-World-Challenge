
/* ==== FUN_004098a0 @ 004098a0 ==== 
 * signature: undefined __register FUN_004098a0(int * param_1, byte * param_2, undefined1 * param_3)
 * body: 004098a0-004098f4
 */

void FUN_004098a0(int *param_1,byte *param_2,undefined1 *param_3)

{
  undefined4 local_104 [64];
  
  if (param_2 == (byte *)0x0) {
    FUN_0040912c(&DAT_004098f8,0,param_3,&stack0xfffffffc);
  }
  else {
    FUN_0040912c(param_2,param_2,param_3,&stack0xfffffffc);
  }
  FUN_00403ad0(param_1,local_104,0);
  return;
}


