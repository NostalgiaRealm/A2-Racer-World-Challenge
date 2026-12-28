
/* ==== FUN_0047cd30 @ 0047cd30 ==== 
 * signature: undefined FUN_0047cd30(void)
 * body: 0047cd30-0047ce01
 */

int __thiscall FUN_0047cd30(int *param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  if (*(ushort *)(param_1 + 1) == 0) {
    *param_3 = '\0';
    return 0;
  }
  iVar5 = (-(uint)(param_1[2] != 0) & 2) - 1;
  iVar1 = *(ushort *)(param_1 + 1) - 1;
  local_4 = 0;
  *param_3 = '\0';
  do {
    iVar4 = (local_4 + iVar1) / 2;
    puVar3 = (undefined4 *)(iVar4 * 0x10 + *param_1);
    iVar2 = (*(code *)param_1[3])(*puVar3,puVar3[1],puVar3[2],puVar3[3],param_2);
    if (iVar2 == 0) {
      *param_3 = '\x01';
      iVar2 = 0;
    }
    else {
      iVar2 = ((-1 < iVar2) - 1 & 0xfffffffe) + 1;
      if (iVar2 == iVar5) {
        local_4 = iVar4 + 1;
      }
      else {
        iVar1 = iVar4 + -1;
      }
    }
  } while ((*param_3 == '\0') && (local_4 <= iVar1));
  if ((*param_3 != '\0') || (iVar1 = iVar4 + 1, iVar2 != iVar5)) {
    iVar1 = iVar4;
  }
  return iVar1;
}


