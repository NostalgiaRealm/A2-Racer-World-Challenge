
/* ==== FUN_00591df0 @ 00591df0 ==== 
 * signature: undefined FUN_00591df0(void)
 * body: 00591df0-00591e96
 */

undefined4 __thiscall FUN_00591df0(int *param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  bool bVar10;
  
  if (param_2 != (int *)0x0) {
    puVar4 = (undefined4 *)(**(code **)(*param_2 + 4))();
    pbVar8 = (byte *)*puVar4;
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))();
    pbVar5 = (byte *)*puVar4;
    do {
      bVar1 = *pbVar5;
      bVar10 = bVar1 < *pbVar8;
      if (bVar1 != *pbVar8) {
LAB_00591e39:
        iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_00591e3e;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar10 = bVar1 < pbVar8[1];
      if (bVar1 != pbVar8[1]) goto LAB_00591e39;
      pbVar5 = pbVar5 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar1 != 0);
    iVar6 = 0;
LAB_00591e3e:
    if (iVar6 == 0) {
      uVar2 = param_1[2];
      if (uVar2 != param_2[2]) {
        return 0;
      }
      uVar9 = 0;
      if (uVar2 != 0) {
        iVar6 = param_1[3];
        iVar7 = param_2[3] - iVar6;
        do {
          cVar3 = FUN_00591950(iVar7 + iVar6);
          if (cVar3 == '\0') {
            return 0;
          }
          uVar9 = uVar9 + 1;
          iVar6 = iVar6 + 0x2c;
        } while (uVar9 < uVar2);
      }
      return 1;
    }
  }
  return 0;
}


