
/* ==== FUN_0047c950 @ 0047c950 ==== 
 * signature: undefined FUN_0047c950(void)
 * body: 0047c950-0047ca80
 */

uint * __thiscall FUN_0047c950(undefined4 param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  
  if ((param_3 & 0xf) == 0) {
    uVar4 = param_3 >> 4;
  }
  else {
    uVar4 = (param_3 >> 4) + 1;
  }
  puVar1 = (uint *)FUN_0047c890(param_2 + 1 + uVar4 * 2);
  puVar2 = puVar1;
  if ((int)(puVar1 + 1) % (int)param_3 != 0) {
    uVar4 = param_3 - (int)(puVar1 + 1) % (int)param_3;
    if ((uVar4 & 0xf) == 0) {
      uVar4 = uVar4 >> 4;
    }
    else {
      uVar4 = (uVar4 >> 4) + 1;
    }
    while (uVar4 == 0) {
      uVar4 = (param_3 >> 4) + 1;
      if ((param_3 & 0xf) == 0) {
        uVar4 = param_3 >> 4;
      }
    }
    puVar2 = (uint *)FUN_0047e140(uVar4);
    FUN_0047bd80(puVar2,0,0);
    FUN_0047df90(puVar1,0);
    puVar1 = (uint *)FUN_0047de50(param_1);
    if (0x18 < (*puVar1 & 0x7fffff)) {
      FUN_0047daa0(*puVar1 & 0x7fffff);
    }
    FUN_0047de00(puVar1);
  }
  if ((param_2 < (*puVar2 & 0x7fffff)) && (iVar3 = FUN_0047e140(param_2), iVar3 != 0)) {
    FUN_0047df90(iVar3,0);
    puVar1 = (uint *)FUN_0047de50(param_1);
    if ((*puVar1 & 0x7fffff) < 0x19) {
      FUN_0047de00(puVar1);
      return puVar2;
    }
    FUN_0047daa0(*puVar1 & 0x7fffff);
    FUN_0047de00(puVar1);
  }
  return puVar2;
}


