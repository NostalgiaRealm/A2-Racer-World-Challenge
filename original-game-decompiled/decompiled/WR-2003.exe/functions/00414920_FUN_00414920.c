
/* ==== FUN_00414920 @ 00414920 ==== 
 * signature: undefined FUN_00414920(void)
 * body: 00414920-00414e25
 */

void __fastcall FUN_00414920(int *param_1)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *local_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  int *piStack_18;
  int *local_14;
  int aiStack_10 [3];
  undefined4 uStack_4;
  
  piVar1 = param_1 + 6;
  FUN_0050fda0(piVar1);
  FUN_00504840();
  if (local_28 != (int *)0x0) {
    FUN_00401e50();
  }
  FUN_0050fda0(piVar1);
  iVar2 = local_14[4];
  if (local_14 != (int *)0x0) {
    FUN_00401e50();
  }
  FUN_0050fda0(piVar1);
  cVar4 = (**(code **)(*local_28 + 4))();
  if (local_28 != (int *)0x0) {
    FUN_00401e50();
  }
  switch(iVar2) {
  case 1:
    FUN_0050fda0(param_1 + 9);
    cVar4 = FUN_00403620();
    if (local_28 != (int *)0x0) {
      FUN_00401e50();
    }
    if (cVar4 == '\0') {
      FUN_00414ed0(2);
    }
    iVar2 = param_1[0xf];
    param_1[0xf] = iVar2 + 1U;
    if ((uint)param_1[0xe] < iVar2 + 1U) {
      param_1[0xf] = param_1[0xe];
    }
    cVar4 = FUN_004e2000();
    if (cVar4 == '\0') {
      aiStack_10[0] = param_1[0xe];
      aiStack_10[1] = 0;
      fVar3 = (float)(uint)param_1[0xf] / (float)aiStack_10[0];
      if (fVar3 < 0.0) {
        *(undefined4 *)(*(int *)(param_1[0xd] + 8) + 0x278) = 0;
        FUN_004146e0();
        return;
      }
      if (1.0 < fVar3) {
        fVar3 = 1.0;
      }
      *(float *)(*(int *)(param_1[0xd] + 8) + 0x278) = fVar3;
      FUN_004146e0();
      return;
    }
    break;
  case 2:
    FUN_0050fda0(param_1 + 9);
    (**(code **)(*piStack_24 + 0x18))();
    if (piStack_24 != (int *)0x0) {
      FUN_00401e50();
    }
    iVar2 = param_1[0xf];
    param_1[0xf] = iVar2 + 1U;
    if ((uint)param_1[0xe] < iVar2 + 1U) {
      param_1[0xf] = param_1[0xe];
    }
    cVar4 = FUN_004e2000();
    if (cVar4 == '\0') {
      aiStack_10[2] = param_1[0xe];
      uStack_4 = 0;
      fVar3 = (float)(uint)param_1[0xf] / (float)aiStack_10[2];
      if (fVar3 < 0.0) {
        *(undefined4 *)(*(int *)(param_1[0xd] + 8) + 0x278) = 0;
        FUN_00414ed0(3);
        FUN_004146e0();
        return;
      }
      if (1.0 < fVar3) {
        fVar3 = 1.0;
      }
      *(float *)(*(int *)(param_1[0xd] + 8) + 0x278) = fVar3;
    }
    FUN_00414ed0(3);
    FUN_004146e0();
    return;
  case 3:
    FUN_0050fda0(param_1 + 9);
    (**(code **)(*piStack_20 + 0x1c))();
    if (piStack_20 != (int *)0x0) {
      FUN_00401e50();
    }
    iVar2 = param_1[0xf];
    param_1[0xf] = iVar2 + 1U;
    if ((uint)param_1[0xe] < iVar2 + 1U) {
      param_1[0xf] = param_1[0xe];
    }
    cVar4 = FUN_004e2000();
    if (cVar4 == '\0') {
      aiStack_10[2] = param_1[0xe];
      uStack_4 = 0;
      fVar3 = (float)(uint)param_1[0xf] / (float)aiStack_10[2];
      if (fVar3 < 0.0) {
        *(undefined4 *)(*(int *)(param_1[0xd] + 8) + 0x278) = 0;
        FUN_00414ed0(4);
        FUN_004146e0();
        return;
      }
      if (1.0 < fVar3) {
        fVar3 = 1.0;
      }
      *(float *)(*(int *)(param_1[0xd] + 8) + 0x278) = fVar3;
    }
    FUN_00414ed0(4);
    FUN_004146e0();
    return;
  case 4:
    FUN_0050fda0(param_1 + 9);
    (**(code **)(*piStack_1c + 0x20))();
    if (piStack_1c != (int *)0x0) {
      FUN_00401e50();
    }
    iVar2 = param_1[0xf];
    param_1[0xf] = iVar2 + 1U;
    if ((uint)param_1[0xe] < iVar2 + 1U) {
      param_1[0xf] = param_1[0xe];
    }
    cVar4 = FUN_004e2000();
    if (cVar4 == '\0') {
      aiStack_10[2] = param_1[0xe];
      uStack_4 = 0;
      fVar3 = (float)(uint)param_1[0xf] / (float)aiStack_10[2];
      if (fVar3 < 0.0) {
        *(undefined4 *)(*(int *)(param_1[0xd] + 8) + 0x278) = 0;
        FUN_00414ed0(5);
        FUN_004146e0();
        return;
      }
      if (1.0 < fVar3) {
        fVar3 = 1.0;
      }
      *(float *)(*(int *)(param_1[0xd] + 8) + 0x278) = fVar3;
    }
    FUN_00414ed0(5);
    FUN_004146e0();
    return;
  case 5:
    if (cVar4 != '\0') {
      uVar6 = 0x5f;
      if ((uint)param_1[0xe] < 0x60) {
        uVar6 = param_1[0xe];
      }
      param_1[0xf] = uVar6 - 1;
      FUN_00414650();
      FUN_00414ed0(6);
      FUN_004146e0();
      return;
    }
    if ((uint)param_1[0xf] < 0x5f) {
      FUN_00414650();
      FUN_004146e0();
      return;
    }
    break;
  case 6:
    FUN_0050fda0(param_1 + 9);
    (**(code **)(*piStack_18 + 0x24))();
    if (piStack_18 != (int *)0x0) {
      FUN_00401e50();
    }
    FUN_00414650();
    FUN_00414ed0(8);
    FUN_004146e0();
    return;
  case 8:
    FUN_0050fda0(param_1 + 9);
    (**(code **)(*local_14 + 0x28))();
    if (local_14 != (int *)0x0) {
      FUN_00401e50();
    }
    if (cVar4 != '\0') {
      FUN_00414ed0(9);
      FUN_00414650();
      FUN_004146e0();
      return;
    }
    break;
  case 9:
    puVar5 = (undefined4 *)FUN_00414e50(aiStack_10);
    (**(code **)(*(int *)*puVar5 + 0x2c))();
    FUN_0041bad0();
    if (cVar4 != '\0') {
      FUN_00414ed0(10);
      FUN_00414650();
      FUN_004146e0();
      return;
    }
    break;
  case 10:
    (**(code **)(*param_1 + 8))(1);
  }
  FUN_004146e0();
  return;
}


