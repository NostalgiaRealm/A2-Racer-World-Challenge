
/* ==== FUN_00606fb1 @ 00606fb1 ==== 
 * signature: undefined FUN_00606fb1(void)
 * body: 00606fb1-006070a9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00606fb1(int *param_1)

{
  int iVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  
  bVar2 = false;
  iVar1 = *param_1;
  if (iVar1 < 0) {
    puVar3 = (undefined *)0x0;
  }
  else {
    iVar4 = iVar1 % 0x7861f80;
    iVar1 = (iVar1 / 0x7861f80) * 4;
    _DAT_0066f264 = iVar1 + 0x46;
    iVar5 = iVar4;
    if (0x1e1337f < iVar4) {
      iVar5 = iVar4 + -0x1e13380;
      _DAT_0066f264 = iVar1 + 0x47;
      if (0x1e1337f < iVar5) {
        iVar5 = iVar4 + -0x3c26700;
        _DAT_0066f264 = iVar1 + 0x48;
        if (iVar5 < 0x1e28500) {
          bVar2 = true;
        }
        else {
          _DAT_0066f264 = iVar1 + 0x49;
          iVar5 = iVar4 + -0x5a4ec00;
        }
      }
    }
    _DAT_0066f26c = iVar5 / 0x15180;
    piVar6 = (int *)&DAT_006432c4;
    if (!bVar2) {
      piVar6 = (int *)&DAT_006432f8;
    }
    _DAT_0066f260 = 1;
    piVar7 = piVar6;
    while (piVar7 = piVar7 + 1, *piVar7 < _DAT_0066f26c) {
      _DAT_0066f260 = _DAT_0066f260 + 1;
    }
    _DAT_0066f260 = _DAT_0066f260 + -1;
    _DAT_0066f25c = _DAT_0066f26c - piVar6[_DAT_0066f260];
    _DAT_0066f268 = (*param_1 / 0x15180 + 4) % 7;
    _DAT_0066f258 = (iVar5 % 0x15180) / 0xe10;
    _DAT_0066f250 = (iVar5 % 0x15180) % 0xe10;
    _DAT_0066f254 = _DAT_0066f250 / 0x3c;
    _DAT_0066f250 = _DAT_0066f250 % 0x3c;
    _DAT_0066f270 = 0;
    puVar3 = &DAT_0066f250;
  }
  return puVar3;
}


