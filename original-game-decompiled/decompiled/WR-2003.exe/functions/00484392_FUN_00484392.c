
/* ==== FUN_00484392 @ 00484392 ==== 
 * signature: undefined FUN_00484392(void)
 * body: 00484392-00484393
 */

char * __thiscall FUN_00484392(int param_1,undefined4 param_2)

{
  int in_EAX;
  int iVar1;
  char *pcVar2;
  char cVar4;
  int iVar5;
  char *pcVar7;
  char cVar8;
  char cVar10;
  char *unaff_EBX;
  char *pcVar9;
  char *unaff_ESI;
  char *unaff_EDI;
  char cVar3;
  int iVar6;
  
  cVar8 = (char)unaff_EBX;
  *(char *)(param_1 + -0x5fffb7be) = *(char *)(param_1 + -0x5fffb7be) + cVar8;
  unaff_EDI[-0x51ffb7be] = unaff_EDI[-0x51ffb7be] + (char)((uint)(in_EAX + -2) >> 8);
  cVar3 = (char)((uint)param_1 >> 8);
  unaff_ESI[-0x4affb7be] = unaff_ESI[-0x4affb7be] + cVar3;
  iVar5 = (in_EAX >> 0x1f) + 4;
  pcVar2 = (char *)((in_EAX >> 0x1f) + 0x42c3004c + (in_EAX + -4) * 2);
  cVar10 = (char)((uint)unaff_EBX >> 8);
  *pcVar2 = *pcVar2 + cVar10;
  cVar4 = (char)iVar5 + (char)param_1;
  iVar6 = CONCAT31((int3)((uint)iVar5 >> 8),cVar4);
  cVar4 = (char)param_1 + cVar4 + '\x01';
  cVar3 = cVar3 + (char)((uint)(iVar6 + 3) >> 8);
  pcVar2 = (char *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(cVar3,cVar4));
  iVar5 = CONCAT31((int3)((uint)(in_EAX + -7) >> 8),(char)(in_EAX + -7) + cVar8) + -2;
  iVar1 = CONCAT22((short)((uint)iVar5 >> 0x10),
                   CONCAT11((char)((uint)iVar5 >> 8) + cVar10,(char)iVar5));
  pcVar7 = (char *)(iVar6 + 5);
  *unaff_EBX = *unaff_EBX + (char)iVar5 + -1;
  *pcVar7 = *pcVar7 + cVar4;
  *pcVar2 = *pcVar2 + (char)pcVar7;
  *(char *)(iVar1 + -4) = *(char *)(iVar1 + -4) + cVar8 + '\x03';
  *(char *)(iVar1 + -5) = *(char *)(iVar1 + -5) + cVar8 + '\x04';
  *unaff_EDI = *unaff_EDI + cVar8 + '\x05';
  *unaff_ESI = *unaff_ESI + (char)((uint)(iVar1 + -7) >> 8);
  cRam34004843 = cRam34004843 + cVar3;
  pcVar9 = unaff_EBX + 8;
  *pcVar9 = *pcVar9 + (char)((uint)pcVar9 >> 8);
  *(char *)(iVar1 + -0x6f6f6f7a) = *(char *)(iVar1 + -0x6f6f6f7a) + (char)pcVar7;
  pcVar2[4] = '\0';
  pcVar2[5] = '\0';
  pcVar2[6] = '\0';
  pcVar2[7] = '\0';
  *(undefined ***)pcVar2 = &PTR_FUN_00614340;
  FUN_00478090(param_2);
  pcVar2[0xc] = '\0';
  pcVar2[0xd] = '\0';
  pcVar2[0xe] = '\0';
  pcVar2[0xf] = '\0';
  pcVar2[0x10] = '\0';
  pcVar2[0x11] = '\0';
  pcVar2[0x12] = '\0';
  pcVar2[0x13] = '\0';
  pcVar2[0x14] = '\0';
  pcVar2[0x15] = '\0';
  pcVar2[0x16] = '\0';
  pcVar2[0x17] = '\0';
  pcVar2[0x18] = '\0';
  pcVar2[0x19] = '\0';
  pcVar2[0x1a] = '\0';
  pcVar2[0x1b] = '\0';
  pcVar2[0x1c] = '\0';
  pcVar2[0x1d] = '\0';
  pcVar2[0x1e] = '\0';
  pcVar2[0x1f] = '\0';
  *(undefined ***)pcVar2 = &PTR_FUN_00617b34;
  return pcVar2;
}


