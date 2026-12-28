
/* ==== FUN_005c87b0 @ 005c87b0 ==== 
 * signature: undefined FUN_005c87b0(void)
 * body: 005c87b0-005c888a
 */

void __fastcall FUN_005c87b0(int param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  undefined1 local_100 [256];
  
  if (((*(uint *)(param_1 + 0x4c) & 0x100) == 0) || ((*(uint *)(param_1 + 0x4c) & 0x100000) == 0)) {
    uVar1 = *(uint *)(param_1 + 0xf4) & 0xfffffffe;
  }
  else {
    FUN_0061329a(local_100,0xfe,s_NI_D3D_Renderer___s_00653b94,
                 s__Creation___Device_supports_per__00654e24);
    uVar1 = *(uint *)(param_1 + 0xf4) | 1;
  }
  uVar3 = 0;
  *(uint *)(param_1 + 0xf4) = uVar1;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x144) = 0;
  puVar2 = (uint *)(param_1 + 0xf8);
  do {
    if ((*puVar2 & *(uint *)(param_1 + 0x54)) != 0) {
      *(uint *)(param_1 + 0x144) = *(uint *)(param_1 + 0x144) | 1 << ((byte)uVar3 & 0x1f);
    }
    if ((*puVar2 & *(uint *)(param_1 + 0x58)) != 0) {
      *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) | 1 << ((byte)uVar3 & 0x1f);
    }
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 1;
  } while (uVar3 < 0xb);
  if ((*(uint *)(param_1 + 0x4c) & 0x40000) != 0) {
    *(uint *)(param_1 + 0xf4) = *(uint *)(param_1 + 0xf4) | 0x10;
    return;
  }
  *(uint *)(param_1 + 0xf4) = *(uint *)(param_1 + 0xf4) & 0xffffffef;
  return;
}


