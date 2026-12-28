
/* ==== FUN_004133a4 @ 004133a4 ==== 
 * signature: undefined __register FUN_004133a4(int param_1, int * param_2, uint param_3)
 * body: 004133a4-004133df
 */

void FUN_004133a4(int param_1,int *param_2,uint param_3)

{
  undefined4 *puVar1;
  uint local_c;
  
  local_c = param_3;
  FUN_00411ce4(param_1,&local_c,1);
  FUN_00403ad0(param_2,(undefined4 *)0x0,local_c & 0xff);
  puVar1 = (undefined4 *)FUN_00403e38(param_2);
  FUN_00411ce4(param_1,puVar1,local_c & 0xff);
  return;
}


