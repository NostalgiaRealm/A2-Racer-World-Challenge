
/* ==== FUN_005c5730 @ 005c5730 ==== 
 * signature: undefined FUN_005c5730(void)
 * body: 005c5730-005c586d
 */

void __thiscall FUN_005c5730(undefined4 *param_1,uint *param_2)

{
  int iVar1;
  uint unaff_EBX;
  uint *puVar2;
  int *unaff_ESI;
  uint *puVar3;
  uint uVar4;
  uint *puStack_b0;
  uint *puStack_ac;
  uint *puStack_a8;
  uint *puStack_a4;
  uint *puStack_a0;
  uint auStack_8c [35];
  
  puVar2 = (uint *)*param_1;
  puStack_a0 = auStack_8c + 1;
  puStack_a4 = param_2;
  puStack_a8 = (uint *)0x5c5750;
  iVar1 = (**(code **)(*param_2 + 0x50))();
  if ((iVar1 == 0) && (unaff_EBX != 0)) {
    puStack_ac = (uint *)*param_1;
    puStack_b0 = (uint *)0x5c5765;
    (**(code **)(*puStack_ac + 0x7c))();
    param_1[1] = unaff_ESI;
    (**(code **)(*unaff_ESI + 8))();
  }
  else {
    param_1[1] = 0;
  }
  puStack_a8 = param_2;
  puStack_ac = (uint *)0x5c5781;
  (**(code **)(*param_2 + 4))();
  puStack_b0 = (uint *)0x5c5787;
  puStack_ac = puVar2;
  (**(code **)(*puVar2 + 4))();
  puStack_b0 = auStack_8c;
  puVar3 = auStack_8c;
  for (iVar1 = 0x1f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  auStack_8c[0] = 0x7c;
  (**(code **)(*param_2 + 0x58))(param_2);
  (**(code **)(*puVar2 + 0x58))(puVar2,&stack0xffffff6c);
  for (uVar4 = auStack_8c[1]; unaff_EBX < uVar4; uVar4 = uVar4 >> 1) {
    iVar1 = (**(code **)(*param_2 + 0x30))(param_2,&DAT_00658e2c,&puStack_a0);
    if (iVar1 != 0) {
      puStack_ac = (uint *)0x0;
    }
    (**(code **)(*param_2 + 8))(param_2);
    param_2 = puStack_a0;
  }
  do {
    do {
      iVar1 = (**(code **)(*puVar2 + 0x14))(puVar2,0,param_2,0,0,0);
    } while (iVar1 == -0x7789fde4);
    if (iVar1 != 0) {
      OutputDebugStringA(s_Texture_Upload_Failed_00646dac);
    }
    (**(code **)(*param_2 + 0x30))(param_2,&DAT_00658e2c,&puStack_ac);
    (**(code **)(*puVar2 + 0x30))(puVar2,&DAT_00658e2c,&puStack_b0);
    (**(code **)(*param_2 + 8))(param_2);
    (**(code **)(*puVar2 + 8))(puVar2);
  } while ((puStack_ac != (uint *)0x0) &&
          (puVar2 = puStack_a4, param_2 = puStack_ac, puStack_a4 != (uint *)0x0));
  return;
}


