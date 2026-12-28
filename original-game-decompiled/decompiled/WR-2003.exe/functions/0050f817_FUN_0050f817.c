
/* ==== FUN_0050f817 @ 0050f817 ==== 
 * signature: undefined FUN_0050f817(void)
 * body: 0050f817-0050f8b5
 */

void __thiscall FUN_0050f817(int param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int in_EAX;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *unaff_ESI;
  
  uVar3 = in_EAX + param_1;
  if ((int)(uint)DAT_0063fdc4 < in_EAX + param_1) {
    uVar3 = (uint)DAT_0063fdc4;
  }
  puVar2 = (undefined4 *)FUN_0047baf0(uVar3 * 4,&param_2);
  if ((puVar2 != (undefined4 *)0x0) && (param_2 != uVar3 * 4)) {
    uVar3 = param_2 >> 2;
  }
  puVar4 = (undefined4 *)*unaff_ESI;
  puVar1 = puVar4 + *(ushort *)(unaff_ESI + 1);
  puVar5 = puVar2;
  for (; puVar4 != puVar1; puVar4 = puVar4 + 1) {
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = *puVar4;
    }
    puVar5 = puVar5 + 1;
  }
  FUN_0047bb80(*unaff_ESI,(uint)*(ushort *)((int)unaff_ESI + 6) << 2);
  *(short *)((int)unaff_ESI + 6) = (short)uVar3;
  *unaff_ESI = (int)puVar2;
  puVar2 = (undefined4 *)(*unaff_ESI + (uint)*(ushort *)(unaff_ESI + 1) * 4);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_4;
  }
  *(short *)(unaff_ESI + 1) = (short)unaff_ESI[1] + 1;
  return;
}


