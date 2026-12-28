
/* ==== FUN_004133e0 @ 004133e0 ==== 
 * signature: undefined __register FUN_004133e0(int param_1, int * param_2, uint param_3)
 * body: 004133e0-0041343d
 */

void FUN_004133e0(int param_1,int *param_2,uint param_3)

{
  uint uVar1;
  uint local_c;
  
  local_c = 0;
  uVar1 = FUN_00413488(param_1,param_2,param_3);
  if ((char)uVar1 == '\x06') {
    FUN_00411ce4(param_1,&local_c,1);
  }
  else if ((char)uVar1 == '\f') {
    FUN_00411ce4(param_1,&local_c,4);
  }
  else {
    FUN_00411878();
  }
  FUN_00403ad0(param_2,(undefined4 *)0x0,local_c);
  FUN_00411ce4(param_1,(undefined4 *)*param_2,local_c);
  return;
}


