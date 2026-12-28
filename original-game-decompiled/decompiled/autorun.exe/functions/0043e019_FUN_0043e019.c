
/* ==== FUN_0043e019 @ 0043e019 ==== 
 * signature: undefined __register FUN_0043e019(int * param_1, byte param_2, undefined4 param_3)
 * body: 0043e019-0043e01b
 */

void FUN_0043e019(int *param_1,byte param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  *(byte *)((int)param_1 + 0x216) = param_2;
  if (param_1[0x99] != 0) {
    FUN_004259c8(param_1[0x99],0xb02b,(uint)param_2,0);
    param_3 = extraout_ECX;
  }
  if (param_2 != 0) {
    if ((param_1[0x82] == 0) && ((*(byte *)(param_1 + 8) & 0x10) == 0)) {
      piVar1 = (int *)FUN_0042af14(param_1,0,CONCAT31((int3)((uint)param_3 >> 8),1),'\0','\x01');
      FUN_0043dc14(param_1,piVar1,extraout_ECX_00);
    }
    FUN_0043e0d0((int)param_1,'\x01');
    FUN_0043dfcc(param_1);
  }
  return;
}


