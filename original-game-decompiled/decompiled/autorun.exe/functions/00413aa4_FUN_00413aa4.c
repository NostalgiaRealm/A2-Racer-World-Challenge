
/* ==== FUN_00413aa4 @ 00413aa4 ==== 
 * signature: undefined __register FUN_00413aa4(int param_1, undefined4 * param_2, uint param_3)
 * body: 00413aa4-00413afd
 */

void FUN_00413aa4(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 extraout_ECX;
  uint local_c;
  
  local_c = param_3;
  local_c = FUN_00403c68((int)param_2);
  if ((int)local_c < 0x100) {
    FUN_00413b00(param_1,6,extraout_ECX);
    FUN_004139a8(param_1,&local_c,1);
  }
  else {
    FUN_00413b00(param_1,0xc,extraout_ECX);
    FUN_004139a8(param_1,&local_c,4);
  }
  FUN_004139a8(param_1,param_2,local_c);
  return;
}


