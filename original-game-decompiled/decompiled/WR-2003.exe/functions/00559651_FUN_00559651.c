
/* ==== FUN_00559651 @ 00559651 ==== 
 * signature: undefined FUN_00559651(void)
 * body: 00559651-00559669
 */

uint FUN_00559651(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte local_24 [32];
  
  pbVar3 = local_24;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    pbVar3[0] = 0;
    pbVar3[1] = 0;
    pbVar3[2] = 0;
    pbVar3[3] = 0;
    pbVar3 = pbVar3 + 4;
  }
  do {
    bVar1 = *param_2;
    local_24[bVar1 >> 3] = local_24[bVar1 >> 3] | '\x01' << (bVar1 & 7);
    param_2 = param_2 + 1;
  } while (bVar1 != 0);
  if (param_1 == (byte *)0x0) {
    param_1 = DAT_0066664c;
  }
  for (; (bVar1 = *param_1, DAT_0066664c = param_1,
         (local_24[bVar1 >> 3] & (byte)(1 << (bVar1 & 7))) != 0 && (bVar1 != 0));
      param_1 = param_1 + 1) {
  }
  do {
    bVar1 = *DAT_0066664c;
    if (bVar1 == 0) {
LAB_005596d8:
      return -(uint)(param_1 != DAT_0066664c) & (uint)param_1;
    }
    if ((local_24[bVar1 >> 3] & (byte)(1 << (bVar1 & 7))) != 0) {
      *DAT_0066664c = 0;
      DAT_0066664c = DAT_0066664c + 1;
      goto LAB_005596d8;
    }
    DAT_0066664c = DAT_0066664c + 1;
  } while( true );
}


