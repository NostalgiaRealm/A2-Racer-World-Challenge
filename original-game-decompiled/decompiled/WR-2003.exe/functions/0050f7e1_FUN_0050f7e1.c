
/* ==== FUN_0050f7e1 @ 0050f7e1 ==== 
 * signature: undefined FUN_0050f7e1(void)
 * body: 0050f7e1-0050f7ef
 */

void __thiscall FUN_0050f7e1(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  char *in_EAX;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 unaff_EBP;
  int unaff_ESI;
  char in_SF;
  char in_OF;
  int *piStack_4;
  
  if (in_OF != in_SF) {
    uVar2 = (uint)*(ushort *)(param_1 + 1);
    if ((uint)*(ushort *)((int)param_1 + 6) < uVar2 + 1) {
      uVar6 = uVar2;
      if (*(ushort *)(param_1 + 1) < 2) {
        uVar6 = 1;
      }
      uVar4 = uVar2 + uVar6;
      if ((uint)DAT_0063fdc4 < uVar2 + uVar6) {
        uVar4 = (uint)DAT_0063fdc4;
      }
      piStack_4 = param_1;
      puVar3 = (undefined4 *)FUN_0047baf0((int *)(uVar4 * 4),&piStack_4);
      if ((puVar3 != (undefined4 *)0x0) && (piStack_4 != (int *)(uVar4 * 4))) {
        uVar4 = (uint)piStack_4 >> 2;
      }
      puVar5 = (undefined4 *)*param_1;
      puVar1 = puVar5 + *(ushort *)(param_1 + 1);
      puVar7 = puVar3;
      for (; puVar5 != puVar1; puVar5 = puVar5 + 1) {
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = *puVar5;
        }
        puVar7 = puVar7 + 1;
      }
      FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
      *(short *)((int)param_1 + 6) = (short)uVar4;
      *param_1 = (int)puVar3;
    }
    puVar3 = (undefined4 *)(*param_1 + (uint)*(ushort *)(param_1 + 1) * 4);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *param_2;
    }
    *(short *)(param_1 + 1) = (short)param_1[1] + 1;
    return;
  }
  *in_EAX = *in_EAX + (char)in_EAX;
  *(undefined4 *)(unaff_ESI + 0xd80) = unaff_EBP;
  return;
}


