
/* ==== FUN_0043ed2b @ 0043ed2b ==== 
 * signature: undefined __register FUN_0043ed2b(char * param_1, byte * param_2, undefined4 param_3)
 * body: 0043ed2b-0043ed2e
 */

void FUN_0043ed2b(char *param_1,byte *param_2,undefined4 param_3)

{
  byte bVar1;
  int unaff_EBX;
  
  *param_2 = *param_2 + (char)param_3;
  bVar1 = (byte)param_1;
  *param_1 = *param_1 + bVar1;
  *param_1 = *param_1 + bVar1;
  *param_1 = *param_1 + bVar1;
  *(char *)(unaff_EBX + -0x75) = *(char *)(unaff_EBX + -0x75) + (char)param_2;
  *param_2 = *param_2 & bVar1;
  if (*param_2 == 0) {
    FUN_00402f3c((int *)(unaff_EBX + 1),param_2,param_3);
    return;
  }
  *(byte *)(unaff_EBX + 0x2cd) = *(byte *)(unaff_EBX + 0x2cd) | 0x20;
  return;
}


