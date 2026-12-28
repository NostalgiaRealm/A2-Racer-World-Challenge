
/* ==== FUN_004822f9 @ 004822f9 ==== 
 * signature: undefined FUN_004822f9(void)
 * body: 004822f9-004822fb
 */

/* WARNING: Unable to track spacebase fully for stack */

undefined4 * __fastcall FUN_004822f9(undefined4 param_1,ushort *param_2)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  char cVar6;
  int in_EAX;
  byte *pbVar4;
  int iVar5;
  byte bVar7;
  byte bVar8;
  undefined3 uVar11;
  undefined4 *puVar10;
  char cVar12;
  char *unaff_EBX;
  int unaff_ESI;
  char *unaff_EDI;
  ushort in_CS;
  undefined4 unaff_retaddr;
  byte *pbVar13;
  char *pcVar9;
  
  *(char *)param_2 = (char)*param_2 + (char)((uint)in_EAX >> 8);
  pbVar4 = (byte *)(in_EAX + -1);
  *pbVar4 = *pbVar4 + (char)pbVar4;
  bVar8 = *pbVar4;
  uVar11 = (undefined3)((uint)param_1 >> 8);
  bVar7 = *pbVar4;
  pbVar13 = (byte *)CONCAT22((short)((uint)unaff_retaddr >> 0x10),in_CS);
  bVar1 = *pbVar4;
  pbVar4 = (byte *)(in_EAX + 0x15004821);
  bVar2 = *pbVar4;
  pbVar4 = (byte *)(CONCAT31((int3)((uint)pbVar4 >> 8),(char)pbVar4 + -0x22) + -1);
  cVar6 = (char)((uint)pbVar4 >> 8);
  *unaff_EBX = *unaff_EBX + cVar6;
  bVar7 = (byte)param_1 & bVar8 & bVar7 & bVar1 & bVar2 & *pbVar4;
  pcVar9 = (char *)CONCAT31(uVar11,bVar7);
  iVar5 = CONCAT22((short)((uint)pbVar4 >> 0x10),CONCAT11(cVar6 - (char)*param_2,(char)pbVar4));
  cVar6 = (char)((uint)param_2 >> 8);
  *pcVar9 = *pcVar9 + cVar6;
  bVar8 = *(byte *)(iVar5 + -1);
  cVar12 = (char)((uint)unaff_EBX >> 8);
  *unaff_EDI = *unaff_EDI + cVar12;
  bVar8 = bVar7 & bVar8 & *(byte *)(iVar5 + -2) & *(byte *)(iVar5 + -2);
  sVar3 = (in_CS & 3) - (*param_2 & 3);
  *param_2 = *param_2 + (ushort)(0 < sVar3) * sVar3;
  *(char *)(param_2 + 0x11) = (char)param_2[0x11] + (char)((uint)param_1 >> 8);
  pcVar9 = (char *)(CONCAT31(uVar11,bVar8) + 0x22);
  *pcVar9 = *pcVar9 + cVar6;
  *(char *)(iVar5 + 0x1d) = *(char *)(iVar5 + 0x1d) + cVar12;
  unaff_EDI[0x22] = unaff_EDI[0x22] + cVar12;
  unaff_EDI[0x22] = unaff_EDI[0x22] + cVar12;
  *(char *)(unaff_ESI + -0x72ffb7de) =
       *(char *)(unaff_ESI + -0x72ffb7de) + (char)(byte *)(iVar5 + -8);
  puVar10 = (undefined4 *)CONCAT31(uVar11,bVar8 & *(byte *)(iVar5 + -8) & *pbVar13 & *pbVar13);
  uRam90004822 = (undefined1)in_CS;
  *(int *)(iVar5 + -0xc) = unaff_ESI;
  *(char **)(iVar5 + -0x10) = unaff_EDI;
  *(undefined4 *)(iVar5 + -0x14) = *(undefined4 *)(iVar5 + -4);
  puVar10[1] = 0;
  *puVar10 = &PTR_FUN_00608340;
  *(undefined4 *)(iVar5 + -0x18) = 0x48237c;
  FUN_00475e60();
  puVar10[3] = 0;
  *(undefined2 *)(puVar10 + 4) = 0;
  *(undefined2 *)((int)puVar10 + 0x12) = 0;
  puVar10[5] = 0;
  puVar10[6] = 0;
  puVar10[7] = 0;
  *puVar10 = &PTR_FUN_0060bb58;
  return puVar10;
}


