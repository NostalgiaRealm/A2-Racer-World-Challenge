
/* ==== FUN_00605610 @ 00605610 ==== 
 * signature: undefined FUN_00605610(void)
 * body: 00605610-006056f1
 */

int __thiscall FUN_00605610(int *param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 auStack_38 [6];
  undefined4 uStack_20;
  int local_c;
  int local_8;
  
  if (*(ushort *)(param_1 + 1) != 0) {
    iVar4 = (-(uint)(param_1[2] != 0) & 2) - 1;
    local_c = *(ushort *)(param_1 + 1) - 1;
    local_8 = 0;
    *param_3 = '\0';
    do {
      uStack_20 = param_2;
      iVar3 = (local_c + local_8) / 2;
      puVar5 = (undefined4 *)(*param_1 + iVar3 * 0x18);
      puVar6 = auStack_38;
      for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      iVar2 = (*(code *)param_1[3])();
      if (iVar2 == 0) {
        *param_3 = '\x01';
        iVar2 = 0;
      }
      else {
        iVar2 = ((-1 < iVar2) - 1 & 0xfffffffe) + 1;
        if (iVar2 == iVar4) {
          local_8 = iVar3 + 1;
        }
        else {
          local_c = iVar3 + -1;
        }
      }
    } while ((*param_3 == '\0') && (local_8 <= local_c));
    if ((*param_3 != '\0') || (iVar1 = iVar3 + 1, iVar2 != iVar4)) {
      iVar1 = iVar3;
    }
    return iVar1;
  }
  *param_3 = '\0';
  return 0;
}


