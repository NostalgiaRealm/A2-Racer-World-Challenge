
/* ==== FUN_004e1500 @ 004e1500 ==== 
 * signature: undefined FUN_004e1500(void)
 * body: 004e1500-004e156a
 */

void FUN_004e1500(int *param_1)

{
  int iVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  
  *(ushort *)(param_1 + 5) = *(ushort *)(param_1 + 5) & 0xfffe;
  if (param_1 != (int *)0x0) {
    for (puVar3 = (undefined4 *)(**(code **)(*param_1 + 4))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00666f00) {
        bVar2 = 1;
        goto LAB_004e152b;
      }
    }
    bVar2 = 0;
LAB_004e152b:
    uVar4 = -(uint)bVar2 & (uint)param_1;
    if ((uVar4 != 0) && (uVar5 = 0, *(int *)(uVar4 + 0xf0) != 0)) {
      do {
        iVar1 = *(int *)(*(int *)(uVar4 + 0xe8) + uVar5 * 4);
        if (iVar1 != 0) {
          FUN_004e1500(iVar1);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(uVar4 + 0xf0));
    }
  }
  return;
}


