
/* ==== FUN_0055966a @ 0055966a ==== 
 * signature: undefined FUN_0055966a(void)
 * body: 0055966a-005596ec
 */

uint FUN_0055966a(void)

{
  byte bVar1;
  byte *pbVar2;
  int unaff_EBP;
  byte *unaff_ESI;
  byte unaff_DI;
  
  do {
    bVar1 = *unaff_ESI;
    pbVar2 = (byte *)(unaff_EBP + -0x20 + (uint)(bVar1 >> 3));
    *pbVar2 = *pbVar2 | '\x01' << (bVar1 & unaff_DI & 0x1f);
    unaff_ESI = unaff_ESI + 1;
  } while (bVar1 != 0);
  pbVar2 = *(byte **)(unaff_EBP + 8);
  if (*(byte **)(unaff_EBP + 8) == (byte *)0x0) {
    pbVar2 = DAT_0066664c;
  }
  for (; (bVar1 = *pbVar2, DAT_0066664c = pbVar2,
         (*(byte *)(unaff_EBP + -0x20 + (uint)(bVar1 >> 3)) & (byte)(1 << (bVar1 & unaff_DI & 0x1f))
         ) != 0 && (bVar1 != 0)); pbVar2 = pbVar2 + 1) {
  }
  do {
    bVar1 = *DAT_0066664c;
    if (bVar1 == 0) {
LAB_005596d8:
      return -(uint)(pbVar2 != DAT_0066664c) & (uint)pbVar2;
    }
    if ((*(byte *)(unaff_EBP + -0x20 + (uint)(bVar1 >> 3)) & (byte)(1 << (bVar1 & unaff_DI & 0x1f)))
        != 0) {
      *DAT_0066664c = 0;
      DAT_0066664c = DAT_0066664c + 1;
      goto LAB_005596d8;
    }
    DAT_0066664c = DAT_0066664c + 1;
  } while( true );
}


