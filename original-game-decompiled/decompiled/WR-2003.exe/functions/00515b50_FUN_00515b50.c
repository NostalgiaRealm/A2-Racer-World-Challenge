
/* ==== FUN_00515b50 @ 00515b50 ==== 
 * signature: undefined FUN_00515b50(void)
 * body: 00515b50-00515c18
 */

void __thiscall FUN_00515b50(int param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  char *pcVar5;
  bool bVar6;
  
  pcVar5 = s_MOVETOSTART_0064a9b8;
  pbVar4 = (byte *)(*param_3 + 6);
  pbVar2 = pbVar4;
  do {
    bVar1 = *pbVar2;
    bVar6 = bVar1 < (byte)*pcVar5;
    if (bVar1 != *pcVar5) {
LAB_00515b8c:
      iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_00515b91;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar6 = bVar1 < (byte)pcVar5[1];
    if (bVar1 != pcVar5[1]) goto LAB_00515b8c;
    pbVar2 = pbVar2 + 2;
    pcVar5 = pcVar5 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_00515b91:
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0x120) = 0;
    *(undefined1 *)(param_1 + 300) = 0;
    return;
  }
  pcVar5 = s_MOVETOEND_0064a9ac;
  do {
    bVar1 = *pbVar4;
    bVar6 = bVar1 < (byte)*pcVar5;
    if (bVar1 != *pcVar5) {
LAB_00515bd3:
      iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_00515bd8;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar4[1];
    bVar6 = bVar1 < (byte)pcVar5[1];
    if (bVar1 != pcVar5[1]) goto LAB_00515bd3;
    pbVar4 = pbVar4 + 2;
    pcVar5 = pcVar5 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_00515bd8:
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0x120) = 1;
    *(undefined1 *)(param_1 + 300) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x120) = 1;
  *(undefined4 *)(param_1 + 0x128) = **(undefined4 **)(*(int *)(param_1 + 0x28) + 0x50);
  *(undefined1 *)(param_1 + 300) = 1;
  return;
}


