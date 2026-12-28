
/* ==== FUN_005221ec @ 005221ec ==== 
 * signature: undefined FUN_005221ec(void)
 * body: 005221ec-005226de
 */

void __fastcall FUN_005221ec(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  switch(*(undefined4 *)(param_1 + 0xf0)) {
  case 1:
    FUN_005238b2();
    FUN_00538e10();
    iVar2 = FUN_00539a20();
    if (iVar2 == 4) {
      FUN_00521d75(0x12);
    }
    else if (iVar2 == 5) {
      FUN_00521d75(0x11);
    }
    else {
      FUN_00523902();
      FUN_00521d75(2);
    }
    break;
  case 2:
    FUN_0053d5f0();
    uVar1 = FUN_0053a490();
    switch(uVar1) {
    case 1:
      FUN_00521d75(10);
      break;
    case 2:
      FUN_00521d75(0x11);
      break;
    case 3:
      FUN_00521d75(10);
      break;
    case 4:
      FUN_00521d75(0xd);
      break;
    case 5:
      uVar1 = 0;
      FUN_0053d5f0(0);
      FUN_00539a60(uVar1);
      FUN_00521d75(5);
      break;
    case 6:
      uVar1 = 1;
      FUN_0053d5f0(1);
      FUN_00539a60(uVar1);
      FUN_00521d75(5);
      break;
    case 7:
      FUN_00521d75(3);
      break;
    case 8:
      FUN_00521d75(4);
      break;
    case 9:
      FUN_00521d75(6);
      break;
    case 10:
      FUN_00521d75(8);
      break;
    case 0xb:
      FUN_00521d75(9);
      break;
    case 0xc:
      FUN_00539890(2);
      FUN_00521d75(0x14);
    }
    break;
  case 3:
    FUN_00521d75(2);
    break;
  case 4:
    FUN_00521d75(7);
    break;
  case 5:
    FUN_00521d75(7);
    break;
  case 6:
    FUN_00521d75(7);
    break;
  case 7:
    FUN_00521d75(2);
    break;
  case 8:
    FUN_00521d75(2);
    break;
  case 9:
    FUN_00521d75(2);
    break;
  case 10:
    FUN_0053d5f0();
    iVar2 = FUN_0053a490();
    if (iVar2 == 1) {
      FUN_00521d75(0xb);
    }
    else if (iVar2 == 2) {
      FUN_00521d75(2);
    }
    break;
  case 0xb:
    FUN_0053d5f0();
    iVar2 = FUN_00539a40();
    if (iVar2 == 1) {
      FUN_00521d75(0xc);
    }
    else if (iVar2 == 2) {
      FUN_00521d75(10);
    }
    break;
  case 0xc:
    FUN_0053d5f0();
    iVar2 = FUN_0053a490();
    if (iVar2 == 1) {
      FUN_005228ed();
      thunk_FUN_004825b0();
      FUN_005381e0();
      FUN_0050eec0();
      FUN_00539890(1);
      FUN_00521d75(0x14);
    }
    else if (iVar2 == 2) {
      FUN_00521d75(0xb);
    }
    break;
  case 0xd:
    FUN_0053d5f0();
    iVar2 = FUN_0053a490();
    if (iVar2 == 1) {
      FUN_00521d75(0xe);
    }
    else if (iVar2 == 2) {
      FUN_00521d75(2);
    }
    break;
  case 0xe:
    FUN_0053d5f0();
    iVar2 = FUN_00539a40();
    if (iVar2 == 1) {
      FUN_00521d75(0xf);
    }
    else if (iVar2 == 2) {
      FUN_00521d75(0xd);
    }
    break;
  case 0xf:
    FUN_0053d5f0();
    iVar2 = FUN_00539a40();
    if (iVar2 == 1) {
      FUN_00521d75(0x10);
    }
    else if (iVar2 == 2) {
      FUN_00521d75(0xe);
    }
    break;
  case 0x10:
    FUN_0053d5f0();
    iVar2 = FUN_0053a490();
    if (iVar2 == 1) {
      FUN_005228ed();
      thunk_FUN_004825b0();
      FUN_005381e0();
      FUN_0050eec0();
      FUN_00539890(1);
      FUN_00521d75(0x14);
    }
    else if (iVar2 == 2) {
      FUN_00521d75(0xf);
    }
    break;
  case 0x11:
    FUN_0053d5f0();
    iVar2 = FUN_0053a490();
    if (iVar2 == 1) {
      FUN_00521d75(0x12);
    }
    else if (iVar2 == 2) {
      FUN_00521d75(2);
    }
    break;
  case 0x12:
    FUN_0053d5f0();
    iVar2 = FUN_0053a490();
    if (iVar2 == 1) {
      FUN_00521d75(0x13);
    }
    else if (iVar2 == 2) {
      FUN_00521d75(0x11);
    }
    break;
  case 0x13:
    FUN_0053d5f0();
    iVar2 = FUN_00539a40();
    if (iVar2 == 1) {
      FUN_005231bd();
      thunk_FUN_004825b0();
      FUN_005381e0();
      FUN_0050eec0();
      FUN_00539890(1);
      FUN_00521d75(0x14);
    }
    else if (iVar2 == 2) {
      FUN_00521d75(0x12);
    }
  }
  return;
}


