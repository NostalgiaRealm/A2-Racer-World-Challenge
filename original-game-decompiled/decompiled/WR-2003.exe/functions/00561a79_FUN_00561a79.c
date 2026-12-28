
/* ==== FUN_00561a79 @ 00561a79 ==== 
 * signature: undefined FUN_00561a79(void)
 * body: 00561a79-00561a7b
 */

void __fastcall FUN_00561a79(int param_1,short *param_2)

{
  char *pcVar1;
  undefined6 uVar2;
  byte bVar3;
  undefined4 in_EAX;
  undefined6 *puVar4;
  int iVar5;
  char *unaff_ESI;
  int unaff_EDI;
  float10 in_ST0;
  
  *param_2 = (short)ROUND(in_ST0);
  bVar3 = (byte)((uint)in_EAX >> 8);
  puVar4 = (undefined6 *)
           CONCAT31((int3)((uint)param_2 >> 8),
                    ((char)param_2 - *unaff_ESI) - CARRY1(bVar3,(byte)param_1));
  uVar2 = *puVar4;
  iVar5 = (int)uVar2;
  pcVar1 = (char *)((int)puVar4 + iVar5 + 0x1ab40056);
  *pcVar1 = *pcVar1 + (char)((uint6)uVar2 >> 8);
  pcVar1 = (char *)((int)puVar4 + iVar5 + 0x1aa40056);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  pcVar1 = (char *)((int)puVar4 + iVar5 + 0x448b0056);
  *pcVar1 = *pcVar1 + (char)uVar2;
  *(uint *)(unaff_EDI + -0x1c + param_1 * 4) =
       CONCAT22((short)((uint)in_EAX >> 0x10),CONCAT11(bVar3 + (byte)param_1,(char)in_EAX));
  *(undefined4 *)(unaff_EDI + -0x18 + param_1 * 4) =
       *(undefined4 *)(unaff_ESI + param_1 * 4 + -0x18);
  *(undefined4 *)(unaff_EDI + -0x14 + param_1 * 4) =
       *(undefined4 *)(unaff_ESI + param_1 * 4 + -0x14);
  *(undefined4 *)(unaff_EDI + -0x10 + param_1 * 4) =
       *(undefined4 *)(unaff_ESI + param_1 * 4 + -0x10);
  *(undefined4 *)(unaff_EDI + -0xc + param_1 * 4) = *(undefined4 *)(unaff_ESI + param_1 * 4 + -0xc);
  *(undefined4 *)(unaff_EDI + -8 + param_1 * 4) = *(undefined4 *)(unaff_ESI + param_1 * 4 + -8);
  *(undefined4 *)(unaff_EDI + -4 + param_1 * 4) = *(undefined4 *)(unaff_ESI + param_1 * 4 + -4);
                    /* WARNING: Could not recover jumptable at 0x00561adf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&switchD_005619d5::switchdataD_00561ae8)[(int)puVar4])();
  return;
}


