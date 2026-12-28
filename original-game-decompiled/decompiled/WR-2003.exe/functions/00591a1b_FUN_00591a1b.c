
/* ==== FUN_00591a1b @ 00591a1b ==== 
 * signature: undefined FUN_00591a1b(void)
 * body: 00591a1b-00591a1f
 */

void __fastcall FUN_00591a1b(undefined4 *param_1)

{
  char cVar1;
  uint uVar2;
  byte bVar3;
  undefined4 *puVar4;
  undefined4 *unaff_EBP;
  int iVar6;
  uint uVar7;
  char cStack_1695;
  undefined4 auStack_8a9 [552];
  undefined4 uStack_8;
  undefined4 *puVar5;
  
  puVar4 = (undefined4 *)&stack0xfffffffc;
  puVar5 = (undefined4 *)&stack0xfffffffc;
  cVar1 = '\t';
  do {
    unaff_EBP = unaff_EBP + -1;
    puVar4 = puVar4 + -1;
    *puVar4 = *unaff_EBP;
    cVar1 = cVar1 + -1;
  } while ('\0' < cVar1);
  puVar4 = auStack_8a9 + 1;
  cVar1 = '\x19';
  do {
    puVar5 = puVar5 + -1;
    puVar4 = puVar4 + -1;
    *puVar4 = *puVar5;
    cVar1 = cVar1 + -1;
  } while ('\0' < cVar1);
  param_1[5] = 8;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  if (cStack_1695 == '\0') {
    *param_1 = 2;
    iVar6 = 2;
  }
  else {
    *param_1 = 3;
    iVar6 = 3;
  }
  uVar2 = DAT_00651d78;
  uVar7 = iVar6 << ((byte)DAT_0066738c & 0x1f) & DAT_00651d74;
  bVar3 = (byte)DAT_00651d7c;
  param_1[7] = 0;
  param_1[6] = uVar7 | 1 << (bVar3 & 0x1f) & uVar2;
  return;
}


