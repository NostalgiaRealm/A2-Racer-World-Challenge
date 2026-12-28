
/* ==== FUN_00613701 @ 00613701 ==== 
 * signature: undefined FUN_00613701(void)
 * body: 00613701-006137f9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00613701(int *param_1)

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
    _DAT_0067d91c = iVar1 + 0x46;
    iVar5 = iVar4;
    if (0x1e1337f < iVar4) {
      iVar5 = iVar4 + -0x1e13380;
      _DAT_0067d91c = iVar1 + 0x47;
      if (0x1e1337f < iVar5) {
        iVar5 = iVar4 + -0x3c26700;
        _DAT_0067d91c = iVar1 + 0x48;
        if (iVar5 < 0x1e28500) {
          bVar2 = true;
        }
        else {
          _DAT_0067d91c = iVar1 + 0x49;
          iVar5 = iVar4 + -0x5a4ec00;
        }
      }
    }
    _DAT_0067d924 = iVar5 / 0x15180;
    piVar6 = (int *)&DAT_006518d4;
    if (!bVar2) {
      piVar6 = (int *)&DAT_00651908;
    }
    _DAT_0067d918 = 1;
    piVar7 = piVar6;
    while (piVar7 = piVar7 + 1, *piVar7 < _DAT_0067d924) {
      _DAT_0067d918 = _DAT_0067d918 + 1;
    }
    _DAT_0067d918 = _DAT_0067d918 + -1;
    _DAT_0067d914 = _DAT_0067d924 - piVar6[_DAT_0067d918];
    _DAT_0067d920 = (*param_1 / 0x15180 + 4) % 7;
    _DAT_0067d910 = (iVar5 % 0x15180) / 0xe10;
    _DAT_0067d908 = (iVar5 % 0x15180) % 0xe10;
    _DAT_0067d90c = _DAT_0067d908 / 0x3c;
    _DAT_0067d908 = _DAT_0067d908 % 0x3c;
    _DAT_0067d928 = 0;
    puVar3 = &DAT_0067d908;
  }
  return puVar3;
}


