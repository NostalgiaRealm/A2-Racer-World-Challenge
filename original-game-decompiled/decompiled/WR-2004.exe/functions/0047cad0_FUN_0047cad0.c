
/* ==== FUN_0047cad0 @ 0047cad0 ==== 
 * signature: undefined FUN_0047cad0(void)
 * body: 0047cad0-0047cbdd
 */

undefined4 * __thiscall
FUN_0047cad0(undefined4 param_1,undefined4 *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  uVar1 = param_3 + 4;
  if ((uVar1 & 0xf) == 0) {
    uVar1 = uVar1 >> 4;
  }
  else {
    uVar1 = (uVar1 >> 4) + 1;
  }
  puVar2 = (uint *)FUN_0047c890(uVar1);
  if (puVar2 == (uint *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar3 = FUN_0047bd80(puVar2,param_4,((*puVar2 & 0x7fffff) * 0x10 - param_3) + -4);
  puVar4 = (undefined4 *)(iVar3 + 4);
  if (puVar4 != (undefined4 *)0x0) {
    uVar1 = FUN_0047bd10();
    if (uVar1 <= param_3) {
      param_3 = FUN_0047bd10();
    }
    puVar5 = param_2;
    puVar6 = puVar4;
    for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    for (param_3 = param_3 & 3; param_3 != 0; param_3 = param_3 - 1) {
      *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    if (param_4 != (uint)param_2[-1] >> 0x1b) {
      FUN_0047cf60(s_DaviHeap_Free_error__block_conta_00631d58,
                   s_D__EnginesAndTools_Zodiac_Librar_00631d90,0x4b);
    }
    FUN_0047bd20();
    FUN_0047df90(param_2 + -1,0);
    puVar2 = (uint *)FUN_0047de50(param_1);
    if ((*puVar2 & 0x7fffff) < 0x19) {
      FUN_0047de00(puVar2);
      return puVar4;
    }
    FUN_0047daa0(*puVar2 & 0x7fffff);
    FUN_0047de00(puVar2);
  }
  return puVar4;
}


