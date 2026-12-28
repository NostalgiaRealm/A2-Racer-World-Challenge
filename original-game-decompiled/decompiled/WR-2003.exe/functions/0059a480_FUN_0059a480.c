
/* ==== FUN_0059a480 @ 0059a480 ==== 
 * signature: undefined FUN_0059a480(void)
 * body: 0059a480-0059a54a
 */

uint __thiscall FUN_0059a480(int param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  undefined3 uVar4;
  byte *pbVar5;
  bool bVar6;
  
  pbVar3 = (byte *)FUN_0058fce0(param_2);
  if ((char)pbVar3 == '\0') goto LAB_0059a544;
  pbVar3 = *(byte **)(param_1 + 0x30);
  if (pbVar3 == (byte *)0x0) {
LAB_0059a4ac:
    if (*(int *)(param_2 + 0x30) != 0) goto LAB_0059a544;
    if (pbVar3 != (byte *)0x0) goto LAB_0059a4bb;
  }
  else {
    if (*(int *)(param_2 + 0x30) == 0) goto LAB_0059a544;
    if (pbVar3 == (byte *)0x0) goto LAB_0059a4ac;
LAB_0059a4bb:
    pbVar5 = *(byte **)(param_2 + 0x30);
    do {
      bVar1 = *pbVar3;
      bVar6 = bVar1 < *pbVar5;
      if (bVar1 != *pbVar5) {
LAB_0059a4e8:
        pbVar3 = (byte *)((1 - (uint)bVar6) - (uint)(bVar6 != 0));
        goto LAB_0059a4ed;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar6 = bVar1 < pbVar5[1];
      if (bVar1 != pbVar5[1]) goto LAB_0059a4e8;
      pbVar3 = pbVar3 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar1 != 0);
    pbVar3 = (byte *)0x0;
LAB_0059a4ed:
    if (pbVar3 != (byte *)0x0) goto LAB_0059a544;
  }
  piVar2 = *(int **)(param_1 + 0x38);
  if (piVar2 == (int *)0x0) {
LAB_0059a505:
    pbVar3 = *(byte **)(param_2 + 0x38);
    if (pbVar3 != (byte *)0x0) goto LAB_0059a544;
    if (piVar2 != (int *)0x0) goto LAB_0059a510;
  }
  else {
    pbVar3 = (byte *)0x0;
    if (*(int *)(param_2 + 0x38) == 0) goto LAB_0059a544;
    if (piVar2 == (int *)0x0) goto LAB_0059a505;
LAB_0059a510:
    pbVar3 = (byte *)(**(code **)(*piVar2 + 0x1c))(*(undefined4 *)(param_2 + 0x38));
    if ((char)pbVar3 == '\0') goto LAB_0059a544;
  }
  pbVar3 = *(byte **)(param_1 + 0x14);
  if (((pbVar3 == *(byte **)(param_2 + 0x14)) &&
      (*(int *)(param_1 + 0x18) == *(int *)(param_2 + 0x18))) &&
     (*(int *)(param_1 + 0x1c) == *(int *)(param_2 + 0x1c))) {
    uVar4 = (undefined3)((uint)pbVar3 >> 8);
    pbVar3 = (byte *)CONCAT31(uVar4,*(char *)(param_1 + 0x3c));
    if (*(char *)(param_1 + 0x3c) == *(char *)(param_2 + 0x3c)) {
      return CONCAT31(uVar4,1);
    }
  }
LAB_0059a544:
  return (uint)pbVar3 & 0xffffff00;
}


