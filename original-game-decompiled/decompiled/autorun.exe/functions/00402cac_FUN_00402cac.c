
/* ==== FUN_00402cac @ 00402cac ==== 
 * signature: undefined __register FUN_00402cac(int param_1, byte * param_2)
 * body: 00402cac-00402cbc
 */

void FUN_00402cac(int param_1,byte *param_2)

{
  int iVar1;
  byte *pbVar2;
  
  pbVar2 = *(byte **)(param_1 + -0x2c);
  for (iVar1 = **(byte **)(param_1 + -0x2c) + 1; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *pbVar2;
    pbVar2 = pbVar2 + 1;
    param_2 = param_2 + 1;
  }
  return;
}


