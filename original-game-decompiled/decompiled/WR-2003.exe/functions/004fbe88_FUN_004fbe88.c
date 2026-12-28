
/* ==== FUN_004fbe88 @ 004fbe88 ==== 
 * signature: undefined FUN_004fbe88(void)
 * body: 004fbe88-004fbf5a
 */

void __thiscall
FUN_004fbe88(uint param_1,undefined4 param_2,uint param_3,undefined4 *param_4,undefined4 param_5,
            undefined4 *param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  int *unaff_ESI;
  
  param_2 = param_1;
  puVar2 = (undefined4 *)FUN_0047baf0(param_1 * 0xc,&param_3);
  if ((puVar2 != (undefined4 *)0x0) && (param_3 != param_1 * 0xc)) {
    param_1 = param_3 / 0xc;
    param_2 = param_1;
  }
  uVar5 = (undefined2)param_1;
  puVar3 = (undefined4 *)*unaff_ESI;
  puVar1 = puVar3 + (uint)*(ushort *)(unaff_ESI + 1) * 3;
  puVar4 = puVar2;
  for (; puVar3 != puVar1; puVar3 = puVar3 + 3) {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = *puVar3;
      puVar4[1] = puVar3[1];
      puVar4[2] = puVar3[2];
      param_1 = param_2;
    }
    uVar5 = (undefined2)param_1;
    puVar4 = puVar4 + 3;
  }
  param_4 = puVar2;
  FUN_0047bb80(*unaff_ESI,(uint)*(ushort *)((int)unaff_ESI + 6) * 0xc);
  *(undefined2 *)((int)unaff_ESI + 6) = uVar5;
  *unaff_ESI = (int)puVar2;
  puVar2 = (undefined4 *)(*unaff_ESI + (uint)*(ushort *)(unaff_ESI + 1) * 0xc);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_6;
    puVar2[1] = param_6[1];
    puVar2[2] = param_6[2];
  }
  *(short *)(unaff_ESI + 1) = (short)unaff_ESI[1] + 1;
  return;
}


