
/* ==== FUN_00428fe0 @ 00428fe0 ==== 
 * signature: undefined FUN_00428fe0(void)
 * body: 00428fe0-0042905c
 */

int __thiscall FUN_00428fe0(int *param_1,byte *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  bool bVar7;
  
  iVar1 = *param_1;
  uVar3 = 0xffffffff;
  pbVar4 = param_2;
  iVar5 = iVar1;
  if (-1 < iVar1 + -1) {
    do {
      uVar3 = uVar3 >> 8 ^ *(uint *)(&DAT_0062dd10 + ((*pbVar4 ^ uVar3) & 0xff) * 4);
      iVar5 = iVar5 + -1;
      pbVar4 = pbVar4 + 1;
    } while (iVar5 != 0);
  }
  puVar2 = *(undefined4 **)(param_1[3] + (uVar3 % (uint)param_1[1]) * 4);
  do {
    if (puVar2 == (undefined4 *)0x0) {
LAB_00429045:
      return param_1[2];
    }
    bVar7 = true;
    iVar5 = iVar1;
    pbVar4 = (byte *)(puVar2 + 2);
    pbVar6 = param_2;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar7 = *pbVar4 == *pbVar6;
      pbVar4 = pbVar4 + 1;
      pbVar6 = pbVar6 + 1;
    } while (bVar7);
    if (bVar7) {
      if (puVar2 != (undefined4 *)0x0) {
        return puVar2[1];
      }
      goto LAB_00429045;
    }
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}


