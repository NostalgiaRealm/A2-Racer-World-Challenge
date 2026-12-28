
/* ==== FUN_0047ada0 @ 0047ada0 ==== 
 * signature: undefined FUN_0047ada0(void)
 * body: 0047ada0-0047ae6e
 */

int __thiscall FUN_0047ada0(int *param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  uVar2 = *(ushort *)(param_1 + 1);
  if (uVar2 == 0) {
    *param_3 = '\0';
    return 0;
  }
  iVar7 = param_1[2];
  iVar5 = 0;
  *param_3 = '\0';
  iVar1 = (uint)(iVar7 != 0) * 2 + -1;
  iVar7 = uVar2 - 1;
  do {
    iVar6 = (iVar7 + iVar5) / 2;
    puVar4 = (undefined4 *)(iVar6 * 0x10 + *param_1);
    iVar3 = (*(code *)param_1[3])(*puVar4,puVar4[1],puVar4[2],puVar4[3],param_2);
    if (iVar3 == 0) {
      *param_3 = '\x01';
      return iVar6;
    }
    iVar3 = (uint)(-1 < iVar3) * 2 + -1;
    if (iVar3 == iVar1) {
      iVar5 = iVar6 + 1;
    }
    else {
      iVar7 = iVar6 + -1;
    }
    if (*param_3 != '\0') goto LAB_0047ae54;
  } while (iVar5 <= iVar7);
  if ((*param_3 != '\0') || (iVar5 = iVar6 + 1, iVar3 != iVar1)) {
LAB_0047ae54:
    iVar5 = iVar6;
  }
  return iVar5;
}


